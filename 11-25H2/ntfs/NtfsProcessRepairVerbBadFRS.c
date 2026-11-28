/*
 * XREFs of NtfsProcessRepairVerbBadFRS @ 0x1400F0A28
 * Callers:
 *     NtfsRepairItem @ 0x1400F7470 (NtfsRepairItem.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireFcbWithPaging @ 0x140016F20 (NtfsAcquireFcbWithPaging.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsReleaseSingleFileLocksInIrpContext @ 0x14001BD80 (NtfsReleaseSingleFileLocksInIrpContext.c)
 *     NtfsReleaseFcbWithPaging @ 0x14001BE60 (NtfsReleaseFcbWithPaging.c)
 *     NtfsGetNextChildScb @ 0x14001C450 (NtfsGetNextChildScb.c)
 *     NtfsDecrementCloseCounts @ 0x14001D160 (NtfsDecrementCloseCounts.c)
 *     NtfsUpdateFcbAndScb @ 0x1400508C0 (NtfsUpdateFcbAndScb.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsRepairCheckpointCurrentTransaction @ 0x1400BAF40 (NtfsRepairCheckpointCurrentTransaction.c)
 *     NtfsRepairDeleteIndexEntryByFileReference @ 0x1400F6678 (NtfsRepairDeleteIndexEntryByFileReference.c)
 *     NtfsVerifyAndFixFileRecord @ 0x1400FAA34 (NtfsVerifyAndFixFileRecord.c)
 *     NtfsVerifyAndFixScb @ 0x1400FBC78 (NtfsVerifyAndFixScb.c)
 *     NtfsWriteUsnJournalChanges @ 0x1401548E0 (NtfsWriteUsnJournalChanges.c)
 *     NtfsQueryMftRecord @ 0x140156BB0 (NtfsQueryMftRecord.c)
 *     NtfsTeardownStructures @ 0x140157BD0 (NtfsTeardownStructures.c)
 *     NtfsCreateFcb @ 0x140158740 (NtfsCreateFcb.c)
 *     NtfsWalkUpTree @ 0x140169D40 (NtfsWalkUpTree.c)
 *     NtfsReportDirNotify @ 0x1401A4880 (NtfsReportDirNotify.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsPostUsnChangeWithOverrideOption @ 0x1401D6330 (NtfsPostUsnChangeWithOverrideOption.c)
 *     NtfsPinMftRecord @ 0x14020A018 (NtfsPinMftRecord.c)
 *     NtfsVerifyAndFixMftBitmap @ 0x140245664 (NtfsVerifyAndFixMftBitmap.c)
 *     NtfsRepairLogAddMsg @ 0x140293D0C (NtfsRepairLogAddMsg.c)
 *     NtfsRepairRedirect @ 0x14029CD6C (NtfsRepairRedirect.c)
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
  _QWORD *v13; // rcx
  signed __int64 v14; // r8
  _DWORD *v15; // rdx
  bool v16; // zf
  char v17; // bl
  _QWORD *v18; // r13
  __int64 v19; // rax
  _QWORD *v20; // r15
  __int64 Fcb; // rbx
  int v22; // r9d
  unsigned int v23; // ecx
  unsigned int v24; // eax
  int v25; // edx
  __int64 v26; // rbx
  __int64 v27; // rax
  __int64 v28; // r15
  _DWORD *NextChildScb; // rax
  __int64 v30; // rcx
  int v31; // r8d
  _QWORD *v32; // rbx
  char v33; // bl
  int v34; // r8d
  unsigned __int16 v35; // ax
  PVOID PoolWithTag; // rsi
  unsigned int i; // ecx
  unsigned int j; // eax
  __int64 v39; // rdx
  int v40; // eax
  PVOID v41; // rcx
  char v42; // [rsp+50h] [rbp-178h]
  char v43; // [rsp+51h] [rbp-177h]
  bool v44; // [rsp+52h] [rbp-176h]
  char v45; // [rsp+53h] [rbp-175h]
  char v46; // [rsp+55h] [rbp-173h]
  _WORD v47[5]; // [rsp+56h] [rbp-172h] BYREF
  __int16 v48; // [rsp+60h] [rbp-168h] BYREF
  PVOID Bcb; // [rsp+68h] [rbp-160h] BYREF
  __int64 v50; // [rsp+70h] [rbp-158h] BYREF
  int v51; // [rsp+78h] [rbp-150h] BYREF
  int v52; // [rsp+7Ch] [rbp-14Ch] BYREF
  unsigned int v53; // [rsp+84h] [rbp-144h]
  unsigned int v54; // [rsp+88h] [rbp-140h]
  __int64 v55; // [rsp+90h] [rbp-138h]
  __int64 v56; // [rsp+98h] [rbp-130h] BYREF
  size_t Size; // [rsp+A0h] [rbp-128h]
  __int64 v58; // [rsp+A8h] [rbp-120h]
  PVOID v59; // [rsp+B0h] [rbp-118h]
  void *v60[14]; // [rsp+C0h] [rbp-108h] BYREF
  _QWORD v61[12]; // [rsp+130h] [rbp-98h] BYREF
  _QWORD *v62; // [rsp+1D8h] [rbp+10h] BYREF
  __int64 v63; // [rsp+1E8h] [rbp+20h] BYREF

  v55 = *(_QWORD *)(a2 + 96);
  v50 = *(_QWORD *)(v55 + 32);
  v6 = *(_QWORD **)(a1 + 96);
  v62 = v6;
  v60[10] = v6;
  v45 = 0;
  v7 = 0LL;
  *(_QWORD *)&v47[1] = 0LL;
  Bcb = 0LL;
  v42 = 0;
  v44 = 0;
  v51 = 0;
  v56 = 0LL;
  v48 = 0;
  v52 = 0;
  v58 = 0LL;
  v59 = 0LL;
  memset(v61, 0, 0x58uLL);
  v46 = 1;
  v8 = *(_WORD *)(v55 + 2) | 0x10;
  *(_WORD *)(v55 + 2) = v8;
  v9 = (_DWORD *)(a2 + 16);
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    NtfsRepairLogAddMsg(a3, 25013LL, L"%I64x%x%x", v50, v8, *v9);
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
  }
  v10 = (_DWORD *)(a2 + 16);
  v11 = (unsigned int)v50;
  if ( (_DWORD)v50 == 6 )
    goto LABEL_7;
  v12 = v6[22];
  if ( v12 && (_DWORD)v50 == *(_DWORD *)(*(_QWORD *)(v12 + 184) + 8LL) )
  {
    v10 = (_DWORD *)(a2 + 16);
LABEL_7:
    _InterlockedAdd((_DWORD *)&xmmword_140098F50 + 2, 1u);
    *v9 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16187;
    *(_QWORD *)(a3 + 96) |= 0x8000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v11 = (unsigned int)v50;
    v7 = *(_QWORD *)&v47[1];
  }
  Size = v11 << *((_BYTE *)v62 + 492);
  v60[11] = (void *)Size;
  NtfsAcquireSharedFcb(a1, *(_QWORD *)(v62[6] + 184LL), 0LL, 0);
  v43 = 1;
  v13 = v62;
  v14 = *(_QWORD *)(v62[6] + 32LL);
  v15 = (_DWORD *)(a2 + 16);
  v16 = Size == v14;
  if ( (__int64)Size >= v14 )
    goto LABEL_100;
  v15 = v10;
  if ( WORD2(v50) )
  {
    v16 = Size == v14;
LABEL_100:
    if ( v16 && WORD2(v50) )
    {
      _InterlockedAdd((volatile signed __int32 *)&NtfsRepairStatistics, 1u);
      v7 = *(_QWORD *)&v47[1];
    }
    *v15 |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16229;
    *(_QWORD *)(a3 + 96) |= 0x400uLL;
    *(_QWORD *)(a2 + 112) |= 4uLL;
    v18 = v13;
    goto LABEL_104;
  }
  NtfsQueryMftRecord(a1, (_DWORD)v62, (unsigned int)&v50, 0, (__int64)&v48, 0LL, (__int64)&v52);
  if ( (*v9 & 0x400) != 0
    && (*(_QWORD *)(a2 + 64) & 0xFFFFFFFFFFFFLL) != 0
    && (NtfsReleaseFcbEx(a1, *(_QWORD *)(v62[6] + 184LL), 0),
        v17 = NtfsRepairDeleteIndexEntryByFileReference(a1, a3),
        NtfsAcquireSharedFcb(a1, *(_QWORD *)(v62[6] + 184LL), 0LL, 0),
        v43 = 1,
        v17) )
  {
    *(_DWORD *)(a3 + 12) |= 0x20u;
    *(_QWORD *)(a2 + 112) |= 0x400uLL;
    *(_QWORD *)(a3 + 80) |= 1uLL;
    NtfsRepairLogAddMsg(a3, 27094LL, L"%I64x%I64x", *(_QWORD *)(a2 + 64), v50);
    NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
    if ( (v52 & 1) == 0 )
    {
LABEL_14:
      v18 = v62;
      goto LABEL_104;
    }
  }
  else if ( (v52 & 1) == 0 )
  {
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 1, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16359;
    *(_QWORD *)(a3 + 96) |= 0x800uLL;
    *(_QWORD *)(a2 + 112) |= 1uLL;
    v7 = *(_QWORD *)&v47[1];
    goto LABEL_14;
  }
  if ( (v52 & 2) == 0 )
  {
    _InterlockedAdd((volatile signed __int32 *)&xmmword_140098F50, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16378;
    *(_QWORD *)(a3 + 96) |= 0x2000uLL;
    v19 = *(_QWORD *)(a2 + 112) | 8LL;
LABEL_20:
    *(_QWORD *)(a2 + 112) = v19;
    v7 = *(_QWORD *)&v47[1];
    v18 = v62;
    goto LABEL_104;
  }
  if ( (*(_DWORD *)(a3 + 12) & 0x20) != 0 )
  {
    HIWORD(v50) = v48;
    *(_WORD *)(a2 + 62) = v48;
  }
  if ( v48 != HIWORD(v50) )
  {
    _InterlockedAdd((_DWORD *)&NtfsRepairStatistics + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16402;
    *(_QWORD *)(a3 + 96) |= 0x1000uLL;
    v19 = *(_QWORD *)(a2 + 112) | 2LL;
    goto LABEL_20;
  }
  v20 = v62;
  Fcb = NtfsCreateFcb(a1, (_DWORD)v62, 0, v50, 38, (__int64)&v51);
  *(_QWORD *)&v47[1] = Fcb;
  v44 = (v51 & 4) != 0;
  if ( (v51 & 2) != 0 )
  {
    *(_DWORD *)(a1 + 16) |= 0x8000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3031094LL);
  }
  if ( Fcb == *(_QWORD *)(v20[6] + 184LL) || Fcb == *(_QWORD *)(v20[7] + 184LL) )
  {
    _InterlockedAdd((_DWORD *)&xmmword_140098F50 + 2, 1u);
    *(_DWORD *)(a2 + 16) |= 0x1000u;
    *(_DWORD *)(*(_QWORD *)(a3 + 40) + 24LL) = 16459;
    *(_QWORD *)(a3 + 96) |= 0x20000uLL;
    *(_QWORD *)(a2 + 112) |= 0x50uLL;
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    Fcb = *(_QWORD *)&v47[1];
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(v20[6] + 184LL), 0);
  v43 = 0;
  *(_DWORD *)(a1 + 4) |= 0x10000u;
  NtfsAcquireFcbWithPaging(a1, Fcb, 0LL, 0);
  v42 = 1;
  v23 = 0;
  v53 = 0;
  while ( v23 < 2 )
  {
    if ( *(_QWORD *)(a1 + 8LL * v23 + 40) == Fcb )
    {
      v45 = 1;
      goto LABEL_36;
    }
    v53 = ++v23;
  }
  v45 = 0;
LABEL_36:
  if ( a1 )
  {
    v24 = 0;
    v54 = 0;
    while ( v24 < 2 )
    {
      if ( *(_QWORD *)(a1 + 8LL * v24 + 40) == Fcb )
        *(_QWORD *)(a1 + 8LL * v24 + 40) = 0LL;
      v54 = ++v24;
    }
  }
  *(_DWORD *)(a1 + 4) &= ~0x10000u;
  *(_DWORD *)(Fcb + 4) |= 0x400000u;
  LOBYTE(v22) = 1;
  NtfsPinMftRecord(a1, (_DWORD)v20, (unsigned int)&v50, v22, (__int64)&Bcb, (__int64)&v56, 0LL);
  v25 = *(_DWORD *)(Fcb + 4);
  if ( (v25 & 0x2000001) != 0 )
  {
    *(_DWORD *)(a1 + 16) |= 0x8000000u;
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 3031178LL);
  }
  v26 = 0LL;
  if ( (*(_BYTE *)(v56 + 22) & 1) == 0 )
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
    v7 = *(_QWORD *)&v47[1];
    v18 = v62;
    goto LABEL_104;
  }
  if ( *(_WORD *)(v56 + 16) != HIWORD(v50) )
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
    NtfsRepairRedirect(a1, a2, a3, 0LL);
  }
  v28 = *(_QWORD *)&v47[1];
  if ( (*(_BYTE *)(*(_QWORD *)&v47[1] + 4LL) & 4) != 0 && (v51 & 1) != 0 )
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
    NtfsRepairRedirect(a1, a2, a3, 0LL);
    v28 = *(_QWORD *)&v47[1];
  }
  NtfsVerifyAndFixMftBitmap(a1, v28 + 8, a3);
  while ( 1 )
  {
    NextChildScb = NtfsGetNextChildScb(v28, v26, 0);
    v26 = (__int64)NextChildScb;
    v60[12] = NextChildScb;
    if ( !NextChildScb )
      break;
    if ( (NextChildScb[128] & 0x42) == 2 )
      *(_DWORD *)(a2 + 16) |= 0x4000u;
    if ( (NextChildScb[128] & 0x1000040) == 0 )
      NtfsVerifyAndFixScb(a1, NextChildScb, a2, a3);
  }
  v61[2] = Bcb;
  v61[1] = v56;
  Bcb = 0LL;
  NtfsVerifyAndFixFileRecord(a1, v28, v56, (unsigned int)v61, a2, a3);
  NtfsCleanupAttributeContext(v30, v61);
  v46 = 0;
  v31 = *(_DWORD *)(a3 + 12);
  if ( (v31 & 1) != 0 )
    NtfsUpdateFcbAndScb(a1, v28, v31);
  v18 = v62;
  v32 = v62 + 82;
  ExAcquirePushLockSharedEx(v62 + 82, 0LL);
  _InterlockedDecrement((volatile signed __int32 *)(v28 + 28));
  ExReleasePushLockEx(v32, 0LL);
  v33 = 0;
  v44 = 0;
  *(_DWORD *)(*(_QWORD *)(a3 + 40) + 16LL) = 1;
  NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  if ( v18[5] && (v34 = *(_DWORD *)(a3 + 8)) != 0 && *(_DWORD *)(a3 + 20) && (*(_DWORD *)(a3 + 12) & 2) == 0 )
  {
    v7 = *(_QWORD *)&v47[1];
    NtfsPostUsnChangeWithOverrideOption(a1, *(_DWORD *)&v47[1], v34, 0, 0LL, 0LL, 0LL);
    NtfsWriteUsnJournalChanges(a1);
    NtfsRepairCheckpointCurrentTransaction(a1, a2, a3);
  }
  else
  {
    v7 = *(_QWORD *)&v47[1];
  }
  if ( *((_DWORD *)v18 + 609) && (*(_DWORD *)(a3 + 12) & 2) == 0 && (*(_DWORD *)a3 || *(_DWORD *)(a3 + 4)) )
  {
    LOBYTE(v62) = 0;
    memset(v60, 0, 0x48uLL);
    LODWORD(v60[0]) = 3;
    LOBYTE(v60[4]) = (_DWORD)v50 == 5;
    v60[3] = (void *)0x5000000000005LL;
    NtfsWalkUpTree(a1, v7, (unsigned int)NtfsBuildRelativeName, (unsigned int)v60, 0);
    LODWORD(v55) = (unsigned __int16)(LOWORD(v60[1]) - WORD2(v60[4]));
    v35 = v55 - 2;
    if ( (unsigned int)v55 < 4 )
      v35 = LOWORD(v60[1]) - WORD2(v60[4]);
    Size = v35;
    WORD1(v58) = v35;
    LOWORD(v58) = v35;
    PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)512, v35, 0x4846744Eu);
    v60[13] = PoolWithTag;
    v59 = PoolWithTag;
    if ( PoolWithTag && v60[8] )
    {
      memmove(PoolWithTag, v60[2], Size);
      NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v60[8] + 23), 0LL, 5);
      v33 = 1;
      NtfsReportDirNotify(
        a1,
        v60[8],
        *(_QWORD *)(v7 + 96),
        (unsigned int)&v60[1],
        v55,
        0LL,
        *(_DWORD *)a3,
        *(_DWORD *)(a3 + 4),
        0LL,
        v7);
    }
    if ( v60[8] )
    {
      if ( !v33 )
        NtfsAcquireExclusiveFcb(a1, *((_QWORD *)v60[8] + 23), 0LL, 5);
      NtfsDecrementCloseCounts(a1, (__int64)v60[8], 0LL, 0, 0, 0, (char *)&v62);
      if ( !(_BYTE)v62 )
        NtfsReleaseFcbEx(a1, *((_QWORD *)v60[8] + 23), 0);
    }
    if ( v60[2] )
    {
      ExFreePoolWithTag(v60[2], 0);
      v60[2] = 0LL;
    }
    if ( PoolWithTag )
    {
      ExFreePoolWithTag(PoolWithTag, 0);
      v59 = 0LL;
    }
  }
  if ( (*(_DWORD *)(a3 + 12) & 2) != 0 && !*(_DWORD *)(v7 + 24) )
  {
    LOBYTE(v47[0]) = 0;
    NtfsTeardownStructures(a1, (__int64)v47);
    if ( LOBYTE(v47[0]) )
      v42 = 0;
  }
LABEL_104:
  if ( v7 )
  {
    if ( v42 && v45 )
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
    if ( v44 )
    {
      ExAcquirePushLockSharedEx(*(_QWORD *)(v7 + 96) + 656LL, 0LL);
      _InterlockedDecrement((volatile signed __int32 *)(v7 + 28));
      ExReleasePushLockEx(*(_QWORD *)(v7 + 96) + 656LL, 0LL);
      v7 = *(_QWORD *)&v47[1];
    }
    if ( v42 )
    {
      v40 = *(_DWORD *)(v7 + 8);
      if ( (!v40 || v40 == 6) && !*(_WORD *)(v7 + 12) )
      {
        NtfsReleaseFcbWithPaging(a1, v7);
        v42 = 0;
      }
      if ( v42 && !*(_DWORD *)(a1 + 24) && ((*(_BYTE *)(v7 + 4) & 1) != 0 || (v51 & 1) == 0) && !*(_DWORD *)(v7 + 24) )
      {
        LOBYTE(v63) = 0;
        NtfsTeardownStructures(a1, (__int64)&v63);
      }
    }
  }
  v41 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v46 )
    NtfsCleanupAttributeContext(v41, v61);
  if ( v43 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v18[6] + 184LL), 0);
}
