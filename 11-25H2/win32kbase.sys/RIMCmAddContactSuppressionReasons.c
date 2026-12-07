/*
 * XREFs of RIMCmAddContactSuppressionReasons
 * Callers:
 *     rimAbSuppressLowerRankActivityForFrame
 *     rimAbSuppressLowerRankActivityInFrame
 *     rimApplyPointerDevicePolicies
 *     rimConfidenceBitPolicyUpdateStateAndApply
 *     rimDigitizerActiveBitPolicyUpdateStateAndApply
 *     rimDisplayOffPolicyUpdateStateAndApply
 *     rimLidClosedPolicyUpdateStateAndApply
 *     rimNullXYPolicyUpdateStateAndApply
 *     rimOutOfBoundsPolicyUpdateStateAndApply
 *     rimPointerTransitionsPolicyUpdateStateAndApply
 *     RIMSuppressAllActiveContacts
 * Callees:
 *     ?SuppressContact@RIM@InputTraceLogging@@SAXPEBURIMDEV@@KKK_N@Z
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 *     RIMCmIsContactSuppressed
 */

_BOOL8 __fastcall RIMCmAddContactSuppressionReasons(__int64 a1, unsigned int *a2, unsigned int a3)
{
  int IsContactSuppressed; // eax
  unsigned int v7; // r14d
  int v8; // r15d
  BOOL v9; // ebp

  IsContactSuppressed = RIMCmIsContactSuppressed((__int64)a2);
  v7 = a2[2];
  v8 = IsContactSuppressed;
  v9 = 0;
  if ( (a2[8] & 2) == 0 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 678);
  }
  if ( !a3 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 679);
  }
  a2[2] |= a3;
  if ( !v8 && (unsigned int)RIMCmIsContactSuppressed((__int64)a2) )
  {
    if ( !*(_DWORD *)(a1 + 1028) )
    {
      MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 684);
    }
    --*(_DWORD *)(a1 + 1028);
    v9 = 1;
  }
  if ( (a3 & v7) != a3 )
  {
    InputTraceLogging::RIM::SuppressContact(*(const struct RIMDEV **)(a1 + 16), a2[1], a3, a2[2], v9);
  }
  if ( *(_DWORD *)(a1 + 1024) < *(_DWORD *)(a1 + 1028) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 696);
  }
  return v9;
}
