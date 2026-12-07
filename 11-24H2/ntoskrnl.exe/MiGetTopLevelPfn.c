/*
 * XREFs of MiGetTopLevelPfn
 * Callers:
 *     MiCapturePfnVm
 *     MiGetPagePrivilege
 *     MiIdentifyPfn
 *     MiLockStealUserVm
 *     MiRecheckCombineVm
 *     MiRestoreTransitionPte
 *     MiStoreCheckCandidatePage
 *     MiStoreDiscardPoisonedPage
 * Callees:
 *     __security_check_cookie
 *     HvlNotifyLongSpinWait
 *     KeBugCheckEx
 *     KiCheckVpBackingLongSpinWaitHypercall
 */

__int64 __fastcall MiGetTopLevelPfn(ULONG_PTR BugCheckParameter2)
{
  __int64 v1; // rbx
  __int64 v3; // rdi
  unsigned int v4; // esi
  unsigned int v5; // ebp
  __int64 v6; // rcx
  __int64 *v7; // rcx
  __int64 v8; // rax
  unsigned int v10; // r14d
  _OWORD v11[2]; // [rsp+30h] [rbp-58h] BYREF

  memset(v11, 0, sizeof(v11));
  v1 = BugCheckParameter2;
  v3 = 0xAAAAAAAAAAAAAAABuLL * ((__int64)(BugCheckParameter2 + 0x220000000000LL) >> 4);
  v4 = 0;
  v5 = 0;
  while ( 1 )
  {
    v6 = v5;
    if ( (*(_QWORD *)(v1 + 40) & 0xFFFFFFFFFFLL) == v3 )
    {
      break;
    }
    v3 = *(_QWORD *)(v1 + 40) & 0xFFFFFFFFFFLL;
    v1 = 48 * v3 - 0x220000000000LL;
    if ( ++v5 > 4 )
    {
      KeBugCheckEx(0x1Au, 0x9696uLL, BugCheckParameter2, 0LL, 0LL);
    }
    *((_QWORD *)v11 + v6) = v1;
    v10 = 0;
    while ( _interlockedbittestandset64((volatile signed __int32 *)(v1 + 24), 0x3FuLL) )
    {
      do
      {
        if ( (++v10 & HvlLongSpinCountMask) == 0
          && (HvlEnlightenments & 0x40) != 0
          && KiCheckVpBackingLongSpinWaitHypercall() )
        {
          HvlNotifyLongSpinWait(v10);
        }
        else
        {
          _mm_pause();
        }
      }
      while ( *(__int64 *)(v1 + 24) < 0 );
    }
  }
  v7 = (__int64 *)v11;
  do
  {
    v8 = *v7;
    if ( !*v7 )
    {
      break;
    }
    if ( v8 != v1 )
    {
      _InterlockedAnd64((volatile signed __int64 *)(v8 + 24), 0x7FFFFFFFFFFFFFFFuLL);
    }
    ++v4;
    ++v7;
  }
  while ( v4 < 4 );
  return v1;
}
