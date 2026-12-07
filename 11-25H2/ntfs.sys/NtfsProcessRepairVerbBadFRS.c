/*
 * XREFs of NtfsProcessRepairVerbBadFRS
 * Callers:
 *     NtfsRepairItem
 * Callees:
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireFcbWithPaging
 *     NtfsAcquireSharedFcb
 *     NtfsCleanupAttributeContext
 *     NtfsCreateFcb
 *     NtfsDecrementCloseCounts
 *     NtfsGetNextChildScb
 *     NtfsPinMftRecord
 *     NtfsPostUsnChangeWithOverrideOption
 *     NtfsQueryMftRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsReleaseFcbWithPaging
 *     NtfsReleaseSingleFileLocksInIrpContext
 *     NtfsRepairCheckpointCurrentTransaction
 *     NtfsRepairDeleteIndexEntryByFileReference
 *     NtfsRepairLogAddMsg
 *     NtfsRepairRedirect
 *     NtfsReportDirNotify
 *     NtfsTeardownStructures
 *     NtfsUpdateFcbAndScb
 *     NtfsVerifyAndFixFileRecord
 *     NtfsVerifyAndFixMftBitmap
 *     NtfsVerifyAndFixScb
 *     NtfsWalkUpTree
 *     NtfsWriteUsnJournalChanges
 */

void __fastcall NtfsProcessRepairVerbBadFRS(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v6; // r13
  __int64 v7; // r15
  unsigned __int16 v8; // cx
  _DWORD *v9; // rbx
  _DWORD *v10; // r12
  __int64 v11; // rdx
  __int64 v12; // rax
  __int64 v13; // rcx
  signed __int64 v14; // r8
  _DWORD *v15; // rdx
  bool v16; // zf
  __int64 v17; // r9
  char v18; // bl
  __int64 v19; // r13
  __int64 v20; // rax
  __int64 v21; // r15
  __int64 v22; // rbx
  unsigned int v23; // ecx
  unsigned int v24; // eax
  int v25; // edx
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // r15
  _DWORD *NextChildScb; // rax
  __int64 v30; // rcx
  int v31; // r8d
  __int64 v32; // rbx
  char v33; // bl
  int v34; // r8d
  unsigned __int16 v35; // ax
  PVOID PoolWithTag; // rsi
  unsigned int i; // ecx
  unsigned int j; // eax
  __int64 v39; // rdx
  int v40; // eax
  PVOID v41; // rcx
  __int64 v42; // [rsp+20h] [rbp-1A8h]
  char v43; // [rsp+50h] [rbp-178h]
  char v44; // [rsp+51h] [rbp-177h]
  bool v45; // [rsp+52h] [rbp-176h]
  char v46; // [rsp+53h] [rbp-175h]
  char v47; // [rsp+55h] [rbp-173h]
  _WORD v48[5]; // [rsp+56h] [rbp-172h] BYREF
  __int16 v49; // [rsp+60h] [rbp-168h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-160h] BYREF
  __int64 v51; // [rsp+70h] [rbp-158h] BYREF
  int v52; // [rsp+78h] [rbp-150h] BYREF
  int v53; // [rsp+7Ch] [rbp-14Ch] BYREF
  unsigned int v54; // [rsp+84h] [rbp-144h]
  unsigned int v55; // [rsp+88h] [rbp-140h]
  __int64 v56; // [rsp+90h] [rbp-138h]
  _BYTE *v57; // [rsp+98h] [rbp-130h] BYREF
  size_t Size; // [rsp+A0h] [rbp-128h]
  __int64 v59; // [rsp+A8h] [rbp-120h]
  PVOID v60; // [rsp+B0h] [rbp-118h]
  void *v61[14]; // [rsp+C0h] [rbp-108h] BYREF
  _QWORD v62[12]; // [rsp+130h] [rbp-98h] BYREF
  _QWORD *v63; // [rsp+1D8h] [rbp+10h] BYREF
  __int64 v64; // [rsp+1E8h] [rbp+20h] BYREF

  v56 = *(_QWORD *)(a2 + 96);
  v51 = *(_QWORD *)(v56 + 32);
  v6 = *(_QWORD **)(a1 + 96);
  v63 = v6;
  v61[10] = v6;
  v46 = 0;
  v7 = 0LL;
  *(_QWORD *)&v48[1] = 0LL;
  Bcb = 0LL;
  v43 = 0;
  v45 = 0;
  v52 = 0;
  v57 = 0LL;
  v49 = 0;
  v53 = 0;
  v59 = 0LL;
  v60 = 0LL;
  memset(v62, 0, 0x58uLL);
  v47 = 1;
  v8 = *(_WORD *)(v56 + 2) | 0x10;
  *(_WORD *)(v56 + 2) = v8;
  v9 = (_DWORD *)(a2 + 16);
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25013, L"%I64x%x%x", v51, v8, *v9);
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v10 = (_DWORD *)(a2 + 16);
  v11 = (unsigned int)v51;
  if ( (_DWORD)v51 == 6 )
  {
    goto LABEL_7;
  }
  v12 = v6[22];
  if ( v12 && (_DWORD)v51 == *(_DWORD *)(*(_QWORD *)(v12 + 184) + 8LL) )
  {
    v10 = (_DWORD *)(a2 + 16);
LABEL_7:
    _InterlockedAdd((_DWORD *)&xmmword_140098F50 + 2, 1u);
    *v9 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16187;
    *(_QWORD *)(a3 + 96) |= 0x8000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
    v11 = (unsigned int)v51;
    v7 = *(_QWORD *)&v48[1];
  }
  Size = v11 << *((_BYTE *)v63 + 492);
  v61[11] = (void *)Size;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v63[6] + 184LL), 0LL, 0);
  v44 = 1;
  v13 = (__int64)v63;
  v14 = *(_QWORD *)(v63[6] + 32LL);
  v15 = (_DWORD *)(a2 + 16);
  v16 = Size == v14;
  if ( (__int64)Size >= v14 )
  {
    goto LABEL_100;
  }
  v15 = v10;
  if ( WORD2(v51) )
  {
    v16 = Size == v14;
LABEL_100:
    if ( v16 && WORD2(v51) )
    {
      _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
      v7 = *(_QWORD *)&v48[1];
    }
    *v15 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16229;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 4uLL;
    v19 = v13;
    goto LABEL_104;
  }
  NtfsQueryMftRecord(a1, (__int64)v63, (int *)&v51, 0LL, &v49, 0LL, &v53);
  if ( (*v9 & 0x400) != 0
    && (*(_QWORD *)(a2 + 64) & 0xFFFFFFFFFFFFLL) != 0
    && (NtfsReleaseFcbEx(a1, *(_QWORD *)(v63[6] + 184LL), 0),
        v18 = NtfsRepairDeleteIndexEntryByFileReference(a1, (__int64 *)(a2 + 64), &v51, v17, a3),
        NtfsAcquireSharedFcb(a1, *(_QWORD *)(v63[6] + 184LL), 0LL, 0),
        v44 = 1,
        v18) )
  {
    *(_DWORD *)(a3 + 12) |= 0x20u;
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
    *(_QWORD *)(a3 + 80) |= 1uLL;
    NtfsRepairLogAddMsg(a3, 27094, L"%I64x%I64x", *(_QWORD *)(a2 + 64), v51);
    NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
    if ( (v53 & 1) == 0 )
    {
LABEL_14:
      v19 = (__int64)v63;
      goto LABEL_104;
    }
  }
  else if ( (v53 & 1) == 0 )
  {
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16359;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 1uLL;
    v7 = *(_QWORD *)&v48[1];
    goto LABEL_14;
  }
  if ( (v53 & 2) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)&xmmword_140098F50, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16378;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    v20 = *(_QWORD *)(a2 + 112) | 8LL;
