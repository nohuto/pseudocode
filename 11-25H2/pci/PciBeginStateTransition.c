/*
 * XREFs of PciBeginStateTransition @ 0x14006D618
 * Callers:
 *     PciDevice_Remove @ 0x14001F0E0 (PciDevice_Remove.c)
 *     PciBus_Remove @ 0x1400242F0 (PciBus_Remove.c)
 *     PciDevice_SurpriseRemoval @ 0x140026760 (PciDevice_SurpriseRemoval.c)
 *     PciRcec_Start @ 0x140030AD0 (PciRcec_Start.c)
 *     PciRcec_SurpriseRemoval @ 0x140030BB0 (PciRcec_SurpriseRemoval.c)
 *     PciBus_QueryRemove @ 0x140054730 (PciBus_QueryRemove.c)
 *     PciBus_QueryStop @ 0x140054750 (PciBus_QueryStop.c)
 *     PciBus_Start @ 0x140054910 (PciBus_Start.c)
 *     PciDeviceStartWorker @ 0x140056570 (PciDeviceStartWorker.c)
 *     PciDevice_QueryStop @ 0x140057250 (PciDevice_QueryStop.c)
 *     PciRcec_QueryRemove @ 0x140064DD0 (PciRcec_QueryRemove.c)
 *     PciRcec_QueryStop @ 0x140064E00 (PciRcec_QueryStop.c)
 *     PciDevice_QueryRemove @ 0x14006C110 (PciDevice_QueryRemove.c)
 *     PciBus_SurpriseRemoval @ 0x14006C260 (PciBus_SurpriseRemoval.c)
 *     PciBus_QueryDeviceRelations @ 0x14006C540 (PciBus_QueryDeviceRelations.c)
 * Callees:
 *     PciGetDeviceExtensionIdentifier @ 0x140014144 (PciGetDeviceExtensionIdentifier.c)
 *     WPP_RECORDER_SF_sqLL @ 0x140017E00 (WPP_RECORDER_SF_sqLL.c)
 *     PciEtwLogPnpStateChange @ 0x140021430 (PciEtwLogPnpStateChange.c)
 *     WPP_RECORDER_SF_LL @ 0x140031C14 (WPP_RECORDER_SF_LL.c)
 *     WPP_RECORDER_SF_LLd @ 0x140031CE4 (WPP_RECORDER_SF_LLd.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 */

__int64 __fastcall PciBeginStateTransition(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 Default; // rbp
  __int64 v6; // r9
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // r8
  __int64 v10; // rdx
  unsigned int v11; // esi
  unsigned __int16 v12; // r9
  int v14; // [rsp+20h] [rbp-D8h]
  char v15[128]; // [rsp+50h] [rbp-A8h] BYREF

  v3 = (int)a2;
  if ( a1 && *(_DWORD *)a1 == 1114202960 )
    Default = *(_QWORD *)(a1 + 880);
  else
    Default = imp_WppRecorderLogGetDefault(WPP_GLOBAL_Control, a2, a3);
  PciGetDeviceExtensionIdentifier(a1, a2, v15);
  if ( (_DWORD)v3 != 5 )
  {
    PciEtwLogPnpStateChange(a1, v3, 0);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
      WPP_RECORDER_SF_sqLL(Default, v7, v8, v6, v14, v15);
  }
  v9 = *(int *)(a1 + 4);
  v10 = v9 + 6 * v3;
  v11 = PnpStateTransitionArray[v10];
  if ( (v11 & 0x80000000) != 0 )
  {
    if ( v11 == -1073741271 )
    {
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
        return v11;
      v12 = 11;
    }
    else
    {
      if ( v11 != -1073741808 )
        goto LABEL_16;
      if ( WPP_RECORDER_INITIALIZED == (_UNKNOWN *)&WPP_RECORDER_INITIALIZED || PciSkipWppTracing )
        return v11;
      v12 = 12;
    }
    WPP_RECORDER_SF_LL(Default, v10, v9, v12, v14);
    return v11;
  }
  *(_DWORD *)(a1 + 8) = (unsigned __int8)v3;
LABEL_16:
  if ( v11 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED && !PciSkipWppTracing )
    WPP_RECORDER_SF_LLd(Default, v10, v9, v6, v14);
  return v11;
}
