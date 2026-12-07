/*
 * XREFs of PopFxIdleWorkerTail
 * Callers:
 *     PoFxCompleteIdleCondition
 *     PopFxIdleWorker
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopDiagTraceFxComponentLogicalCondition
 *     PopFxActivateComponentWorker
 *     PopFxCompleteComponentActivation
 *     PopFxDeactivateComponentDependencies
 *     PopFxDeviceCriticalRegionEnter
 *     PopFxDeviceCriticalRegionLeave
 *     PopFxProcessWork
 *     PopFxReferenceDevice
 *     PopFxUpdateAccountingActiveTime
 *     PopPluginComponentActive
 */

void __fastcall PopFxIdleWorkerTail(_QWORD *BugCheckParameter2, unsigned int a2, unsigned int *a3)
{
  __int64 v6; // rbx
  KIRQL v7; // r11
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rcx
  KIRQL v10; // dl

  v6 = *(_QWORD *)(BugCheckParameter2[109] + 8LL * a2);
  PopFxDeviceCriticalRegionEnter((__int64)BugCheckParameter2);
  v7 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 200));
  if ( *(_DWORD *)(v6 + 216) == 1 )
  {
    PopFxUpdateAccountingActiveTime(v6 + 200, *(unsigned __int64 *)&SharedUserData.InterruptTime.LowPart, 0LL);
    *(_BYTE *)(v6 + 208) = 0;
  }
  KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 200), v7);
  PopDiagTraceFxComponentLogicalCondition(BugCheckParameter2[6], a2, 0);
  v8 = BugCheckParameter2[68];
  while ( v8 < *(_QWORD *)&SharedUserData.InterruptTime.LowPart )
  {
    v9 = v8;
    v8 = _InterlockedCompareExchange64(
           BugCheckParameter2 + 68,
           *(signed __int64 *)&SharedUserData.InterruptTime.LowPart,
           v8);
    if ( v9 == v8 )
    {
      break;
    }
    _mm_pause();
  }
  _m_prefetchw((const void *)(v6 + 88));
  if ( _InterlockedOr((volatile signed __int32 *)(v6 + 88), 0) == 0x40000000 )
  {
    if ( (unsigned __int8)PopPluginComponentActive((__int64)BugCheckParameter2, a2, 0, a3) == 1 )
    {
      PopFxProcessWork(0LL, a3);
    }
    PopFxDeactivateComponentDependencies(v6);
    if ( _InterlockedCompareExchange((volatile signed __int32 *)(v6 + 88), 0, 0x40000000) != 0x40000000 )
    {
      _InterlockedIncrement((volatile signed __int32 *)(v6 + 88));
      _InterlockedAnd((volatile signed __int32 *)(v6 + 88), 0xBFFFFFFF);
      PopFxActivateComponentWorker((ULONG_PTR)BugCheckParameter2, v6, 0, 0LL);
    }
  }
  else
  {
    PopFxReferenceDevice((ULONG_PTR)BugCheckParameter2, 8);
    _InterlockedIncrement((volatile signed __int32 *)(v6 + 88));
    _InterlockedAnd((volatile signed __int32 *)(v6 + 88), 0xBFFFFFFF);
    v10 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v6 + 200));
    if ( *(_DWORD *)(v6 + 216) == 1 )
    {
      *(_QWORD *)(v6 + 224) = *(_QWORD *)&SharedUserData.InterruptTime.LowPart;
      *(_BYTE *)(v6 + 208) = 1;
    }
    KeReleaseSpinLock((PKSPIN_LOCK)(v6 + 200), v10);
    PopDiagTraceFxComponentLogicalCondition(BugCheckParameter2[6], a2, 1u);
    if ( BugCheckParameter2[14] )
    {
      guard_dispatch_icall_no_overrides(BugCheckParameter2[24], a2);
    }
    PopFxCompleteComponentActivation((ULONG_PTR)BugCheckParameter2, v6, 1);
  }
  PopFxDeviceCriticalRegionLeave((__int64)BugCheckParameter2);
}