LABEL_20:
    *(_QWORD *)(a2 + 112) = v20;
    v7 = *(_QWORD *)&v48[1];
    v19 = (__int64)v63;
    goto LABEL_104;
  }
  if ( (*(_DWORD *)(a3 + 12) & 0x20) != 0 )
  {
    HIWORD(v51) = v49;
    *(_WORD *)(a2 + 62) = v49;
  }
  if ( v49 != HIWORD(v51) )
  {
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16402;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    v20 = *(_QWORD *)(a2 + 112) | 2LL;
    goto LABEL_20;
  }
  LODWORD(v42) = 38;
  v21 = (__int64)v63;
  v22 = NtfsCreateFcb((_LIST_ENTRY *)a1, (__int64)v63, 0LL, v51, v42, &v52);
  *(_QWORD *)&v48[1] = v22;
  v45 = (v52 & 4) != 0;
  if ( (v52 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 16) |= 0x8000000u;
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 3031094LL);
  }
  if ( v22 == *(_QWORD *)(*(_QWORD *)(v21 + 48) + 184LL) || v22 == *(_QWORD *)(*(_QWORD *)(v21 + 56) + 184LL) )
  {
    _InterlockedAdd((_DWORD *)&xmmword_140098F50 + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16459;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
    v22 = *(_QWORD *)&v48[1];
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v21 + 48) + 184LL), 0);
  v44 = 0;
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, v22, 0LL, 0);
  v43 = 1;
  v23 = 0;
  v54 = 0;
  while ( v23 < 2 )
  {
    if ( *(_QWORD *)(a1 + 8LL * v23 + 40) == v22 )
    {
      v46 = 1;
      goto LABEL_36;
    }
    v54 = ++v23;
  }
  v46 = 0;
