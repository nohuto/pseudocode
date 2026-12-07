/*
 * XREFs of MiMakeOutswappedPageResident
 * Callers:
 *     MmInSwapProcess
 * Callees:
 *     HvlNotifyLongSpinWait
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MiCaptureDirtyBitToPfn
 *     MiCheckLinearProtectedPteAccessedBit
 *     MiDiscardTransitionPteEx
 *     MiGetPage
 *     MiInitializePageColorBase
 *     MiInitializePfnForOtherProcess
 *     MiInitializeUsedPtesCount
 *     MiLockTransitionLeafPageEx
 *     MiMakeDemandZeroPte
 *     MiMakeTransitionPte
 *     MiMakeValidPte
 *     MiMapPageInHyperSpaceWorker
 *     MiReadPagefilePage
 *     MiReleasePageFileInfo
 *     MiSetPfnModified
 *     MiUnlinkPageFromListEx
 *     MiUnlockPage
 *     MiUnmapPageInHyperSpaceWorker
 *     MiWaitForFreePage
 */

ULONG_PTR __fastcall MiMakeOutswappedPageResident(__int64 a1, unsigned __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  unsigned int v5; // r12d
  int v6; // edi
  unsigned int v7; // r12d
  unsigned __int8 CurrentIrql; // si
  unsigned __int64 *v9; // rbx
  __int64 v10; // rax
  unsigned __int64 v11; // rbx
  __int64 v12; // r14
  unsigned __int64 i; // r15
  char v14; // al
  __int64 v15; // rdi
  int v16; // r8d
  ULONG_PTR ValidPte; // rbx
  ULONG_PTR *v18; // rdi
  unsigned __int8 v19; // dl
  unsigned __int32 v21; // eax
  int v22; // edi
  __int64 TransitionPte; // rsi
  unsigned int v24; // r14d
  __int16 v25; // r9
  unsigned __int8 v26; // si
  unsigned int v27; // esi
  unsigned __int64 v28; // rax
  unsigned __int8 v29; // dl
  __int64 *v30; // rcx
  volatile signed __int64 *v31; // rax
  ULONG_PTR *v32; // rdi
  int v33; // [rsp+20h] [rbp-38h]
  int v34; // [rsp+20h] [rbp-38h]
  __int64 v35; // [rsp+28h] [rbp-30h]
  __int64 v36; // [rsp+30h] [rbp-28h]
  __int128 v37; // [rsp+38h] [rbp-20h] BYREF
  unsigned __int8 v39; // [rsp+A0h] [rbp+48h]
  unsigned __int8 v40; // [rsp+A8h] [rbp+50h] BYREF
  __int64 v41; // [rsp+B0h] [rbp+58h]
  unsigned __int8 v42; // [rsp+B8h] [rbp+60h] BYREF

  v41 = a3;
  v42 = 0;
  v37 = 0LL;
  v4 = a1;
  v5 = a1 + 808;
  if ( a2 != 0xFFFFF6FB7DBEDF68uLL )
  {
    v5 = a2;
  }
  v6 = *(unsigned __int16 *)(a1 + 260);
  v7 = (v5 >> 3) & 0x1FF;
  v35 = *((_QWORD *)qword_140E30108 + *(unsigned __int16 *)(a1 + 1198));
  while ( 1 )
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      LOBYTE(v4) = 2;
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, v4);
      v4 = a1;
    }
    v40 = CurrentIrql;
    if ( a2 != 0xFFFFF6FB7DBEDF68uLL )
    {
      break;
    }
    v9 = (unsigned __int64 *)(v4 + 808);
    v10 = MiLockTransitionLeafPageEx(v4 + 808, &v42, 0);
    v11 = *v9;
    v12 = v10;
    if ( (v11 & 0x800) == 0 )
    {
      goto LABEL_19;
    }
    v42 = CurrentIrql;
    i = 0xAAAAAAAAAAAAAAABuLL * ((v10 + 0x220000000000LL) >> 4);
    v14 = *(_BYTE *)(v10 + 34) & 7;
    v41 = 0xAAAAAAAAAAAAAAABuLL * ((v12 + 0x220000000000LL) >> 4);
    if ( v14 == 6 )
    {
      *(_QWORD *)(v12 + 24) = (*(_QWORD *)(v12 + 24) + 1LL) ^ (*(_QWORD *)(v12 + 24) ^ (*(_QWORD *)(v12 + 24) + 1LL)) & 0xC000000000000000uLL;
LABEL_10:
      v15 = a1;
      v11 = MiCaptureDirtyBitToPfn(v12);
      goto LABEL_11;
    }
    if ( (MiUnlinkPageFromListEx(v12, 0) & 3) == 0 )
    {
      v33 = *(_DWORD *)(v12 + 32);
      LOWORD(v33) = v33 + 1;
      *(_DWORD *)(v12 + 32) = v33;
      v34 = *(_DWORD *)(v12 + 32);
      BYTE2(v34) = BYTE2(v34) & 0xF8 | 6;
      *(_DWORD *)(v12 + 32) = v34;
      *(_QWORD *)(v12 + 24) = *(_QWORD *)(v12 + 24) & 0xC000000000000000uLL | 1;
      goto LABEL_10;
    }
    MiDiscardTransitionPteEx(v12, 0LL);
    MiUnlockPage(v12, CurrentIrql);
    v4 = a1;
  }
  v11 = 0LL;
