/*
 * XREFs of ACPIBusIrpStartDeviceWorker
 * Callers:
 *     <none>
 * Callees:
 *     ACPIDebugGetIrpText
 *     ACPIInternalEvaluateOST
 *     ACPIInternalGetDeviceExtension
 *     ACPIPepInitializeEpmNotificationSupport
 *     ACPIPepInitializePlatformNotificationSupport
 *     EnableDisableIPMIRegions
 *     EnableDisableRegions
 *     IsNsobjPciBus
 *     WPP_RECORDER_SF_qsLqss
 */

int __fastcall ACPIBusIrpStartDeviceWorker(__int64 a1)
{
  __int64 DeviceExtension; // rax
  _IRP *v3; // rbx
  __int64 v4; // rdi
  int Status; // ebp
  unsigned __int8 MinorFunction; // r15
  __int64 v7; // rsi
  char v8; // r14
  __int64 v9; // rcx
  _UNKNOWN **v10; // rax
  char *IrpText; // rax
  const char *v12; // r8
  const char *v13; // r10
  char v14; // r11

  DeviceExtension = ACPIInternalGetDeviceExtension(*(_QWORD *)(a1 + 32));
  v3 = *(_IRP **)(a1 + 40);
  v4 = DeviceExtension;
  Status = v3->IoStatus.Status;
  MinorFunction = v3->Tail.Overlay.CurrentStackLocation->MinorFunction;
  if ( Status >= 0 )
  {
    v7 = *(_QWORD *)(DeviceExtension + 1008) & 0x8000LL;
    v8 = (*(_QWORD *)(DeviceExtension + 1008) & 0x8000) != 0;
    if ( IsNsobjPciBus(*(_QWORD *)(DeviceExtension + 760)) || v7 )
    {
      EnableDisableRegions(*(__int64 **)(v4 + 760), 1, v8);
    }
    if ( (*(_DWORD *)(v4 + 8) & 0x1000LL) != 0 )
    {
      EnableDisableIPMIRegions(*(__int64 **)(v4 + 760), 1u);
    }
    if ( _bittest64((const signed __int64 *)(v4 + 1008), 0x28u) )
    {
      ACPIPepInitializePlatformNotificationSupport(v4);
      ACPIPepInitializeEpmNotificationSupport(v4);
    }
  }
  if ( _bittest64((const signed __int64 *)(v4 + 8), 0x25u) && Status < 0 )
  {
    ACPIInternalEvaluateOST(v4, 0, 163);
  }
  *(_QWORD *)(v4 + 1008) &= ~0x10000000000000uLL;
  v3->IoStatus.Status = Status;
  v3->IoStatus.Information = 0LL;
  IofCompleteRequest(v3, 0);
  v10 = &WPP_RECORDER_INITIALIZED;
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
  {
    IrpText = ACPIDebugGetIrpText(v9, MinorFunction);
    LODWORD(v10) = WPP_RECORDER_SF_qsLqss(
                     WPP_GLOBAL_Control->AutoLogContext,
                     4u,
                     5u,
                     0x3Eu,
                     (LPGUID)&WPP_fcfdf8e587be3a45444c0aabc3a31ffd_Traceguids,
                     (char)v3,
                     IrpText,
                     Status,
                     v14,
                     v12,
                     v13);
  }
  return (int)v10;
}
