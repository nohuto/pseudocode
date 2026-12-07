/*
 * XREFs of MiInsertPagesInList
 * Callers:
 *     MiAddPageToInsertList
 *     MiEnqueuePageList
 *     MiFinishHardFault
 *     MiInsertProtectedStandbyPage
 *     MiUnlockMdlWritePages
 *     MmUnmapViewInSystemCache
 * Callees:
 *     __security_check_cookie
 *     ExAcquireSpinLockExclusive
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExpReleaseSpinLockSharedFromDpcLevelInstrumented
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     KeBugCheckEx
 *     KeSetEvent
 *     MiExclusiveInsertPfnChainInList
 *     MiGetPfnPriority
 *     MiGetPfnSlabType
 *     MiIsDecayPfn
 *     MiMapPageInHyperSpaceWorker
 *     MiRebuildStandbyLookasideList
 *     MiReleaseSpinLockExclusive
 *     MiRestockOverCommit
 *     MiSharedInsertPfnChainInList
 *     MiSignalCommitSignals
 *     MiSlabDemotionLowMemoryConditionUpdate
 *     MiSufficientAvailablePages
 *     MiSynchronizeFastPageInsert
 *     MiUpdateAvailableEventsAtDpc
 *     MiUpdateLargePageCandidateValue
 *     MiWakeModifiedPageWriter
 */