LABEL_36:
  if ( a1 )
  {
    v24 = 0;
    v55 = 0;
    while ( v24 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v24 + 40) == v22 )
      {
        *(_QWORD *)(a1 + 8LL * v24 + 40) = 0LL;
      }
      v55 = ++v24;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  *(_DWORD *)(v22 + 4) |= 0x400000u;
  NtfsPinMftRecord((_LIST_ENTRY *)a1, v21, (int *)&v51, 1, &Bcb, (PVOID *)&v57, 0LL);
  v25 = *(_DWORD *)(v22 + 4);
  if ( (v25 & 0x2000001) != 0 )
  {
    *(_DWORD *)(a1 + 16) |= 0x8000000u;
    NtfsRaiseStatusInternal(a1, 0xC00000D8, 0LL, 0LL, 3031178LL);
  }
  v26 = 0LL;
  if ( (v57[22] & 1) == 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 3, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16543;
    *(_QWORD *)(a3 + 96) |= 0x4000uLL;
    v27 = *(_QWORD *)(a2 + 112) | 1LL;
LABEL_48:
    *(_QWORD *)(a2 + 112) = v27;
    v7 = *(_QWORD *)&v48[1];
    v19 = (__int64)v63;
    goto LABEL_104;
  }
  if ( *((_WORD *)v57 + 8) != HIWORD(v51) )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16561;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    v27 = *(_QWORD *)(a2 + 112) | 2LL;
    goto LABEL_48;
  }
  if ( (v25 & 0x20100) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&xmmword_140098F50 + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16576;
    *(_QWORD *)(a3 + 96) |= 0x40000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
  }
  v28 = *(_QWORD *)&v48[1];
  if ( (*(_BYTE *)(*(_QWORD *)&v48[1] + 4LL) & 4) != 0 && (v52 & 1) != 0 )
  {
    if ( Bcb )
    {
      CcUnpinData(Bcb);
      Bcb = 0LL;
    }
    _InterlockedAdd((_DWORD *)&xmmword_140098F50 + 3, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16591;
    *(_QWORD *)(a3 + 96) |= 0x10000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, (__int64 *)a3, 0);
    v28 = *(_QWORD *)&v48[1];
  }
  NtfsVerifyAndFixMftBitmap((_LIST_ENTRY *)a1, (_QWORD *)(v28 + 8), a3);
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(v28, v26, 0);
    v26 = (__int64)NextChildScb;
    v61[12] = NextChildScb;
    if ( !NextChildScb )
    {
      break;
    }
    if ( (NextChildScb[128] & 0x42) == 2 )
    {
      *(_DWORD *)(a2 + 16) |= 0x4000u;
    }
    if ( (NextChildScb[128] & 0x1000040) == 0 )
    {
      NtfsVerifyAndFixScb((_QWORD *)a1, (__int64)NextChildScb, a2, (__int64 *)a3);
    }
  }
  v62[2] = Bcb;
  v62[1] = v57;
  Bcb = 0LL;
  NtfsVerifyAndFixFileRecord((_LIST_ENTRY *)a1, v28, (LARGE_INTEGER *)v57, (__int64)v62, a2, (int *)a3);
  NtfsCleanupAttributeContext(v30, v62);
  v47 = 0;
  v31 = *(_DWORD *)(a3 + 12);
  if ( (v31 & 1) != 0 )
  {
    NtfsUpdateFcbAndScb((_LIST_ENTRY *)a1, v28, v31, *(unsigned __int16 *)(v56 + 2));
  }
  v19 = (__int64)v63;
  v32 = (__int64)(v63 + 82);
  ExAcquirePushLockSharedEx(v63 + 82, 0);
  _InterlockedDecrement((volatile signed __int32 *)(v28 + 28));
  ExReleasePushLockEx(v32, 0LL);
  v33 = 0;
  v45 = 0;
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( *(_QWORD *)(v19 + 40)
    && (v34 = *(_DWORD *)(a3 + 8)) != 0
    && *(_DWORD *)(a3 + 20)
    && (*(_DWORD *)(a3 + 12) & 2) == 0 )
  {
    v7 = *(_QWORD *)&v48[1];
    NtfsPostUsnChangeWithOverrideOption(a1, *(__int64 *)&v48[1], v34, 0, 0LL, 0LL, 0LL);
    NtfsWriteUsnJournalChanges(a1);
    NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  }
  else
  {
    v7 = *(_QWORD *)&v48[1];
  }
  if ( *(_DWORD *)(v19 + 2436) && (*(_DWORD *)(a3 + 12) & 2) == 0 && (*(_DWORD *)a3 || *(_DWORD *)(a3 + 4)) )
  {
    LOBYTE(v63) = 0;
    memset(v61, 0, 0x48uLL);
    LODWORD(v61[0]) = 3;
    LOBYTE(v61[4]) = (_DWORD)v51 == 5;
    v61[3] = (void *)0x5000000000005LL;
    NtfsWalkUpTree(a1, v7, NtfsBuildRelativeName, (__int64)v61, 0);
    LODWORD(v56) = (unsigned __int16)(LOWORD(v61[1]) - WORD2(v61[4]));
    v35 = v56 - 2;
    if ( (unsigned int)v56 < 4 )
    {
      v35 = LOWORD(v61[1]) - WORD2(v61[4]);
    }
    Size = v35;
    WORD1(v59) = v35;
    LOWORD(v59) = v35;
    PoolWithTag = ExAllocatePoolWithTag(NonPagedPoolNx, v35, 'HFtN');
    v61[13] = PoolWithTag;
    v60 = PoolWithTag;
    if ( PoolWithTag && v61[8] )
    {
      memmove(PoolWithTag, v61[2], Size);
      NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v61[8] + 23), 0LL, 5);
      v33 = 1;
      NtfsReportDirNotify(
        a1,
        (__int64)v61[8],
        *(_QWORD *)(v7 + 96),
        (unsigned __int16 *)&v61[1],
        v56,
        0LL,
        *(_DWORD *)a3,
        *(_DWORD *)(a3 + 4),
        0LL,
        v7);
    }
    if ( v61[8] )
    {
      if ( !v33 )
      {
        NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v61[8] + 23), 0LL, 5);
      }
      NtfsDecrementCloseCounts(a1, (__int64)v61[8], 0LL, 0, 0, 0, (char *)&v63);
      if ( !(_BYTE)v63 )
      {
        NtfsReleaseFcbEx(a1, *((_QWORD *)v61[8] + 23), 0);
      }
    }
    if ( v61[2] )
    {
      ExFreePoolWithTag(v61[2], 0);
      v61[2] = 0LL;
    }
    if ( PoolWithTag )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      v60 = 0LL;
    }
  }
  if ( (*(_DWORD *)(a3 + 12) & 2) != 0 && !*(_DWORD *)(v7 + 24) )
  {
    LOBYTE(v48[0]) = 0;
    NtfsTeardownStructures(a1, v7, 0LL, 1, (char *)v48);
    if ( LOBYTE(v48[0]) )
    {
      v43 = 0;
    }
  }
