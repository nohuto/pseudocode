/*
 * XREFs of DispatchPdoSetPower_SetParentD0Completion @ 0x140004410
 * Callers:
 *     <none>
 * Callees:
 *     LockSendSetFeatureControlRequestForFunctionSuspend @ 0x1400024C4 (LockSendSetFeatureControlRequestForFunctionSuspend.c)
 *     WPP_RECORDER_SF_qq @ 0x14000322C (WPP_RECORDER_SF_qq.c)
 *     CompleteFunctionIdleIrp @ 0x1400054A4 (CompleteFunctionIdleIrp.c)
 *     UsbcReleaseRemoveLock @ 0x1400063A0 (UsbcReleaseRemoveLock.c)
 */

void __fastcall DispatchPdoSetPower_SetParentD0Completion(_QWORD *PeekContext, _IRP *Tag, int a3)
{
  __int64 v3; // rsi
  _IO_STACK_LOCATION *CurrentStackLocation; // rbp
  _DEVICE_OBJECT *v7; // rcx

  v3 = PeekContext[29];
  CurrentStackLocation = Tag->Tail.Overlay.CurrentStackLocation;
  if ( a3 < 0 && WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qq(
      *(_QWORD *)(v3 + 1376),
      4u,
      3u,
      0x3Eu,
      (__int64)&WPP_6d8a51a08a9b3edb1d37cbc5358a5e6d_Traceguids,
      PeekContext[28],
      Tag);
  v7 = (_DEVICE_OBJECT *)PeekContext[28];
  *((_DWORD *)PeekContext + 4) = 1;
  PoSetPowerState(v7, CurrentStackLocation->Parameters.Power.Type, CurrentStackLocation->Parameters.Power.State);
  CompleteFunctionIdleIrp(PeekContext);
  if ( *(_BYTE *)(v3 + 1370) )
  {
    LockSendSetFeatureControlRequestForFunctionSuspend(v3, (__int64)PeekContext, Tag, 2u);
  }
  else
  {
    PoStartNextPowerIrp(Tag);
    Tag->IoStatus.Status = 0;
    IofCompleteRequest(Tag, 0);
    UsbcReleaseRemoveLock(v3, Tag);
    IoReleaseRemoveLockEx((PIO_REMOVE_LOCK)(v3 + 200), Tag, 0x20u);
  }
}