__int64 __fastcall MiInsertPagesInList(unsigned __int64 *a1, int a2)
{
  unsigned __int64 v2; // r12
  __int64 result; // rax
  __int64 v4; // rdi
  __int64 v5; // r8
  unsigned __int64 v6; // rbx
  int v7; // r11d
  __int64 v8; // rax
  __int64 v9; // r10
  __int64 v10; // rax
  char v11; // r15
  LONG *v12; // rsi
  char v13; // r15
  int v14; // r14d
  int v15; // r13d
  int v16; // eax
  unsigned __int64 v17; // r14
  unsigned __int64 v18; // r14
  int v19; // ecx
  _QWORD *v20; // r11
  unsigned __int64 v21; // r9
  unsigned __int64 v22; // r13
  __int64 v23; // rcx
  __int64 v24; // r14
  __int64 v25; // rax
  ULONG_PTR v26; // rcx
  __int64 *v27; // r10
  __int64 v28; // r8
  __int64 v29; // rax
  ULONG_PTR v30; // rdx
  __int64 v31; // r12
  __int64 v32; // r14
  __int64 v33; // rdi
  __int64 v34; // rax
  __int64 v35; // rax
  __int64 v36; // r14
  __int64 v37; // r15
  char v38; // r8
  int v39; // ebx
  __int64 v40; // rax
  int v41; // edx
  __int64 v42; // rcx
  volatile signed __int32 *v43; // rcx
  __int64 v44; // rcx
  __int64 v45; // r14
  unsigned __int64 v46; // r14
  struct _KPRCB *CurrentPrcb; // rdx
  __int64 i; // r8
  signed __int32 v49; // eax
  unsigned __int64 v50; // r9
  unsigned __int64 v51; // r8
  struct _KPRCB *v52; // r8
  signed __int32 CachedResidentAvailable; // edx
  bool v54; // zf
  signed __int32 v55; // eax
  char v56; // r9d^2
  unsigned __int64 v57; // rax
  unsigned __int64 v58; // rcx
  unsigned __int64 v59; // rax
  unsigned __int64 v60; // r8
  __int64 v61; // rsi
  unsigned __int64 v62; // rbx
  unsigned __int64 v63; // rax
  unsigned int PfnPriority; // eax
  __int64 v65; // r10
  _DWORD *v66; // r13
  LONG *v67; // rcx
  __int64 v68; // rdi
  __int64 v69; // rdi
  __int64 v70; // rdi
  int v71; // edx
  __int64 v72; // rax
  _KEVENT *v73; // rdi
  signed __int32 v74[6]; // [rsp+8h] [rbp-100h] BYREF
  ULONG_PTR BugCheckParameter4; // [rsp+28h] [rbp-E0h]
  KIRQL v76; // [rsp+38h] [rbp-D0h]
  unsigned int v77; // [rsp+3Ch] [rbp-CCh]
  __int64 v78; // [rsp+40h] [rbp-C8h]
  int v79; // [rsp+48h] [rbp-C0h]
  unsigned int v80; // [rsp+4Ch] [rbp-BCh]
  _QWORD *v81; // [rsp+50h] [rbp-B8h]
  unsigned __int64 v82; // [rsp+58h] [rbp-B0h]
  __int64 v83; // [rsp+60h] [rbp-A8h]
  __int64 v84; // [rsp+68h] [rbp-A0h]
  unsigned __int64 *v85; // [rsp+70h] [rbp-98h]
  __int64 v86; // [rsp+78h] [rbp-90h]
  __int64 v87; // [rsp+80h] [rbp-88h]
  __int64 v88; // [rsp+88h] [rbp-80h]
  unsigned __int64 v89; // [rsp+90h] [rbp-78h]
  __int128 v90; // [rsp+A8h] [rbp-60h] BYREF
  __int128 v91; // [rsp+B8h] [rbp-50h]
  __int128 v92; // [rsp+C8h] [rbp-40h]
  __int128 v93; // [rsp+D8h] [rbp-30h]
  __int128 v94; // [rsp+E8h] [rbp-20h]
  __int128 v95; // [rsp+F8h] [rbp-10h]
  __int64 v96; // [rsp+108h] [rbp+0h]
  _UNKNOWN *retaddr; // [rsp+150h] [rbp+48h]

  v2 = *a1;
  result = 0LL;
  LODWORD(v84) = a2;
  v85 = a1;
  v4 = (__int64)a1;
  v96 = 0LL;
  v89 = v2;
  v90 = 0LL;
  v91 = 0LL;
  v92 = 0LL;
  v93 = 0LL;
  v94 = 0LL;
  v95 = 0LL;
  if ( !v2 )
  {
    return result;
  }
  v87 = a1[11];
  v5 = 48 * a1[2];
  v6 = v5 - 0x220000000000LL;
  v7 = 5;
  v8 = (*(_QWORD *)(v5 - 0x220000000000LL + 40) >> 43) & 0x3FFLL;
  v77 = *(_DWORD *)(v5 - 0x220000000000LL + 32);
  v9 = *((_QWORD *)qword_140E30108 + v8);
  LODWORD(v8) = HIBYTE(*(_DWORD *)(v5 - 0x220000000000LL + 32));
  v78 = v9;
  if ( (v8 & 8) != 0
    && (v6 < 0xFFFFDE0000000000uLL
     || v6 >= 48 * qword_140E2DD60 - 0x21FFFFFFFFD0LL
     || MiIsDecayPfn(0xAAAAAAAAAAAAAAABuLL * (v5 >> 4))
     || (v56 & 7) != 6 && (unsigned int)MiGetPfnSlabType(v6) == 9) )
  {
    v80 = v7;
  }
  else
  {
    v80 = HIBYTE(v77) & 7;
  }
  v10 = v9 + 19392;
  v11 = *(_BYTE *)(v6 + 34);
  v12 = (LONG *)((*(_QWORD *)(v6 + 40) >> 53) & 1LL);
  v83 = (__int64)v12;
  v13 = v11 & 0x10;
  if ( !v13 )
  {
    v10 = v9 + 3136;
  }
  v14 = 4;
  v86 = v10;
  if ( (_DWORD)v12 )
  {
    v16 = 0;
    v77 = 0;
    if ( !v13 )
    {
      v16 = 4;
    }
LABEL_99:
    v19 = *(_DWORD *)(v4 + 96);
    v15 = v16;
    v79 = v19;
    if ( !v13 && (_DWORD)v12 )
    {
      goto LABEL_17;
    }
    goto LABEL_15;
  }
  _InterlockedOr(v74, 0);
  v77 = KiTbFlushTimeStamp;
  v15 = 0;
  if ( !v13 )
  {
    v15 = 4;
  }
  v16 = v15;
  if ( v13 )
  {
    goto LABEL_99;
  }
  if ( v2 == 1 )
  {
    v17 = _InterlockedIncrement64((volatile signed __int64 *)(v9 + 18688));
    if ( v17 > 0x420 )
    {
      goto LABEL_12;
    }
    switch ( v17 )
    {
      case 0xA0uLL:
        v72 = 16232LL;
        break;
      case 0x420uLL:
        v72 = 16264LL;
        break;
      case 0x22uLL:
        v72 = 16200LL;
        break;
      case 0x120uLL:
        MiSlabDemotionLowMemoryConditionUpdate(v9, 1);
LABEL_165:
        v9 = v78;
LABEL_12:
        v18 = v17 - 1;
        if ( v18 == *(_QWORD *)(v9 + 16640) || v18 == *(_QWORD *)(v9 + 16648) )
        {
          MiUpdateAvailableEventsAtDpc(v9);
        }
        v19 = *(_DWORD *)(v4 + 96);
        v79 = v19;
        goto LABEL_15;
      default:
        goto LABEL_12;
    }
    v12 = (LONG *)(v9 + 16192);
    v73 = (_KEVENT *)(v9 + v72);
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v9 + 16192));
    KeSetEvent(v73, 0, 0);
    ++v73[1].Header.LockNV;
    ExReleaseSpinLockExclusiveFromDpcLevel(v12);
    v4 = (__int64)v85;
    LODWORD(v12) = v83;
    goto LABEL_165;
  }
  v57 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 18688), v2);
  v82 = v57;
  v58 = v2 + v57;
  v81 = (_QWORD *)(v2 + v57);
  if ( v57 < 0x420 )
  {
    if ( v58 < 0x420 )
    {
      v14 = 0;
    }
    if ( v57 < 0xA0 )
    {
      v71 = v14 | 2;
      if ( v58 < 0xA0 )
      {
        v71 = v14;
      }
      v14 = v71;
      if ( v57 < 0x22 && v58 >= 0x22 )
      {
        v14 = v71 | 1;
      }
    }
    else if ( v57 >= 0x120 )
    {
LABEL_148:
      if ( v14 )
      {
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v9 + 16192));
        if ( (v14 & 1) != 0 )
        {
          v68 = v78;
          KeSetEvent((PRKEVENT)(v78 + 16200), 0, 0);
          ++*(_DWORD *)(v68 + 16224);
        }
        if ( (v14 & 2) != 0 )
        {
          v69 = v78;
          KeSetEvent((PRKEVENT)(v78 + 16232), 0, 0);
          ++*(_DWORD *)(v69 + 16256);
        }
        if ( (v14 & 4) != 0 )
        {
          v70 = v78;
          KeSetEvent((PRKEVENT)(v78 + 16264), 0, 0);
          ++*(_DWORD *)(v70 + 16288);
        }
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v78 + 16192));
        v58 = (unsigned __int64)v81;
        v9 = v78;
        v4 = (__int64)v85;
      }
      goto LABEL_103;
    }
    if ( v58 >= 0x120 )
    {
      MiSlabDemotionLowMemoryConditionUpdate(v9, 1);
      v58 = (unsigned __int64)v81;
      v9 = v78;
    }
    goto LABEL_148;
  }
