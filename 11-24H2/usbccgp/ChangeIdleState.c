/*
 * XREFs of ChangeIdleState @ 0x1400067B0
 * Callers:
 *     ParentIdleNotificationCallback @ 0x140002C30 (ParentIdleNotificationCallback.c)
 *     CancelFdoIdleIrp @ 0x140005268 (CancelFdoIdleIrp.c)
 *     IdleFinishCompletionWorker @ 0x140005B60 (IdleFinishCompletionWorker.c)
 *     CheckParentIdleWorker @ 0x140005E40 (CheckParentIdleWorker.c)
 *     ParentIdleNotificationRequestComplete @ 0x1400064C0 (ParentIdleNotificationRequestComplete.c)
 * Callees:
 *     WPP_RECORDER_SF_qLL @ 0x140005610 (WPP_RECORDER_SF_qLL.c)
 */

void __fastcall ChangeIdleState(__int64 a1, int a2, char a3)
{
  KIRQL v3; // si
  KSPIN_LOCK *v4; // rbp

  v3 = 0;
  v4 = (KSPIN_LOCK *)(a1 + 696);
  if ( a3 )
    v3 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(a1 + 696));
  if ( WPP_RECORDER_INITIALIZED != (_UNKNOWN *)&WPP_RECORDER_INITIALIZED )
    WPP_RECORDER_SF_qLL(
      *(_QWORD *)(a1 + 1376),
      4u,
      7u,
      0x37u,
      (__int64)&WPP_5749a976c5293218bcf5fab658ceb1d0_Traceguids,
      *(_QWORD *)(a1 + 32),
      *(_DWORD *)(a1 + 688),
      a2);
  if ( *(_DWORD *)(a1 + 688) == 4 )
  {
    if ( a2 == 5 )
      KeResetEvent((PRKEVENT)(a1 + 872));
  }
  else if ( *(_DWORD *)(a1 + 688) == 5 )
  {
    *(_DWORD *)(a1 + 688) = a2;
    KeSetEvent((PRKEVENT)(a1 + 872), 0, 0);
  }
  *(_DWORD *)(a1 + 688) = a2;
  if ( a3 )
    KeReleaseSpinLock(v4, v3);
}
