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
  unsigned int v22; // r9d
  __int64 v23; // rcx
  unsigned __int64 v24; // rcx
  __int64 v25; // rdx
  __int64 v26; // rcx
  unsigned __int64 HyperSpace; // rsi
  int v28; // ebx
  char *v29; // r14
  __int64 v30; // rdx
  __int64 v31; // rbx
  const void *v32; // rdx
  unsigned __int64 v33; // r15
  _QWORD *v34; // rsi
  unsigned int v35; // ebx
  unsigned int v37; // r11d
  int v38; // r11d
  unsigned int v39; // r14d
  unsigned int v40; // [rsp+28h] [rbp-69h]
  unsigned int v41; // [rsp+2Ch] [rbp-65h]
  unsigned int v42; // [rsp+2Ch] [rbp-65h]
  __int64 v43; // [rsp+30h] [rbp-61h]
  unsigned __int64 v44; // [rsp+38h] [rbp-59h]
  unsigned __int64 v45; // [rsp+40h] [rbp-51h]
  ULONG_PTR v46; // [rsp+48h] [rbp-49h] BYREF
  __int64 v47; // [rsp+50h] [rbp-41h]
  unsigned __int64 v48; // [rsp+58h] [rbp-39h]
  unsigned __int64 v49; // [rsp+60h] [rbp-31h]
  _OWORD v50[3]; // [rsp+68h] [rbp-29h] BYREF
  char v51; // [rsp+98h] [rbp+7h] BYREF
  int v56; // [rsp+108h] [rbp+77h]
  int v57; // [rsp+108h] [rbp+77h]
  int v58; // [rsp+108h] [rbp+77h]

  memset(v50, 0, sizeof(v50));
  v49 = 48 * a5 - 0x220000000000LL;
  MiFinalizePageAttribute(v49, 1, 16LL);
  v9 = *(_QWORD *)a2;
  v10 = *(_QWORD *)(a1 + 224);
  v46 = 0LL;
  v43 = v9;
  SessionIdForVa = MiGetSessionIdForVa(v10);
  v44 = MiStartingOffset((__int64)a2, a3, SessionIdForVa);
  v12 = v44;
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
    MiUnlockDataCopyPages((__int64 *)v50);
    return 0LL;
  }
  ExReleaseSpinLockExclusiveFromDpcLevel(&dword_140E2CE80);
  if ( !*(_QWORD *)(v14 + 32) || (*(_DWORD *)(v14 + 56) & 3) != 0 )
  {
    goto LABEL_3;
  }
  v48 = MiEndingOffset(a2);
  v18 = v44 >> 12;
  if ( (unsigned int)(v44 >> 12) != (unsigned int)((v48 - 1) >> 12) )
  {
    v17 -= 2;
  }
  v19 = v14 + 128;
  v41 = v17;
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
  v21 = (ULONG_PTR *)v50;
  v40 = 2;
  v22 = 0;
  while ( 1 )
  {
    if ( !*(_DWORD *)(v19 + 104) )
    {
      goto LABEL_44;
    }
    v23 = *(_QWORD *)(v19 + 8);
    if ( !v23 )
    {
      goto LABEL_44;
    }
    v24 = v23 + 8LL * (unsigned int)v18;
    if ( !v24 )
    {
      goto LABEL_44;
    }
    v25 = (v24 >> 9) & 0x7FFFFFFFF8LL;
    v21[2] = v24;
    if ( v25 == ((a3 >> 9) & 0x7FFFFFFFF8LL) || v21 != (ULONG_PTR *)v50 && v25 == ((*(v21 - 1) >> 9) & 0x7FFFFFFFF8LL) )
    {
      MiTryLockLeafPage((__int64 *)v24, v22, v21);
    }
    else
    {
      if ( (int)MiTryLockProtoPoolPageAtDpc((__int64 *)v24, v25, (__int64 *)&v46, v21) < 0 )
      {
        goto LABEL_44;
      }
      v21[1] = v46;
    }
    v26 = *v21;
    if ( !*v21 || (*(_DWORD *)(v26 + 32) & 0x40000000) != 0 || !(unsigned int)MiStandbyPageContentsIntact(v26) )
    {
LABEL_44:
      v9 = v43;
      goto LABEL_3;
    }
    if ( v21 != (ULONG_PTR *)v50 || (v44 & 0xFFF) == 0 )
    {
      break;
    }
    if ( v41 >= 2 )
    {
      v12 = v44;
      break;
    }
    v12 = v44;
    ++v40;
    LODWORD(v18) = v18 + 1;
    v21 += 3;
    v22 = 1;
    if ( (unsigned int)v18 >= *(_DWORD *)(v19 + 44) )
    {
      v19 = *(_QWORD *)(v19 + 16);
      LODWORD(v18) = 0;
      if ( !v19 )
      {
        goto LABEL_44;
      }
    }
  }
  v47 = v40;
  HyperSpace = MiAllocateHyperSpace(v40);
  v45 = HyperSpace + 4096;
  MiMapSinglePage(HyperSpace, a5, 0x40000000, 0);
  v28 = 1;
  v29 = (char *)v50;
  do
  {
    v30 = *(_QWORD *)v29;
    if ( !*(_QWORD *)v29 )
    {
      break;
    }
    if ( (HIWORD(*(_DWORD *)(v30 + 32)) & 0xC0) != 0x40 )
    {
      v28 = -1;
    }
    MiMapSinglePage(v45, 0xAAAAAAAAAAAAAAABuLL * ((v30 + 0x220000000000LL) >> 4), -1073741824, 0);
    v45 += 4096LL;
    v29 += 24;
  }
  while ( v29 != &v51 );
  v42 = v28;
  v31 = v47;
  v32 = (const void *)(HyperSpace + (v12 & 0xFFFu) + 4096);
  if ( v44 + 4096 > v48 )
  {
    v39 = (v48 - v12) & 0xFFF;
    memmove((void *)HyperSpace, v32, v39);
    memset_0((void *)(v39 + HyperSpace), 0, 4096 - v39);
  }
  else
  {
    KeCopyPage(HyperSpace, (__int64)v32, v42);
  }
  v33 = v49;
  v34 = (_QWORD *)(((HyperSpace >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL);
  if ( v40 )
  {
    do
    {
      *v34++ = CLFS_LSN_NULL_EXT;
      --v31;
    }
    while ( v31 );
  }
  *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
  ExReleaseSpinLockExclusiveFromDpcLevel(v15);
  ++*(_QWORD *)(v43 + 32);
  ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v43 + 72));
  MiUnlockDataCopyPages((__int64 *)v50);
  v35 = 0;
  while ( _interlockedbittestandset64((volatile signed __int32 *)(v33 + 24), 0x3FuLL) )
  {
    do
    {
      if ( (++v35 & HvlLongSpinCountMask) == 0
        && (HvlEnlightenments & 0x40) != 0
        && KiCheckVpBackingLongSpinWaitHypercall() )
      {
        HvlNotifyLongSpinWait(v35);
      }
      else
      {
        _mm_pause();
      }
    }
    while ( *(__int64 *)(v33 + 24) < 0 );
  }
  MiInitializeTransitionPfn(a5, (__int64 *)a3, -1LL);
  v56 = *(_DWORD *)(v33 + 32);
  BYTE2(v56) = BYTE2(v56) & 0xF8 | 2;
  *(_DWORD *)(v33 + 32) = v56;
  HIWORD(v56) = HIWORD(*(_DWORD *)(v33 + 32));
  LOWORD(v56) = 1;
  *(_DWORD *)(v33 + 32) = v56;
  v57 = *(_DWORD *)(v33 + 32);
  BYTE2(v57) |= 0x20u;
  *(_DWORD *)(v33 + 32) = v57;
  *(_QWORD *)v33 = a1 + 32;
  v37 = *(_DWORD *)(a1 + 192);
  if ( (a4 & 1) != 0 && *(_BYTE *)(a4 & 0xFFFFFFFFFFFFFFFEuLL) == 1 )
  {
    MiAdvanceFaultList((_QWORD *)(a4 & 0xFFFFFFFFFFFFFFFEuLL));
    v37 = v38 | 0x20;
    *(_DWORD *)(a1 + 192) = v37;
  }
  v58 = *(_DWORD *)(v33 + 32);
  HIBYTE(v58) ^= (HIBYTE(v58) ^ (v37 >> 11)) & 7;
  *(_DWORD *)(v33 + 32) = v58;
  _InterlockedAnd64((volatile signed __int64 *)(v33 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  *(_QWORD *)(a1 + 168) = MI_READ_PTE_LOCK_FREE(a3);
  *(_QWORD *)(a1 + 232) = a3;
  *(_QWORD *)(a1 + 272) = 0LL;
  *(_DWORD *)(a1 + 280) = 4325432;
  *(_QWORD *)(a1 + 304) = 0LL;
  *(_QWORD *)(a1 + 312) = 4096LL;
  *(_QWORD *)(a1 + 320) = a5;
  *(_QWORD *)(a1 + 240) = a3;
  *(_QWORD *)(a1 + 96) = v44;
  *(_QWORD *)(a1 + 208) = a2;
  *(_QWORD *)(a1 + 248) = v33;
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