LABEL_103:
  v59 = *(_QWORD *)(v9 + 16648);
  if ( v82 > v59 || v58 <= v59 )
  {
    v60 = *(_QWORD *)(v9 + 16640);
    v16 = v15;
    if ( v82 > v60 || v58 <= v60 )
    {
      goto LABEL_99;
    }
  }
  MiUpdateAvailableEventsAtDpc(v9);
  v19 = *(_DWORD *)(v4 + 96);
  v79 = v19;
LABEL_15:
  v9 = v78;
  if ( *(__int64 *)(v6 + 40) >= 0 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v78 + 16320), v2);
  }
  else
  {
    _InterlockedAdd64((volatile signed __int64 *)(v78 + 7232), v2);
  }
LABEL_17:
  if ( v15 )
  {
    LODWORD(v82) = 0;
  }
  else
  {
    LODWORD(v82) = *(_DWORD *)(*(_QWORD *)(v9 + 17600) + 24LL);
  }
  if ( !v19 )
  {
    v6 = 48LL * *(_QWORD *)(v4 + 16) - 0x220000000000LL;
    v20 = (_QWORD *)v6;
    v21 = 0LL;
    v22 = 0LL;
    v23 = *(_QWORD *)(v6 + 40) & 0xFFFFFFFFFFLL;
    v88 = *(_QWORD *)(v6 + 16) >> 5;
    v83 = v23;
    while ( 1 )
    {
      v81 = v20;
      if ( v22 >= v2 )
      {
LABEL_30:
        *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
        *(_QWORD *)(((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
        goto LABEL_31;
      }
      v24 = ((unsigned int)v20[1] >> 3) & 0x1FF;
      if ( !v22 || (v20[5] & 0xFFFFFFFFFFLL) == v23 )
      {
        if ( v21 )
        {
          goto LABEL_25;
        }
      }
      else
      {
        *(_QWORD *)KeGetCurrentPrcb()->MmInternal = 0LL;
        *(_QWORD *)(((v21 >> 9) & 0x7FFFFFFFF8LL) - 0x98000000000LL) = CLFS_LSN_NULL_EXT;
      }
      v83 = v20[5] & 0xFFFFFFFFFFLL;
      v25 = MiMapPageInHyperSpaceWorker(v83, 0LL, 0x80000000LL);
      v20 = v81;
      v21 = v25;
LABEL_25:
      v26 = *(_QWORD *)(v21 + 8 * v24);
      v27 = (__int64 *)(v21 + 8 * v24);
      v28 = (v26 >> 12) & 0xFFFFFFFFFFLL;
      if ( (_QWORD *)(48 * v28 - 0x220000000000LL) != v20 )
      {
        KeBugCheckEx(0x4Eu, 6uLL, 0xAAAAAAAAAAAAAAABuLL * ((__int64)(v20 + 0x44000000000LL) >> 4), (ULONG_PTR)v27, v26);
      }
      v29 = 32 * ((v28 << 7) | v88 & 0x1F | 0x40);
      if ( qword_140E2DD00 )
      {
        if ( (v29 & qword_140E2DD00) != 0 )
        {
          v29 |= 0x10uLL;
        }
        else
        {
          v29 |= qword_140E2DD00;
        }
      }
      *v27 = v29;
      if ( ++v22 == v2 )
      {
        goto LABEL_30;
      }
      v23 = v83;
      v20 = (_QWORD *)(48 * (*v20 & 0xFFFFFFFFFFLL) - 0x220000000000LL);
    }
  }
  if ( v19 != 1 )
  {
    goto LABEL_31;
  }
  v46 = v2;
  if ( !*(_QWORD *)(v9 + 16904) )
  {
    goto LABEL_73;
  }
  v66 = (_DWORD *)(v9 + 16888);
  v67 = (LONG *)(v9 + 16888);
  if ( KeGetCurrentIrql() == 2 )
  {
    v76 = 17;
    ExAcquireSpinLockExclusiveAtDpcLevel(v67);
  }
  else
  {
    v76 = ExAcquireSpinLockExclusive(v67);
  }
  v46 = MiRestockOverCommit(v78, v2);
  MiReleaseSpinLockExclusive(v66, v76);
  if ( v46 )
  {
    v9 = v78;
LABEL_73:
    if ( (ULONG *)v9 == &MiSystemPartition )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      _m_prefetchw((const void *)&CurrentPrcb->CachedCommit);
      for ( i = CurrentPrcb->CachedCommit; i + v46 <= 0x100; i = v49 )
      {
        v49 = _InterlockedCompareExchange((volatile signed __int32 *)&CurrentPrcb->CachedCommit, i + v46, i);
        if ( v49 == i )
        {
          v50 = v2;
          goto LABEL_80;
        }
      }
    }
    _InterlockedAdd64((volatile signed __int64 *)(v9 + 19328), -(__int64)v46);
    v51 = _InterlockedExchangeAdd64((volatile signed __int64 *)(v9 + 19264), -(__int64)v46);
    MiSignalCommitSignals(v9, v51 - v46, v51);
  }
  v9 = v78;
  v50 = v2;
  if ( (ULONG *)v78 != &MiSystemPartition )
  {
LABEL_111:
    _InterlockedAdd64((volatile signed __int64 *)(v9 + 18752), v50);
    goto LABEL_31;
  }
LABEL_80:
  v52 = KeGetCurrentPrcb();
  CachedResidentAvailable = v52->CachedResidentAvailable;
  if ( CachedResidentAvailable == -1 )
  {
    _InterlockedAdd64((volatile signed __int64 *)(v9 + 18752), v2);
  }
  else
  {
    do
    {
      if ( v2 + CachedResidentAvailable > 0x100 || v2 >= 0x80000 )
      {
        break;
      }
      v55 = _InterlockedCompareExchange(
              (volatile signed __int32 *)&v52->CachedResidentAvailable,
              CachedResidentAvailable + v2,
              CachedResidentAvailable);
      v54 = CachedResidentAvailable == v55;
      CachedResidentAvailable = v55;
      if ( v54 )
      {
        goto LABEL_31;
      }
    }
    while ( v55 != -1 );
    if ( CachedResidentAvailable > 192
      && CachedResidentAvailable == _InterlockedCompareExchange(
                                      (volatile signed __int32 *)&v52->CachedResidentAvailable,
                                      192,
                                      CachedResidentAvailable) )
    {
      v50 = v2 + CachedResidentAvailable - 192;
    }
    if ( v50 )
    {
      goto LABEL_111;
    }
  }
LABEL_31:
  v30 = *(_QWORD *)(v4 + 16);
  if ( v30 != 0x3FFFFFFFFFLL )
  {
    v31 = v78;
    v32 = v77;
    do
    {
      v6 = 48 * v30 - 0x220000000000LL;
      v33 = *(_QWORD *)v6 & 0xFFFFFFFFFFLL;
      if ( !(_DWORD)v12 )
      {
        v34 = *(_QWORD *)(v6 + 24);
        BugCheckParameter4 = 0LL;
        *(_QWORD *)(v6 + 24) = (v32 << 59) ^ (v34 ^ (v32 << 59)) & 0xC7FFFFFFFFFFFFFFuLL;
        MiUpdateLargePageCandidateValue(v31, v30, 3, 3, (volatile signed __int16 *)BugCheckParameter4);
      }
      v77 = *(_DWORD *)(v6 + 32);
      if ( v13 )
      {
        BYTE2(v77) = BYTE2(v77) & 0xF8 | 3;
        *(_DWORD *)(v6 + 32) = v77;
        *(_BYTE *)(v6 + 36) ^= (v82 ^ *(_BYTE *)(v6 + 36)) & 0xF;
      }
      else
      {
        BYTE2(v77) = BYTE2(v77) & 0xF8 | 2;
        *(_DWORD *)(v6 + 32) = v77;
      }
      v30 = v33;
    }
    while ( v33 != 0x3FFFFFFFFFLL );
    v2 = v89;
    v4 = (__int64)v85;
  }
  if ( !v13 )
  {
    if ( (_DWORD)v12 )
    {
      v37 = v86;
      v38 = 0;
      goto LABEL_46;
    }
    v35 = v80;
    v36 = v87;
    if ( v87 )
    {
      v35 = 5LL;
    }
    v37 = 88 * v35 + v78 + 3264;
    MiSynchronizeFastPageInsert(v78, v37, v6, 9, v87, &v90);
    if ( (_BYTE)v90 )
    {
      goto LABEL_44;
    }
    if ( v36 )
    {
      if ( (*(_DWORD *)(v36 + 32) & 0x8000000) == 0 )
      {
        ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v37 + 32));
        *(_QWORD *)(v4 + 88) = 0LL;
        PfnPriority = MiGetPfnPriority(48LL * *(_QWORD *)(v4 + 16) - 0x220000000000LL);
        v78 = *((_QWORD *)qword_140E30108 + ((*(_QWORD *)(v65 + 40) >> 43) & 0x3FFLL));
        v37 = 88LL * PfnPriority + v78 + 3264;
        ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v37 + 32));
        MiExclusiveInsertPfnChainInList(v4, v37);
        goto LABEL_45;
      }
    }
    else if ( BYTE2(v90) != 3 )
    {
      MiRebuildStandbyLookasideList(v6, BYTE2(v90), SBYTE1(v90));
    }
