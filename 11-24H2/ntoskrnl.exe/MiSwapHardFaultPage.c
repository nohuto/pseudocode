/*
 * XREFs of MiSwapHardFaultPage
 * Callers:
 *     MiHardFaultPageRelease
 *     MiIdealClusterPage
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MI_READ_PTE_LOCK_FREE
 *     MiCopyPfnEntryEx
 *     MiPfnReferenceCountIsZero
 *     MiPteInShadowRange
 *     MiRemoveLockedPageCharge
 *     MiSanitizeShadowPxe
 *     MiSetPfnIdentity
 *     MiUpdateTransitionPteFrame
 *     MiWritePteShadow
 */

__int64 __fastcall MiSwapHardFaultPage(unsigned __int64 *a1, ULONG_PTR a2, __int64 a3)
{
  __int64 v6; // rax
  unsigned __int64 v7; // rbx
  int v8; // ebp
  unsigned int v9; // ebx
  __int64 result; // rax
  int v11; // [rsp+50h] [rbp+8h]
  unsigned __int64 updated; // [rsp+58h] [rbp+10h]

  v6 = MI_READ_PTE_LOCK_FREE((unsigned __int64)a1);
  updated = MiUpdateTransitionPteFrame(v6, 0xAAAAAAAAAAAAAAABuLL * ((a3 + 0x220000000000LL) >> 4));
  v7 = updated;
  v8 = 0;
  if ( MiPteInShadowRange((unsigned __int64)a1) )
  {
    v7 = updated;
    v8 = MiSanitizeShadowPxe();
  }
  *a1 = v7;
  if ( v8 )
  {
    MiWritePteShadow((__int64)a1);
  }
  v9 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(a3 + 24), 0x3FuLL) )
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
    while ( *(__int64 *)(a3 + 24) < 0 );
  }
  MiCopyPfnEntryEx(a3, a2);
  if ( ((*(_QWORD *)(a2 + 40) >> 60) & 7) == 3 )
  {
    MiSetPfnIdentity(a3, 3u);
  }
  *(_QWORD *)(a3 + 24) &= 0xC000000000000000uLL;
  *(_QWORD *)(a2 + 24) |= 0x4000000000000000uLL;
  if ( (*(_DWORD *)(a2 + 16) & 4) != 0 )
  {
    *(_QWORD *)(a2 + 16) &= ~4uLL;
  }
  if ( (*(_DWORD *)(a2 + 16) & 2) != 0 )
  {
    *(_QWORD *)(a2 + 16) &= ~2uLL;
  }
  if ( (unsigned int)MiRemoveLockedPageCharge(a2) )
  {
    MiPfnReferenceCountIsZero(a2, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(a2 + 0x220000000000LL) >> 4));
  }
  else
  {
    HIWORD(v11) = HIWORD(*(_DWORD *)(a3 + 32));
    LOWORD(v11) = 1;
    *(_DWORD *)(a3 + 32) = v11;
  }
  result = 0x7FFFFFFFFFFFFFFFLL;
  _InterlockedAnd64((volatile signed __int64 *)(a2 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  return result;
}
