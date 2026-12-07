/*
 * XREFs of PciCancelStateTransition
 * Callers:
 *     PciBus_CancelRemove
 *     PciBus_CancelStop
 *     PciBus_QueryDeviceRelations
 *     PciBus_Start
 *     PciDevice_CancelRemove
 *     PciDevice_CancelStop
 *     PciDeviceStartWorker
 *     PciRcec_CancelRemove
 *     PciRcec_CancelStop
 *     PciRcec_Start
 * Callees:
 *     __security_check_cookie
 *     PciEtwLogPnpStateChange
 *     PciGetDeviceExtensionIdentifier
 *     WPP_RECORDER_SF_
 *     WPP_RECORDER_SF_sqL
 */

__int64 __fastcall PciCancelStateTransition(__int64 a1, int a2, unsigned int a3)
{
  RECORDER_LOG Default; // rdi
  __int64 v7; // rdx
  __int64 v8; // rdx
  __int64 v9; // r8
  int v10; // eax
  int MessageGuid; // [rsp+20h] [rbp-D8h]
  char v13[128]; // [rsp+40h] [rbp-B8h] BYREF

  if ( a1 && *(_DWORD *)a1 == 1114202960 )
  {
    Default = *(RECORDER_LOG *)(a1 + 880);
  }
  else
  {
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control);
  }
  if ( a2 != 5 )
  {
    PciEtwLogPnpStateChange(a1, a2, 2, a3);
    PciGetDeviceExtensionIdentifier(a1, v7, v13);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_sqL(Default, v8, v9, 0xFu, MessageGuid, v13);
    }
  }
  v10 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)(a1 + 8) == v10 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      WPP_RECORDER_SF_(Default, 4u, 2u, 0x10u, (LPGUID)&WPP_5d58d0f95d6c388f1198402a0990f3a3_Traceguids);
    }
    return 3221225860LL;
  }
  else
  {
    *(_DWORD *)(a1 + 8) = v10;
    return 0LL;
  }
}