LABEL_115:
    MiExclusiveInsertPfnChainInList(v4, v37);
    goto LABEL_45;
  }
  v45 = v78;
  _InterlockedAdd64((volatile signed __int64 *)(v78 + 19392), v2);
  _InterlockedAdd((volatile signed __int32 *)&KeGetCurrentThread()->ApcState.Process[2].AvailableCpuState, v2);
  v37 = v45 + 88 * ((unsigned int)v82 + 64LL);
  ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(v37 + 32));
  if ( !(_BYTE)v90 )
  {
    goto LABEL_115;
  }
LABEL_44:
  MiSharedInsertPfnChainInList(v4, &v90);
LABEL_45:
  _InterlockedAdd64((volatile signed __int64 *)v37, v2);
  v38 = 1;
LABEL_46:
  v39 = v79;
  if ( v79 != 3 )
  {
    v40 = *(_QWORD *)(v4 + 16);
    v41 = v84;
    while ( 1 )
    {
      v42 = 48 * v40 - 0x220000000000LL;
      v40 = *(_QWORD *)v42 & 0xFFFFFFFFFFLL;
      if ( !v41 && v2 == 1 )
      {
        break;
      }
      _InterlockedAnd64((volatile signed __int64 *)(v42 + 24), 0x7FFFFFFFFFFFFFFFuLL);
      if ( !--v2 )
      {
        goto LABEL_51;
      }
    }
    _InterlockedAnd64((volatile signed __int64 *)(v42 + 24), 0x7FFFFFFFFFFFFFFFuLL);
  }
