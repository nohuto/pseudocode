/*
 * XREFs of TxfPrepareFileForTxfLogging @ 0x1401AAE88
 * Callers:
 *     NtfsPreRequestProcessingExtend @ 0x140005560 (NtfsPreRequestProcessingExtend.c)
 *     TxfPrepareFileForPotentialTxLinkDelete @ 0x1401642B8 (TxfPrepareFileForPotentialTxLinkDelete.c)
 *     TxfOpenFileProcessing @ 0x14018D1F0 (TxfOpenFileProcessing.c)
 *     NtfsSetLinkInfo @ 0x1401CFCA0 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x140219330 (NtfsSetRenameInfo.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAcquireSharedFcb @ 0x140019500 (NtfsAcquireSharedFcb.c)
 *     NtfsGetNextChildScb @ 0x14001C450 (NtfsGetNextChildScb.c)
 *     NtfsFindMatchingLcbPair @ 0x140034800 (NtfsFindMatchingLcbPair.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfClearTxfDataAttribute @ 0x14010C098 (TxfClearTxfDataAttribute.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsLookupExternalAttribute @ 0x1401552D0 (NtfsLookupExternalAttribute.c)
 *     NtfsBuildNormalizedNameWithTxfIsolation @ 0x140169C60 (NtfsBuildNormalizedNameWithTxfIsolation.c)
 *     NtfsWalkUpTree @ 0x140169D40 (NtfsWalkUpTree.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     TxfCreateTxfFcb @ 0x140184400 (TxfCreateTxfFcb.c)
 *     TxfPostTransactionRelatedWorkItem @ 0x1401901BC (TxfPostTransactionRelatedWorkItem.c)
 *     TxfReadTxfDataAttribute @ 0x14019DC34 (TxfReadTxfDataAttribute.c)
 *     LfsFlushToLsnWithoutDiskCacheFlush @ 0x1401A8754 (LfsFlushToLsnWithoutDiskCacheFlush.c)
 *     TxfAddTxfDataAttribute @ 0x1401AA98C (TxfAddTxfDataAttribute.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     TxfAddTxfFileId @ 0x1401DB2B0 (TxfAddTxfFileId.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1401DC034 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfBuildNameWalkUpFunction @ 0x140269A90 (TxfBuildNameWalkUpFunction.c)
 *     TxfSearchNoRenameList @ 0x140269D6C (TxfSearchNoRenameList.c)
 *     TxfAddTxfFcbToNoRenameList @ 0x1402701C0 (TxfAddTxfFcbToNoRenameList.c)
 *     TxfGetImplicitTrans @ 0x140276654 (TxfGetImplicitTrans.c)
 */

