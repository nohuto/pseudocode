/*
 * XREFs of KiInSwapSingleProcess
 * Callers:
 *     KeReadyThread
 *     KiAttachProcess
 *     KiStackAttachProcess
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KeSetEvent
 *     KiAcquireKobjectLockSafe
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiSwapThread
 *     MmNotifyProcessInSwapTrigger
 */

char __fastcall KiInSwapSingleProcess(ULONG_PTR BugCheckParameter1, __int64 a2, unsigned __int8 a3)
{
  unsigned __int64 v4; // r14
  char v6; // si
  struct _KPRCB *CurrentPrcb; // rdx
  char v8; // r15
  unsigned int v9; // ebp
  _QWORD *v10; // rdx
  _QWORD *v11; // rax
  signed __int64 *v13; // rbx
  signed __int64 v14; // rax
  signed __int64 v15; // rcx

  v4 = a3;
  v6 = 1;
  KiAcquireKobjectLockSafe((volatile signed __int32 *)a2);
  if ( (*(_DWORD *)(a2 + 264) & 7) != 0 )
  {
    v8 = 0;
    v9 = 0;
    *(_DWORD *)(BugCheckParameter1 + 436) = SharedUserData.TickCount.LowPart;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(BugCheckParameter1 + 64), 0LL) )
    {
      do
      {
        if ( (++v9 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v9);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(_QWORD *)(BugCheckParameter1 + 64) );
    }
    *(_BYTE *)(BugCheckParameter1 + 388) = 9;
    if ( (*(_DWORD *)(BugCheckParameter1 + 120) & 0x1000) != 0 )
    {
      _interlockedbittestandreset((volatile signed __int32 *)(BugCheckParameter1 + 120), 0xCu);
    }
    *(_QWORD *)(BugCheckParameter1 + 64) = 0LL;
    v10 = *(_QWORD **)(a2 + 112);
    v11 = (_QWORD *)(BugCheckParameter1 + 216);
    if ( *v10 != a2 + 104 )
    {
      __fastfail(3u);
    }
    *v11 = a2 + 104;
    *(_QWORD *)(BugCheckParameter1 + 224) = v10;
    *v10 = v11;
    *(_QWORD *)(a2 + 112) = v11;
    if ( (*(_DWORD *)(a2 + 264) & 7) == 1 )
    {
      _InterlockedXor((volatile signed __int32 *)(a2 + 264), 3u);
      v8 = 1;
    }
    _InterlockedAnd((volatile signed __int32 *)a2, 0xFFFFFF7F);
    if ( v8 )
    {
      MmNotifyProcessInSwapTrigger(a2);
      v13 = (signed __int64 *)(a2 + 120);
      _m_prefetchw(&KiProcessInSwapListHead);
      v14 = KiProcessInSwapListHead;
      do
      {
        *v13 = v14;
        v15 = v14;
        v14 = _InterlockedCompareExchange64(&KiProcessInSwapListHead, (signed __int64)v13, v14);
      }
      while ( v14 != v15 );
      if ( !v14 )
      {
        KeSetEvent(&KiSwapEvent, 10, 0);
      }
    }
    CurrentPrcb = KeGetCurrentPrcb();
    if ( (_KTHREAD *)BugCheckParameter1 == CurrentPrcb->CurrentThread )
    {
      *(_BYTE *)(BugCheckParameter1 + 643) = 23;
      *(_BYTE *)(BugCheckParameter1 + 390) = v4;
      KiSwapThread(BugCheckParameter1);
      return v6;
    }
  }
  else
  {
    _InterlockedAnd((volatile signed __int32 *)a2, 0xFFFFFF7F);
    v6 = 0;
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(CurrentPrcb) = v4;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentPrcb);
  }
  __writecr8(v4);
  return v6;
}