LABEL_51:
  if ( v38 )
  {
    if ( (_BYTE)v90 )
    {
      if ( BYTE8(v91) )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v91 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        BYTE8(v91) = 0;
      }
      if ( (_BYTE)v93 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)&v92 + 1) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
        LOBYTE(v93) = 0;
      }
      if ( BYTE8(v94) )
      {
        _InterlockedAnd64((volatile signed __int64 *)(v94 + 24), 0x7FFFFFFFFFFFFFFFuLL);
        BYTE8(v94) = 0;
      }
      if ( (_BYTE)v96 )
      {
        _InterlockedAnd64((volatile signed __int64 *)(*((_QWORD *)&v95 + 1) + 24LL), 0x7FFFFFFFFFFFFFFFuLL);
        LOBYTE(v96) = 0;
      }
      v43 = (volatile signed __int32 *)(v37 + 32);
      if ( (BYTE6(PerfGlobalGroupMask) & 1) == 0 || PopHibernateInProgress )
      {
        _InterlockedAnd(v43, 0xBFFFFFFF);
        _InterlockedDecrement(v43);
      }
      else
      {
        ExpReleaseSpinLockSharedFromDpcLevelInstrumented(v43, retaddr);
      }
    }
    else
    {
      ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(v37 + 32));
      if ( v39 != 3 )
      {
        v61 = v78;
        if ( !(unsigned int)MiSufficientAvailablePages(v78, 0x420uLL) )
        {
          v62 = *(_QWORD *)(v61 + 19616);
          if ( v62 >= 0x10 )
          {
            MiWakeModifiedPageWriter(v61, -1LL);
          }
          v63 = *(_QWORD *)(v61 + 19392);
          if ( v63 > v62 && v63 - v62 >= 0x10 )
          {
            KeSetEvent((PRKEVENT)(v61 + 840), 0, 0);
          }
        }
      }
    }
  }
  result = *(unsigned int *)(v4 + 96);
  v44 = *(_QWORD *)(v4 + 88);
  *(_QWORD *)v4 = 0LL;
  *(_DWORD *)(v4 + 12) = 0;
  *(_QWORD *)(v4 + 16) = 0x3FFFFFFFFFLL;
  *(_QWORD *)(v4 + 24) = 0x3FFFFFFFFFLL;
  *(_DWORD *)(v4 + 32) = 0;
  *(_DWORD *)(v4 + 96) = result;
  *(_QWORD *)(v4 + 88) = v44;
  return result;
}
