/*
 * XREFs of USBPORT_Core_DecIoRequestCount @ 0x180002890
 * Callers:
 *     USBPORT_Xdpc_iSignal @ 0x180001700 (USBPORT_Xdpc_iSignal.c)
 *     USBPORT_Core_iMapTransfer @ 0x180001A90 (USBPORT_Core_iMapTransfer.c)
 *     USBPORT_Core_UsbDoneDpc_Worker @ 0x180007090 (USBPORT_Core_UsbDoneDpc_Worker.c)
 *     USBPORT_Core_iCompleteTransfer @ 0x180010140 (USBPORT_Core_iCompleteTransfer.c)
 *     USBPORT_Core_ProcessScatterGatherList @ 0x1800107C0 (USBPORT_Core_ProcessScatterGatherList.c)
 *     USBPORT_IsrDpc @ 0x180012B30 (USBPORT_IsrDpc.c)
 *     USBPORT_Core_iInsertPriorityTransfer @ 0x180014530 (USBPORT_Core_iInsertPriorityTransfer.c)
 *     USBPORT_TxCsqInsertIrpEx @ 0x180014B30 (USBPORT_TxCsqInsertIrpEx.c)
 *     USBPORT_PdoPnP @ 0x18001E404 (USBPORT_PdoPnP.c)
 *     USBPORT_FdoPnP @ 0x18001EB78 (USBPORT_FdoPnP.c)
 *     USBPORT_Xdpc_iSetState @ 0x180022B20 (USBPORT_Xdpc_iSetState.c)
 *     USBPORT_HcReset @ 0x18002AB0C (USBPORT_HcReset.c)
 *     USBPORT_StartDevice @ 0x18002B360 (USBPORT_StartDevice.c)
 *     USBPORT_StopDevice @ 0x18002C224 (USBPORT_StopDevice.c)
 *     USBPORT_StopDM_Timer @ 0x180031BA0 (USBPORT_StopDM_Timer.c)
 *     USBPORT_ArmHcForWake @ 0x180034F8C (USBPORT_ArmHcForWake.c)
 *     USBPORT_HcWakeIrp_Po_Completion @ 0x1800363E0 (USBPORT_HcWakeIrp_Po_Completion.c)
 *     USBPORT_UsbPowerWorker @ 0x180038CE0 (USBPORT_UsbPowerWorker.c)
 *     USBPORTSVC_CancelAsyncCallback @ 0x18003DEA0 (USBPORTSVC_CancelAsyncCallback.c)
 *     USBPORT_AsyncTimerDpc @ 0x18003E410 (USBPORT_AsyncTimerDpc.c)
 *     USBPORT_CancelAllAsyncTimerCallbacks @ 0x18003E6B0 (USBPORT_CancelAllAsyncTimerCallbacks.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall USBPORT_Core_DecIoRequestCount(__int64 a1, __int64 *a2, char a3)
{
  __int64 v3; // rbx
  struct _KEVENT *v6; // rsi
  KSPIN_LOCK *v7; // rbp
  KIRQL v8; // r14
  __int64 *v9; // rax
  __int64 **v10; // rcx
  unsigned int v11; // ebx

  v3 = *(_QWORD *)(a1 + 64);
  v6 = 0LL;
  v7 = (KSPIN_LOCK *)(v3 + 512);
  v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v3 + 512));
  if ( a2 == (__int64 *)(v3 + 552) )
  {
    --*(_DWORD *)(v3 + 544);
  }
  else
  {
    v9 = (__int64 *)*a2;
    if ( *(__int64 **)(*a2 + 8) != a2 || (v10 = (__int64 **)a2[1], *v10 != a2) )
      __fastfail(3u);
    *v10 = v9;
    v9[1] = (__int64)v10;
    *a2 = 0LL;
    a2[1] = 0LL;
    if ( a3 )
    {
      a2[4] = 0LL;
      *((_BYTE *)a2 + 49) = 1;
    }
  }
  --*(_DWORD *)(v3 + 520);
  if ( *((_DWORD *)a2 + 7) == 1836348225 && --*(_DWORD *)(v3 + 524) == -1 )
    KeSetEvent((PRKEVENT)(v3 + 776), 1, 0);
  if ( !*(_DWORD *)(v3 + 520) )
    KeSetEvent((PRKEVENT)(v3 + 664), 1, 0);
  if ( *(_QWORD *)(v3 + 528) == v3 + 528 )
    v6 = (struct _KEVENT *)(v3 + 744);
  if ( *((_BYTE *)a2 + 48) )
  {
    ExFreePoolWithTag(a2, 0);
  }
  else if ( a2 != (__int64 *)(v3 + 552) )
  {
    *(_OWORD *)a2 = 0LL;
    *((_OWORD *)a2 + 1) = 0LL;
    *((_OWORD *)a2 + 2) = 0LL;
    a2[6] = 0LL;
  }
  v11 = *(_DWORD *)(v3 + 520);
  KeReleaseSpinLock(v7, v8);
  if ( v6 )
    KeSetEvent(v6, 1, 0);
  return v11;
}