LABEL_104:
  if ( v7 )
  {
    if ( v43 && v46 )
    {
      for ( i = 0; i < 2; ++i )
      {
        if ( *(_QWORD *)(a1 + 8LL * i + 40) )
        {
          NtfsReleaseSingleFileLocksInIrpContext(a1);
          break;
        }
      }
      for ( j = 0; j < 2; ++j )
      {
        v39 = *(_QWORD *)(a1 + 8LL * j + 40);
        if ( !v39 || v39 == v7 )
        {
          *(_QWORD *)(a1 + 8LL * j + 40) = v7;
          break;
        }
      }
    }
    if ( v45 )
    {
      ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(v7 + 96) + 656LL), 0);
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v7 + 96) + 656LL, 0LL);
      v7 = *(_QWORD *)&v48[1];
    }
    if ( v43 )
    {
      v40 = *(_DWORD *)(v7 + 8);
      if ( (!v40 || v40 == 6) && !*(_WORD *)(v7 + 12) )
      {
        NtfsReleaseFcbWithPaging(a1, v7);
        v43 = 0;
      }
      if ( v43 && !*(_DWORD *)(a1 + 24) && ((*(_BYTE *)(v7 + 4) & 1) != 0 || (v52 & 1) == 0) && !*(_DWORD *)(v7 + 24) )
      {
        LOBYTE(v64) = 0;
        NtfsTeardownStructures(a1, v7, 0LL, 1, (char *)&v64);
      }
    }
  }
  v41 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v47 )
  {
    NtfsCleanupAttributeContext((__int64)v41, v62);
  }
  if ( v44 )
  {
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v19 + 48) + 184LL), 0);
  }
}
