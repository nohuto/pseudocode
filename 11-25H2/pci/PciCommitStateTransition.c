/*
 * XREFs of PciCommitStateTransition @ 0x14006DCBC
 * Callers:
 *     PciDevice_Remove @ 0x14001F0E0 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1400242F0 (PciBus_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x140026760 (PciDevice_SurpriseRemoval.c)
 *     PciRcec_Remove @ 0x1400308E0 (PciRcec_Remove.c)
 *     PciRcec_Start @ 0x140030AD0 (PciRcec_Start.c)
 *     PciRcec_Stop @ 0x140030B60 (PciRcec_Stop.c)
 *     PciRcec_SurpriseRemoval @ 0x140030BB0 (PciRcec_SurpriseRemoval.c)
 *     PciBus_Start @ 0x140054910 (PciBus_Start.c)
 *     PciBus_Stop @ 0x140054ED0 (PciBus_Stop.c)
 *     PciDeviceStartWorker @ 0x140056570 (PciDeviceStartWorker.c)
 *     PciDevice_Stop @ 0x140057670 (PciDevice_Stop.c)
 *     PciBus_SurpriseRemoval @ 0x14006C260 (PciBus_SurpriseRemoval.c)
 * Callees:
 *     PciGetDeviceExtensionIdentifier @ 0x140014144 (PciGetDeviceExtensionIdentifier.c)
 *     WPP_RECORDER_SF_sqL @ 0x140014904 (WPP_RECORDER_SF_sqL.c)
 *     PciEtwLogPnpStateChange @ 0x140021430 (PciEtwLogPnpStateChange.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 */

__int64 __fastcall PciCommitStateTransition(__int64 a1, __int64 a2, __int64 a3)
{
  unsigned int v3; // edi
  __int64 Default; // rsi
  __int64 v6; // rdx
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 result; // rax
  int v10; // [rsp+20h] [rbp-B8h]
  char v11[128]; // [rsp+40h] [rbp-98h] BYREF

  v3 = a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    Default = *(_QWORD *)(a1 + 880);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2, a3);
  PciEtwLogPnpStateChange(a1, v3, 1);
  PciGetDeviceExtensionIdentifier(a1, v6, v11);
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_sqL(Default, v7, v8, 0xEu, v10, v11);
  result = (unsigned __int8)v3;
  *(_DWORD *)(a1 + 4) = (unsigned __int8)v3;
  return result;
}
