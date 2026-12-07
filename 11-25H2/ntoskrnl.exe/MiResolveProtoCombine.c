/*
 * XREFs of MiResolveProtoCombine
 * Callers:
 *     MiCombineWithExisting
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     MiAllocateWsle
 *     MiCaptureDirtyBitToPfn
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiDiscardTransitionPteEx
 *     MiGetContainingPageTable
 *     MiIsPteInStore
 *     MiLockAndDecrementShareCount
 *     MiLockLeafPage
 *     MiLockProtoPoolPage
 *     MiMakeTransitionPteValid
 *     MiMakeValidPte
 *     MiReleasePageFileInfo
 *     MiUnlinkPageFromListEx
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiResolveProtoCombine(unsigned __int64 a1, __int64 a2, unsigned __int64 *a3)
{
  unsigned __int64 v5; // rbx
  ULONG_PTR v6; // rbp
  __int64 v7; // rdi
  ULONG_PTR TransitionPteValid; // rsi
  __int64 v9; // r15
  __int64 v10; // rsi
  __int64 v11; // rdi
  __int64 v12; // rbx
  __int64 ContainingPageTable; // rax
  __int64 v14; // r10
  ULONG_PTR v15; // rbp
  unsigned int v16; // r15d
  int v17; // ebx
  ULONG_PTR ValidPte; // rax
  int v21; // [rsp+98h] [rbp+20h]
  int v22; // [rsp+98h] [rbp+20h]

  v5 = 0LL;
  if ( !MiLockProtoPoolPage((unsigned __int64)a3, 0LL) )
  {
    return 0LL;
  }
  v6 = 48 * MiGetContainingPageTable((unsigned __int64)a3) - 0x220000000000LL;
  v7 = MiLockLeafPage(a3, 0);
  if ( !v7 )
  {
    goto LABEL_27;
  }
  TransitionPteValid = *a3;
  if ( (*a3 & 1) == 0 )
  {
    if ( (*a3 & 0xC00) == 0x800 )
    {
      v9 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL));
      if ( (*(_BYTE *)(v7 + 34) & 0x20) == 0 )
      {
        if ( (MiUnlinkPageFromListEx(v7, 0) & 3) == 0 )
        {
          __incgsdword(0x2E98u);
          *(_QWORD *)(v7 + 24) &= 0xC000000000000000uLL;
          v21 = *(_DWORD *)(v7 + 32);
          LOWORD(v21) = v21 + 1;
          *(_DWORD *)(v7 + 32) = v21;
          v22 = *(_DWORD *)(v7 + 32);
          BYTE2(v22) = BYTE2(v22) & 0xF8 | 6;
          *(_DWORD *)(v7 + 32) = v22;
          TransitionPteValid = MiMakeTransitionPteValid((unsigned __int64)a3);
          if ( (*(_DWORD *)(v7 + 16) & 0x400LL) == 0 && MiIsPteInStore(v9, *(_QWORD *)(v7 + 16)) )
          {
            v5 = MiCaptureDirtyBitToPfn(v7);
          }
          if ( _bittest64(&MiFlags, 0x24u)
            && (TransitionPteValid & 0x20) == 0
            && (unsigned __int64)a3 >= 0xFFFFF6C000000000uLL )
          {
            MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)a3, TransitionPteValid, 128);
          }
          *a3 = TransitionPteValid;
          goto LABEL_5;
        }
        MiDiscardTransitionPteEx(v7, 0LL);
      }
    }
    _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
LABEL_27:
    MiUnlockProtoPoolPage(v6, 0x11u);
    return 0LL;
  }
  v9 = *((_QWORD *)qword_140E30208 + ((*(_QWORD *)(v7 + 40) >> 43) & 0x3FFLL));
LABEL_5:
  *(_QWORD *)(v7 + 24) = ((*(_QWORD *)(v7 + 24) & 0x3FFFFFFFFFFFFFFFLL) + 1) ^ (*(_QWORD *)(v7 + 24) ^ ((*(_QWORD *)(v7 + 24) & 0x3FFFFFFFFFFFFFFFLL) + 1)) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v7 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  MiUnlockProtoPoolPage(v6, 0x11u);
  if ( v5 )
  {
    MiReleasePageFileInfo(v9, v5, 1);
  }
  v10 = (TransitionPteValid >> 12) & 0xFFFFFFFFFFLL;
  v11 = 48 * v10 - 0x220000000000LL;
  v12 = *(_QWORD *)(v11 + 16);
  ContainingPageTable = MiGetContainingPageTable(a1);
  v15 = v14 + 48 * ContainingPageTable;
  v16 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v15 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v16 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v16);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v15 + 24) < 0 );
  }
  *(_QWORD *)(v15 + 24) = ((*(_QWORD *)(v15 + 24) & 0x3FFFFFFFFFFFFFFFLL) + 1) ^ (*(_QWORD *)(v15 + 24) ^ ((*(_QWORD *)(v15 + 24) & 0x3FFFFFFFFFFFFFFFLL) + 1)) & 0xC000000000000000uLL;
  _InterlockedAnd64((volatile signed __int64 *)(v15 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  v17 = (unsigned __int8)v12 >> 5;
  if ( (HIWORD(*(_DWORD *)(v11 + 32)) & 0xC0) != 0x40 )
  {
    if ( BYTE2(*(_DWORD *)(v11 + 32)) < 0x40u )
    {
      v17 |= 8u;
    }
    else if ( (HIWORD(*(_DWORD *)(v11 + 32)) & 0xC0) == 0x80 )
    {
      v17 |= 0x18u;
    }
  }
  ValidPte = MiMakeValidPte(a1, v10, v17);
  if ( (unsigned int)MiAllocateWsle(a2, a1, 48 * v10 - 0x220000000000LL, 0, ValidPte, 0, 0LL) )
  {
    return 1LL;
  }
  MiLockAndDecrementShareCount(48 * v10 - 0x220000000000LL, 2);
  MiLockAndDecrementShareCount(v15, 2);
  return 0LL;
}
