/*
 * XREFs of EtwpCheckNotificationAccess
 * Callers:
 *     EtwpUpdatePeriodicCaptureState
 *     EtwpValidateEnableNotification
 * Callees:
 *     EtwCheckSecurityLoggerAccess
 *     EtwpCheckGuidAccess
 */

__int64 __fastcall EtwpCheckNotificationAccess(__int64 a1, unsigned int *a2)
{
  __int64 result; // rax
  unsigned int v5; // ecx
  __int64 v6; // rax

  result = EtwpCheckGuidAccess((unsigned int *)a1, 0x80u, 0LL);
  if ( (int)result >= 0 )
  {
    result = EtwpCheckGuidAccess(a2, 0x80u, 0LL);
    v5 = result;
    if ( (int)result >= 0 )
    {
      v6 = *(_QWORD *)a1 - s_ProviderThreatInt;
      if ( *(_QWORD *)a1 == s_ProviderThreatInt )
      {
        v6 = *(_QWORD *)(a1 + 8) - 0x44D38D4D0F04D8F1LL;
      }
      if ( !v6 )
      {
        return (unsigned int)EtwCheckSecurityLoggerAccess(
                               (PS_PROTECTION *)KeGetCurrentThread()->ApcState.Process,
                               KeGetCurrentThread()->PreviousMode);
      }
      return v5;
    }
  }
  return result;
}
