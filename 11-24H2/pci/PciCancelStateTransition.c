/*
 * XREFs of PciCancelStateTransition @ 0x14006CA78
 * Callers:
 *     PciRcec_Start @ 0x140030B70 (PciRcec_Start.c)
 *     PciBus_CancelRemove @ 0x140054630 (PciBus_CancelRemove.c)
 *     PciBus_CancelStop @ 0x140054660 (PciBus_CancelStop.c)
 *     PciBus_Start @ 0x140054910 (PciBus_Start.c)
 *     PciDeviceStartWorker @ 0x140056570 (PciDeviceStartWorker.c)
 *     PciDevice_CancelRemove @ 0x140056CD0 (PciDevice_CancelRemove.c)
 *     PciDevice_CancelStop @ 0x140056CF0 (PciDevice_CancelStop.c)
 *     PciRcec_CancelRemove @ 0x140064D40 (PciRcec_CancelRemove.c)
 *     PciRcec_CancelStop @ 0x140064D70 (PciRcec_CancelStop.c)
 *     PciBus_QueryDeviceRelations @ 0x14006C540 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     PciGetDeviceExtensionIdentifier @ 0x140014144 (PciGetDeviceExtensionIdentifier.c)
 *     WPP_RECORDER_SF_ @ 0x1400145DC (WPP_RECORDER_SF_.c)
 *     WPP_RECORDER_SF_sqL @ 0x140014904 (WPP_RECORDER_SF_sqL.c)
 *     PciEtwLogPnpStateChange @ 0x140021430 (PciEtwLogPnpStateChange.c)
 *     __security_check_cookie @ 0x140034430 (__security_check_cookie.c)
 */

__int64 __fastcall PciCancelStateTransition(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // esi
  __int64 Default; // rdi
  __int64 v6; // rdx
  __int64 v7; // r8
  int v8; // eax
  int v10; // [rsp+20h] [rbp-D8h]
  char v11[128]; // [rsp+40h] [rbp-B8h] BYREF

  v3 = a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    Default = *(_QWORD *)(a1 + 880);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2, a3);
  if ( v3 != 5 )
  {
    PciEtwLogPnpStateChange(a1, v3, 2);
    PciGetDeviceExtensionIdentifier(a1, v6, v11);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_sqL(Default, a2, v7, 0xFu, v10, v11);
  }
  v8 = *(_DWORD *)(a1 + 4);
  if ( *(_DWORD *)(a1 + 8) == v8 )
  {
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    {
      LOBYTE(a2) = 4;
      WPP_RECORDER_SF_(Default, a2, 2, 16, (__int64)&WPP_5d58d0f95d6c388f1198402a0990f3a3_Traceguids);
    }
    return 3221225860LL;
  }
  else
  {
    *(_DWORD *)(a1 + 8) = v8;
    return 0LL;
  }
}
