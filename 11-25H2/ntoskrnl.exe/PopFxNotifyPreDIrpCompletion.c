/*
 * XREFs of PopFxNotifyPreDIrpCompletion
 * Callers:
 *     PopRequestCompletion
 * Callees:
 *     KeAcquireSpinLockRaiseToDpc
 *     KeReleaseSpinLock
 *     PopFxDerefAndCompleteDirectedPowerTransition
 */

void __fastcall PopFxNotifyPreDIrpCompletion(ULONG_PTR BugCheckParameter3, __int64 a2, int a3)
{
  signed __int32 v5; // eax
  signed __int32 v6; // ett
  unsigned __int8 v7; // di
  KIRQL v8; // al
  int v9; // edx
  char v10; // si

  if ( (_InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter3 + 864), 0, 0) & 0x20) != 0 )
  {
    _m_prefetchw((const void *)(BugCheckParameter3 + 32));
    v5 = *(_DWORD *)(BugCheckParameter3 + 32);
    do
    {
      v6 = v5;
      v5 = _InterlockedCompareExchange((volatile signed __int32 *)(BugCheckParameter3 + 32), v5, v5);
    }
    while ( v6 != v5 );
    if ( (v5 & 0x2000) != 0 )
    {
      _m_prefetchw((const void *)(BugCheckParameter3 + 32));
      v7 = (_InterlockedOr((volatile signed __int32 *)(BugCheckParameter3 + 32), 0) & 0x1000) != 0;
      v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(BugCheckParameter3 + 1192));
      v9 = *(_DWORD *)(BugCheckParameter3 + 1220);
      v10 = 0;
      if ( (v9 & 1) != 0 )
      {
        v10 = 1;
        v9 &= ~1u;
      }
      *(_DWORD *)(BugCheckParameter3 + 1216) = a3;
      *(_DWORD *)(BugCheckParameter3 + 1220) = v9 | 2;
      KeReleaseSpinLock((PKSPIN_LOCK)(BugCheckParameter3 + 1192), v8);
      if ( v10 )
      {
        PopFxDerefAndCompleteDirectedPowerTransition(BugCheckParameter3, v7);
      }
    }
  }
}
