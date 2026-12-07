/*
 * XREFs of ?_CanSendMessageToDestinationInternal@InputExtensibilityCallout@@AEBA_NW4_MIT_ENDPOINT@@@Z
 * Callers:
 *     ?Broadcast@InputConfig@@SAXXZ
 *     ?CheckAndSendPointerPositionEffectsUpdate@CSpatialProcessor@@IEAAXKUtagPOINT@@_KIK@Z
 *     ?CoreMsgSendMessage@InputExtensibilityCallout@@QEBAJW4_MIT_ENDPOINT@@PEBXI@Z
 * Callees:
 *     isChildPartition
 *     IsInputProcessingActivated
 *     isRootPartition
 *     MicrosoftTelemetryAssertTriggeredArgsKM
 */

char __fastcall InputExtensibilityCallout::_CanSendMessageToDestinationInternal(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v5; // rbp
  char v6; // bl
  int v7; // ecx
  __int64 v8; // rcx
  __int64 v9; // rcx

  if ( (unsigned int)a2 >= 0x17 )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 401);
    return 0;
  }
  v5 = 5LL * (int)a2;
  if ( !*(_QWORD *)(a1 + 40LL * (int)a2 + 24) )
  {
    return 0;
  }
  v6 = 1;
  if ( !*(_QWORD *)(a1 + 16) )
  {
    MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 411);
  }
  v7 = *(_DWORD *)(a1 + 8 * v5 + 32);
  if ( !v7 )
  {
    return v6;
  }
  v8 = (unsigned int)(v7 - 1);
  if ( !(_DWORD)v8 )
  {
    return IsInputProcessingActivated(v8, a2, a3);
  }
  v9 = (unsigned int)(v8 - 1);
  if ( !(_DWORD)v9 )
  {
    return isRootPartition(v9, a2, a3);
  }
  if ( (_DWORD)v9 == 1 )
  {
    return isChildPartition(v9, a2, a3);
  }
  MicrosoftTelemetryAssertTriggeredArgsKM("IXPTelAssert", 0x20000, 432);
  return v6;
}