void __fastcall TxfPrepareFileForTxfLogging(
        __int64 a1,
        PERESOURCE a2,
        __int64 a3,
        _QWORD *a4,
        __int64 a5,
        char a6,
        char a7,
        char a8)
{
  PERESOURCE *TxfFcb; // rbx
  char v12; // r15
  _DWORD *v13; // r12
  char v15; // r15
  char *v16; // r10
  __int64 v17; // rbx
  unsigned int v18; // eax
  __int64 v19; // rcx
  PVOID *v20; // r15
  __int16 *Scb; // rsi
  __int64 v22; // r14
  char *v23; // r12
  __int64 v24; // rbx
  __int64 v25; // r8
  int v26; // edx
  int v27; // edx
  __int64 v28; // rbx
  _QWORD *NextChildScb; // rax
  _QWORD *MatchingLcbPair; // rax
  UNICODE_STRING *v31; // r10
  char v32; // al
  int v33; // edx
  __int64 v34; // rdx
  char v35; // al
  __int64 v36; // rdx
  __int64 *v37; // rbx
  __int64 v38; // rax
  __int64 v39; // rdx
  int v40; // r8d
  BOOL v41; // ecx
  size_t v42; // [rsp+38h] [rbp-170h]
  char v43; // [rsp+50h] [rbp-158h]
  int v44; // [rsp+70h] [rbp-138h]
  __int64 v45; // [rsp+78h] [rbp-130h] BYREF
  __int128 v46; // [rsp+80h] [rbp-128h] BYREF
  __int128 v47; // [rsp+90h] [rbp-118h]
  PVOID P[2]; // [rsp+A0h] [rbp-108h]
  __int64 v49; // [rsp+B0h] [rbp-F8h]
  __int64 v50; // [rsp+B8h] [rbp-F0h]
  __int128 v51; // [rsp+C0h] [rbp-E8h] BYREF
  int v52; // [rsp+D0h] [rbp-D8h]
  _OWORD v53[3]; // [rsp+D8h] [rbp-D0h] BYREF
  __int64 v54; // [rsp+108h] [rbp-A0h]
  _QWORD v55[19]; // [rsp+110h] [rbp-98h] BYREF

  DWORD1(v46) = 0;
  TxfFcb = *(PERESOURCE **)(a3 + 328);
  v44 = 0;
  v45 = 0LL;
  v51 = 0LL;
  v43 = 0;
  v12 = 0;
  memset(v55, 0, 0x58uLL);
  v13 = (_DWORD *)(a3 + 8);
  if ( !TxfFcb )
  {
    TxfFcb = (PERESOURCE *)TxfCreateTxfFcb(
                             *(_QWORD *)(a3 + 96),
                             *(volatile signed __int32 **)(a3 + 320),
                             (_QWORD *)(a3 + 8),
                             *(_WORD *)(a3 + 4) & 0x400,
                             0,
                             0);
    *(_QWORD *)(a3 + 328) = TxfFcb;
  }
  if ( *v13 == 5 || *(_DWORD *)(*(_QWORD *)(a3 + 320) + 88LL) == *v13 )
    return;
  v46 = 0LL;
  v47 = 0LL;
  P[0] = 0LL;
  v49 = 0LL;
  LODWORD(v46) = 2;
  P[1] = a2;
  ExAcquireResourceSharedLite(TxfFcb[17], 1u);
  if ( TxfFcb[19] && TxfFcb[3] == a2 )
  {
    if ( !a4 )
      goto LABEL_109;
    if ( *(_WORD *)(a3 + 190) != 1
      && !ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 184LL) + 104LL) + 64LL)) )
    {
      NtfsAcquireSharedFcb(a1, *(_QWORD *)(a4[3] + 184LL), a4[3], 0);
      v12 = 1;
    }
    if ( *(_WORD *)(a3 + 190) == 1
      || ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(a4[3] + 184LL) + 104LL) + 64LL))
      && (v38 = *(_QWORD *)(a4[3] + 184LL), (v39 = *(_QWORD *)(v38 + 328)) != 0)
      && ((v40 = *(_DWORD *)(v38 + 8), v40 == 5) ? (v41 = 1) : (v41 = *(_DWORD *)(*(_QWORD *)(v38 + 320) + 88LL) == v40),
          v41 || *(PERESOURCE *)(v39 + 24) == a2 || (unsigned __int8)TxfSearchNoRenameList(a2)) )
    {
LABEL_109:
      if ( v12 )
        NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 184LL), 0);
      ExReleaseResourceLite(TxfFcb[17]);
      return;
    }
    if ( v12 )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 184LL), 0);
    a6 = 0;
    v15 = 1;
  }
  else
  {
    v15 = 0;
  }
  ExReleaseResourceLite(TxfFcb[17]);
  v16 = 0LL;
  if ( a8 )
  {
    *((_QWORD *)TxfPostTransactionRelatedWorkItem(a1, a6 != 0 ? 4096 : 2048, (__int64)a2, 0, 0) + 5) = *(_QWORD *)(a3 + 8);
    if ( v15 )
      *((_QWORD *)TxfPostTransactionRelatedWorkItem(a1, 2048, (__int64)a2, 0, 0) + 5) = *(_QWORD *)(*(_QWORD *)(a4[3] + 184LL)
                                                                                                  + 8LL);
    ExRaiseStatus(-1073741608);
  }
  v17 = a3;
  *((_QWORD *)&v47 + 1) = a3;
  if ( (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
  {
    NextChildScb = 0LL;
    do
    {
      NextChildScb = NtfsGetNextChildScb(a3, (__int64)NextChildScb, 0);
      v44 = (int)NextChildScb;
    }
    while ( NextChildScb && *((_DWORD *)NextChildScb + 64) != 160 );
  }
  if ( a4 )
  {
    v28 = a4[24];
    v50 = v28;
    if ( (*(_BYTE *)(v28 + 65) & 3) == 2 )
    {
      MatchingLcbPair = NtfsFindMatchingLcbPair(a4);
      if ( MatchingLcbPair )
      {
        v28 = MatchingLcbPair[24];
        v50 = v28;
      }
      else
      {
        v32 = NtfsLookupInFileRecord(
                a1,
                a3,
                (_DWORD *)(a3 + 8),
                48,
                v31,
                (__int64)v31,
                (char)v31,
                v31,
                (int)v31,
                (__int64)v55);
        while ( v32 )
        {
          v28 = v55[0] + *(unsigned __int16 *)(v55[0] + 20LL);
          v50 = v28;
          if ( (*(_BYTE *)(v28 + 65) & 3) == 1 )
            break;
          if ( v55[5] )
          {
            LODWORD(v42) = 0;
            v32 = NtfsLookupExternalAttribute(a1, a3, 0x30u, 0LL, 0LL, 0, 0LL, v42, (__int64)v55);
          }
          else
          {
            v32 = NtfsLookupInFileRecord(a1, a3, 0LL, 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v55);
          }
        }
      }
    }
    v18 = TxfBuildNameWalkUpFunction(a1, a3, v44, v28, (__int64)&v46);
    v17 = *(_QWORD *)(a4[3] + 184LL);
    v16 = 0LL;
  }
  else
  {
    v18 = 0;
  }
  v19 = (unsigned int)v16;
  if ( !v15 )
    v19 = v18;
  if ( !(_DWORD)v19 )
  {
    if ( a4 )
    {
      if ( ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(v17 + 104) + 64LL)) )
      {
        v33 = *(_DWORD *)(v17 + 8);
        v19 = v33 == 5 || *(_DWORD *)(*(_QWORD *)(v17 + 320) + 88LL) == v33;
        if ( ((_DWORD)v19
           || (v34 = *(_QWORD *)(v17 + 328)) != 0
           && (*(PERESOURCE *)(v34 + 24) == a2 || (unsigned __int8)TxfSearchNoRenameList(a2)))
          && (*(_DWORD *)(a3 + 4) & 0x40000) != 0 )
        {
          v43 = 1;
        }
        else
        {
          v35 = NtfsAcquireExclusiveFcb(a1, v17, 0LL, 2);
          v16 = 0LL;
          if ( v35 )
            goto LABEL_44;
          if ( !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 96) + 2160LL)) )
          {
            *(_DWORD *)(a1 + 12) |= 0x100u;
            NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626479LL);
          }
          NtfsReleaseFcbEx(a1, *(_QWORD *)(a4[3] + 184LL), 0);
          if ( a5 )
            *(_DWORD *)(a5 + 156) &= ~0x400u;
          NtfsAcquireExclusiveFcb(a1, v17, 0LL, 0);
          NtfsAcquireSharedFcb(a1, v17, 0LL, 0);
        }
      }
      else
      {
        NtfsAcquireExclusiveFcb(a1, v17, 0LL, 0);
      }
      v16 = 0LL;
    }