LABEL_19:
  if ( KiIrqlFlags )
  {
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
  }
  __writecr8(CurrentIrql);
  MiInitializePageColorBase(0LL, 3, v6, (__int64)&v37);
  v21 = _InterlockedExchangeAdd((volatile signed __int32 *)v37, 1u);
  v22 = 0;
  TransitionPte = 0LL;
  v24 = DWORD2(v37) ^ (unsigned __int8)(BYTE8(v37) ^ (v21 % dword_140E2DD40[(*((_QWORD *)&v37 + 1) >> 16) & 3LL]));
  if ( v11 )
  {
    v36 = (v11 >> 5) & 0x1F;
  }
  else
  {
    v22 = 48;
    LOBYTE(v36) = 4;
  }
  for ( i = MiGetPage(v35, v24, v22); i == -1LL; i = MiGetPage(v35, v24, v22) )
  {
    MiWaitForFreePage(v35, 0);
  }
  v12 = 48 * i - 0x220000000000LL;
  if ( v11 )
  {
    TransitionPte = MiMakeTransitionPte(i, v36);
  }
  if ( a2 == 0xFFFFF6FB7DBEDF68uLL )
  {
    v15 = a1;
    v25 = 2560;
    v41 = i;
    *(_QWORD *)(a1 + 808) = TransitionPte;
  }
  else
  {
    if ( v11 )
    {
      v28 = MiMapPageInHyperSpaceWorker(v41, &v40, 0x80000000);
      v29 = v40;
      v30 = (__int64 *)(v28 + 8LL * v7);
      *v30 = TransitionPte;
      MiUnmapPageInHyperSpaceWorker((unsigned __int64)v30, v29, 0x80000000);
    }
    v15 = a1;
    v25 = 512;
  }
  MiInitializePfnForOtherProcess(i, a2, v41, v25);
  *(_QWORD *)(v12 + 16) = v11;
  if ( v11 )
  {
    MiReadPagefilePage(i, a2);
  }
  v26 = KeGetCurrentIrql();
  v39 = v26;
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(v26, 2);
  }
  v42 = v26;
  v27 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v12 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v27 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v27);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v12 + 24) < 0 );
  }
  if ( v11 )
  {
    v11 = *(_QWORD *)(v12 + 16);
  }
  *(_QWORD *)(v12 + 16) = MiMakeDemandZeroPte(4);
  MiSetPfnModified(48 * i - 0x220000000000LL, 1);
  if ( a2 != 0xFFFFF6FB7DBEDF68uLL )
  {
    MiInitializeUsedPtesCount(48 * i - 0x220000000000LL, 1u);
    v31 = (volatile signed __int64 *)&unk_140E388F8;
    if ( (*(_DWORD *)(v15 + 1208) & 0xF) != 1 )
    {
      v31 = (volatile signed __int64 *)(v15 + 1272);
    }
    _InterlockedIncrement64(v31);
  }
  CurrentIrql = v39;
LABEL_11:
  MiUnlockPage(v12, CurrentIrql);
  if ( v11 )
  {
    MiReleasePageFileInfo(v35, v11, 0);
  }
  v16 = -1744830460;
  if ( a2 == 0xFFFFF6FB7DBEDF68uLL )
  {
    v16 = -2147483644;
  }
  ValidPte = MiMakeValidPte(a2, i, v16);
  if ( a2 == 0xFFFFF6FB7DBEDF68uLL )
  {
    v32 = (ULONG_PTR *)(v15 + 808);
    if ( _bittest64(&MiFlags, 0x24u) && (ValidPte & 0x20) == 0 && (unsigned __int64)v32 >= 0xFFFFF6C000000000uLL )
    {
      MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v32, ValidPte, 128);
    }
    *v32 = ValidPte;
    v7 = 493;
  }
  v18 = (ULONG_PTR *)(MiMapPageInHyperSpaceWorker(v41, &v40, 0x80000000) + 8LL * v7);
  if ( _bittest64(&MiFlags, 0x24u) && (ValidPte & 0x20) == 0 && (unsigned __int64)v18 >= 0xFFFFF6C000000000uLL )
  {
    MiCheckLinearProtectedPteAccessedBit((ULONG_PTR)v18, ValidPte, 128);
  }
  v19 = v40;
  *v18 = ValidPte;
  MiUnmapPageInHyperSpaceWorker((unsigned __int64)v18, v19, 0x80000000);
  return ValidPte;
}
