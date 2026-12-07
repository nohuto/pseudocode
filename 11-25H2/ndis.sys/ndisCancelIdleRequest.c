/*
 * XREFs of ?ndisCancelIdleRequest@@YAEPEAU_NDIS_MINIPORT_BLOCK@@KK@Z
 * Callers:
 *     ?ndisCancelIdleRequestSync@@YAXPEAU_NDIS_MINIPORT_BLOCK@@KKE@Z
 *     ?ndisIdleCancelWorkItem@@YAXPEAU_NDIS_WORK_ITEM@@PEAX@Z
 *     ?ndisMDoOidRequest@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 * Callees:
 *     ?ndisLogMiniportEvent@@YAXPEAU_NDIS_MINIPORT_BLOCK@@W4_NDIS_MINIPORT_EVENT@@@Z
 *     ?NdisTraceLoggingCancelIdleNotification@@YAXPEAU_NDIS_MINIPORT_BLOCK@@@Z
 *     ?ndisWaitForKernelObject@@YAXPEAX@Z
 *     _guard_dispatch_icall
 *     ndisSelectiveSuspendSetResumeBusyReason
 *     WPP_RECORDER_SF_qD
 */

unsigned __int8 __fastcall ndisCancelIdleRequest(struct _NDIS_MINIPORT_BLOCK *a1, unsigned int a2, int a3)
{
  struct _NDIS_SELECTIVE_SUSPEND *SelectiveSuspend; // rbx
  KIRQL v7; // al
  int v8; // ecx
  KIRQL v9; // bp

  SelectiveSuspend = a1->SelectiveSuspend;
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)SelectiveSuspend);
  v8 = *((_DWORD *)SelectiveSuspend + 126);
  v9 = v7;
  if ( (v8 & 4) != 0 && (v8 & 0x80u) == 0 )
  {
    *((_DWORD *)SelectiveSuspend + 126) = v8 | 0x80;
    if ( a2 )
    {
      ndisSelectiveSuspendSetResumeBusyReason(SelectiveSuspend, 1, a2, a3);
    }
    *((_QWORD *)SelectiveSuspend + 82) = *(_QWORD *)&SharedUserData.SystemTime.LowPart;
    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v9);
    ndisWaitForKernelObject((char *)SelectiveSuspend + 224);
    if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    {
      WPP_RECORDER_SF_qD(
        WPP_GLOBAL_Control->AutoLogContext,
        4u,
        0xFu,
        0x1Au,
        (LPGUID)&WPP_ead5d620792839d6c769c6a7d1e21f76_Traceguids,
        a1,
        a2);
    }
    NdisTraceLoggingCancelIdleNotification(a1);
    ndisLogMiniportEvent(a1, 0x10u);
    a1->DriverHandle->CancelIdleNotificationHandler(a1->MiniportAdapterContext);
    return 1;
  }
  else
  {
    KeReleaseSpinLock((PKSPIN_LOCK)SelectiveSuspend, v7);
    return 0;
  }
}