LABEL_44:
    if ( v43 == (_BYTE)v16 )
    {
      NtfsWalkUpTree(
        a1,
        v17,
        (__int64 (__fastcall *)(__int64, __int64, __int64, __int64, __int64))TxfBuildNameWalkUpFunction,
        (__int64)&v46,
        1);
      v16 = 0LL;
      if ( a4 )
      {
        NtfsReleaseFcbEx(a1, v17, 0);
        v16 = 0LL;
      }
    }
  }
  if ( v49 )
  {
    LfsFlushToLsnWithoutDiskCacheFlush(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL), v49, 0, 0LL);
    v16 = 0LL;
  }
  v20 = (PVOID *)P[0];
  if ( v43 )
  {
    Scb = (__int16 *)a4[3];
    v22 = *((_QWORD *)Scb + 23);
  }
  else
  {
    Scb = (__int16 *)*((_QWORD *)P[0] + 1);
    v22 = *((_QWORD *)P[0] + 2);
  }
  v23 = (char *)P[0];
  if ( !v43 )
  {
    P[0] = *(PVOID *)P[0];
    ExFreePoolWithTag(v20, 0);
    v20 = (PVOID *)P[0];
    v23 = (char *)P[0];
    v16 = 0LL;
  }
  v24 = (__int64)v16;
  while ( v23 )
  {
    v24 = *((_QWORD *)v23 + 2);
    WORD1(v51) = *((_WORD *)v23 + 12);
    LOWORD(v51) = WORD1(v51);
    *((_QWORD *)&v51 + 1) = v23 + 26;
    memset(v53, 0, sizeof(v53));
    v54 = 0LL;
    if ( TxfReadTxfDataAttribute(a1, v24, (__int64)v53) )
    {
      v52 = HIDWORD(v53[0]);
      if ( HIDWORD(v53[0]) != *(_DWORD *)(*(_QWORD *)(v24 + 320) + 584LL) )
      {
        TxfClearTxfDataAttribute(a1, v24);
        v36 = *(_QWORD *)(v24 + 320);
        if ( v36 != *(_QWORD *)(*(_QWORD *)(v36 + 16) + 6248LL) )
          TxfAddTxfDataAttribute(a1, v36, v24, 0LL, *(_DWORD *)(v36 + 88) == *(_DWORD *)(v24 + 8), 0, 0LL);
        NtfsCheckpointCurrentTransaction(a1);
      }
    }
    if ( (*(_DWORD *)(v24 + 4) & 0x40000) == 0 )
    {
      if ( v43 && !ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(a3 + 96) + 2160LL)) )
      {
        *(_DWORD *)(a1 + 12) |= 0x100u;
        NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 2626699LL);
      }
      v26 = v45;
      if ( !v45 )
      {
        TxfGetImplicitTrans(a1, *(_QWORD *)(a3 + 320), v25, &v45);
        v26 = v45;
        if ( !v45 )
        {
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(a1, 0xC0190005, 0x28149Fu);
          NtfsRaiseStatusInternal(a1, -1072103419, 0, 0, 2626719LL);
        }
      }
      TxfAddTxfFileId(a1, v26, v24, (_DWORD)Scb, (__int64)&v51);
    }
    v27 = *(_DWORD *)(v24 + 8);
    v16 = 0LL;
    v19 = v27 == 5 || *(_DWORD *)(*(_QWORD *)(v24 + 320) + 88LL) == v27;
    if ( !(_DWORD)v19 && (a7 || v24 != *((_QWORD *)&v47 + 1)) )
    {
      TxfAddTxfFcbToNoRenameList(a2, v24);
      v16 = 0LL;
    }
    if ( v24 == a3 )
    {
      if ( (*(_DWORD *)(v24 + 176) & 0x10000000) == 0 || v43 || Scb && Scb[328] )
        break;
      NtfsReleaseFcbEx(a1, v22, 0);
      v22 = (__int64)v20[2];
      v24 = 0LL;
    }
    else
    {
      NtfsReleaseFcbEx(a1, v22, 0);
      v22 = (__int64)v20[2];
    }
    Scb = (__int16 *)*((_QWORD *)v23 + 1);
    P[0] = *v20;
    ExFreePoolWithTag(v20, 0);
    v20 = (PVOID *)P[0];
    v23 = (char *)P[0];
    v16 = 0LL;
  }
  if ( a6 != (_BYTE)v16 )
  {
    if ( !Scb )
    {
      Scb = NtfsCreateScb(a1, v22, 160, &NtfsFileNameIndex, (char)v16, (__int64)v16, v16);
      v16 = 0LL;
    }
    if ( Scb[328] == (_WORD)v16 )
    {
      NtfsBuildNormalizedNameWithTxfIsolation(
        a1,
        *((_QWORD *)Scb + 23),
        (__int64)Scb,
        0,
        (__int64)v16,
        (__int64)v16,
        (_OWORD *)Scb + 41);
      LOBYTE(v16) = 0;
    }
    TxfAllocateAndStoreNameForTxfLogging(a1, (_DWORD)Scb, a3, (unsigned __int64)&v51 & -(__int64)(v24 != 0), (char)v16);
    v16 = 0LL;
  }
  while ( P[0] != v16 )
  {
    v37 = (__int64 *)P[0];
    P[0] = *(PVOID *)P[0];
    NtfsReleaseFcbEx(a1, v37[2], 0);
    ExFreePoolWithTag(v37, 0);
    v16 = 0LL;
  }
  if ( v22 )
  {
    if ( v43 == (_BYTE)v16 )
      NtfsReleaseFcbEx(a1, v22, 0);
  }
  NtfsCleanupAttributeContext(v19, v55);
}
