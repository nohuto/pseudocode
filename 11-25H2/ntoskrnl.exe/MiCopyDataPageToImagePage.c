/*
 * XREFs of MiCopyDataPageToImagePage
 * Callers:
 *     MiResolveMappedFileFault
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     HvlNotifyLongSpinWait
 *     KeCopyPage
 *     KeSetEvent
 *     KiCheckVpBackingLongSpinWaitHypercall
 *     memmove
 *     memset_0
 *     MI_READ_PTE_LOCK_FREE
 *     MiAdvanceFaultList
 *     MiAllocateHyperSpace
 *     MiEndingOffset
 *     MiFinalizePageAttribute
 *     MiGetSessionIdForVa
 *     MiInitializeTransitionPfn
 *     MiMapSinglePage
 *     MiObtainProtoReference
 *     MiStandbyPageContentsIntact
 *     MiStartingOffset
 *     MiTryLockLeafPage
 *     MiTryLockProtoPoolPageAtDpc
 *     MiUnlockDataCopyPages
 *     MiUnlockProtoPoolPage
 */

__int64 __fastcall MiCopyDataPageToImagePage(
        __int64 a1,
        _DWORD *a2,
        unsigned __int64 a3,
        __int64 a4,
        __int64 a5,
        ULONG_PTR a6)
{
  __int64 v9; // r14
  unsigned __int64 v10; // rcx
  unsigned int SessionIdForVa; // eax
  int v12; // r12d
  unsigned __int64 v13; // rbx
  __int64 v14; // rsi
  LONG *v15; // rdi
  unsigned int v17; // r8d
  unsigned __int64 v18; // rbx
  __int64 v19; // rsi
  unsigned int v20; // eax
  ULONG_PTR *v21; // r14
  char v22; // r9
  __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 HyperSpace; // rsi
  char *v28; // r14
  __int64 v29; // rbx
  const void *v30; // rdx
  unsigned __int64 v31; // r15
  _QWORD *v32; // rsi
  unsigned int v33; // ebx
  unsigned int v35; // r11d
  int v36; // r11d
  unsigned int v37; // r14d
  unsigned int v38; // [rsp+28h] [rbp-69h]
  unsigned int v39; // [rsp+2Ch] [rbp-65h]
  __int64 v40; // [rsp+30h] [rbp-61h]
  unsigned __int64 v41; // [rsp+38h] [rbp-59h]
  unsigned __int64 v42; // [rsp+40h] [rbp-51h]
  ULONG_PTR v43; // [rsp+48h] [rbp-49h] BYREF
  __int64 v44; // [rsp+50h] [rbp-41h]
  unsigned __int64 v45; // [rsp+58h] [rbp-39h]
  unsigned __int64 v46; // [rsp+60h] [rbp-31h]
  _OWORD v47[3]; // [rsp+68h] [rbp-29h] BYREF
  char v48; // [rsp+98h] [rbp+7h] BYREF
  int v53; // [rsp+108h] [rbp+77h]
  int v54; // [rsp+108h] [rbp+77h]
  int v55; // [rsp+108h] [rbp+77h]

  memset(v47, 0, sizeof(v47));
  v46 = 48 * a5 - 0x220000000000LL;
  MiFinalizePageAttribute(v46, 1, 16);
  v9 = *(_QWORD *)a2;
  v10 = *(_QWORD *)(a1 + 224);
  v43 = 0LL;
  v40 = v9;
  SessionIdForVa = MiGetSessionIdForVa(v10);
  v41 = MiStartingOffset((__int64)a2, a3, SessionIdForVa);
  v12 = v41;
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v9 + 72));
  v13 = *(_QWORD *)(v9 + 64) & 0xFFFFFFFFFFFFFFF0uLL;
  ExAcquireSpinLockExclusiveAtDpcLevel(&dword_140E2CE80);
  v14 = **(_QWORD **)(v13 + 40);
  if ( !v14 || (v15 = (LONG *)(v14 + 72), !ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v14 + 72))) )
  {
    v15 = &dword_140E2CE80;
LABEL_3:
    ExReleaseSpinLockExclusiveFromDpcLevel(v15);
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v9 + 72));
    MiUnlockDataCopyPages((__int64 *)v47);
    return 0LL;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CE80);
  if ( !*(_QWORD *)(v14 + 32) || (*(_DWORD *)(v14 + 56) & 3) != 0 )
  {
    goto LABEL_3;
  }
  v45 = MiEndingOffset(a2);
  v18 = v41 >> 12;
  if ( (unsigned int)(v41 >> 12) != (unsigned int)((v45 - 1) >> 12) )
  {
    v17 -= 2;
  }
  v19 = v14 + 128;
  v39 = v17;
  while ( 1 )
  {
    v20 = *(_DWORD *)(v19 + 44);
    if ( (unsigned int)v18 < v20 )
    {
      break;
    }
    v19 = *(_QWORD *)(v19 + 16);
    LODWORD(v18) = v18 - v20;
    if ( !v19 )
    {
      goto LABEL_3;
    }
  }
  v21 = (ULONG_PTR *)v47;
  v38 = 2;
  v22 = 0;
  while ( 1 )
  {
    if ( !*(_DWORD *)(v19 + 104) )
    {
      goto LABEL_42;
    }
    v23 = *(_QWORD *)(v19 + 8);
    if ( !v23 )
    {
      goto LABEL_42;
    }
    v24 = v23 + 8LL * (unsigned int)v18;
    if ( !v24 )
    {
      goto LABEL_42;
    }
    v25 = (v24 >> 9) & 0x7FFFFFFFF8LL;
    v21[2] = v24;
    if ( v25 == ((a3 >> 9) & 0x7FFFFFFFF8LL) || v21 != (ULONG_PTR *)v47 && v25 == ((*(v21 - 1) >> 9) & 0x7FFFFFFFF8LL) )
    {
      MiTryLockLeafPage((__int64 *)v24, v22, v21);
    }
    else
    {
      if ( (int)MiTryLockProtoPoolPageAtDpc((__int64 *)v24, v25, (__int64 *)&v43, v21) < 0 )
      {
        goto LABEL_42;
      }
      v21[1] = v43;
    }
    v26 = *v21;
    if ( !*v21 || (*(_DWORD *)(v26 + 32) & 0x40000000) != 0 || !(unsigned int)MiStandbyPageContentsIntact(v26) )
    {
LABEL_42:
      v9 = v40;
      goto LABEL_3;
    }
    if ( v21 != (ULONG_PTR *)v47 || (v41 & 0xFFF) == 0 )
    {
      break;
    }
    if ( v39 >= 2 )
    {
      v12 = v41;
      break;
    }
    v12 = v41;
    ++v38;
    LODWORD(v18) = v18 + 1;
    v21 += 3;
    v22 = 1;
    if ( (unsigned int)v18 >= *(_DWORD *)(v19 + 44) )
    {
      v19 = *(_QWORD *)(v19 + 16);
      LODWORD(v18) = 0;
      if ( !v19 )
      {
        goto LABEL_42;
      }
    }
  }
  v44 = v38;
  HyperSpace = MiAllocateHyperSpace(v38);
  v42 = HyperSpace + 4096;
  MiMapSinglePage(HyperSpace, a5, 0x40000000, 0);
  v28 = (char *)v47;
  do
  {
    if ( !*(_QWORD *)v28 )
    {
      break;
    }
    MiMapSinglePage(v42, 0xAAAAAAAAAAAAAAABuLL * ((*(_QWORD *)v28 + 0x220000000000LL) >> 4), -1073741824, 0);
    v42 += 4096LL;
    v28 += 24;
  }
  while ( v28 != &v48 );
  v29 = v44;
  v30 = (const void *)(HyperSpace + (v12 & 0xFFFu) + 4096);
  if ( v41 + 4096 > v45 )
  {
    v37 = (v45 - v12) & 0xFFF;
    memmove((void *)HyperSpace, v30, v37);
    memset_0((void *)(v37 + HyperSpace), 0, 4096 - v37);
  }
  else
  {
    KeCopyPage(HyperSpace, (__int64)v30);
  }
  v31 = v46;
  v32 = (_QWORD *)(((HyperSpace >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  if ( v38 )
  {
    do
    {
      *v32++ = CLFS_LSN_NULL_EXT;
      --v29;
    }
    while ( v29 );
  }
  *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
  ExReleaseSpinLockExclusiveFromDpcLevel(v15);
  ++*(_QWORD *)(v40 + 32);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v40 + 72));
  MiUnlockDataCopyPages((__int64 *)v47);
  v33 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v31 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v33 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v33);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v31 + 24) < 0 );
  }
  MiInitializeTransitionPfn(a5, (__int64 *)a3, -1LL);
  v53 = *(_DWORD *)(v31 + 32);
  BYTE2(v53) = BYTE2(v53) & 0xF8 | 2;
  *(_DWORD *)(v31 + 32) = v53;
  HIWORD(v53) = HIWORD(*(_DWORD *)(v31 + 32));
  LOWORD(v53) = 1;
  *(_DWORD *)(v31 + 32) = v53;
  v54 = *(_DWORD *)(v31 + 32);
  BYTE2(v54) |= 0x20u;
  *(_DWORD *)(v31 + 32) = v54;
  *(_QWORD *)v31 = a1 + 32;
  v35 = *(_DWORD *)(a1 + 192);
  if ( (a4 & 1) != 0 && *(_BYTE *)(a4 & 0xFFFFFFFFFFFFFFFEuLL) == 1 )
  {
    MiAdvanceFaultList((_QWORD *)(a4 & 0xFFFFFFFFFFFFFFFEuLL));
    v35 = v36 | 0x20;
    *(_DWORD *)(a1 + 192) = v35;
  }
  v55 = *(_DWORD *)(v31 + 32);
  HIBYTE(v55) ^= (HIBYTE(v55) ^ (v35 >> 11)) & 7;
  *(_DWORD *)(v31 + 32) = v55;
  _InterlockedAnd64((volatile signed __int64 *)(v31 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  *(_QWORD *)(a1 + 168) = MI_READ_PTE_LOCK_FREE(a3);
  *(_QWORD *)(a1 + 232) = a3;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_DWORD *)(a1 + 280) = 4325432;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 4096LL;
  *(_QWORD *)(a1 + 320) = a5;
  *(_QWORD *)(a1 + 240) = a3;
  *(_QWORD *)(a1 + 96) = v41;
  *(_QWORD *)(a1 + 208) = a2;
  *(_QWORD *)(a1 + 248) = v31;
  *(_QWORD *)(a1 + 200) = 0LL;
  MiObtainProtoReference(a6, 0);
  *(_QWORD *)(a1 + 160) = a6;
  *(_DWORD *)(a1 + 80) = 0;
  MiUnlockProtoPoolPage(a6, 0x11u);
  *(_QWORD *)(a1 + 88) = 4096LL;
  KeSetEvent((PRKEVENT)(a1 + 32), 0, 0);
  __incgsdword(0x2E98u);
  return 1LL;
}
