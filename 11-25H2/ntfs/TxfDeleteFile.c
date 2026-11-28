/*
 * XREFs of TxfDeleteFile @ 0x14019C8A8
 * Callers:
 *     NtfsRemoveSupersededTarget @ 0x140164A80 (NtfsRemoveSupersededTarget.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     NtfsSetRenameInfo @ 0x140219330 (NtfsSetRenameInfo.c)
 * Callees:
 *     SetFlagInterlocked @ 0x140011FC0 (SetFlagInterlocked.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsReleaseExclusiveScbIfOwned @ 0x140013984 (NtfsReleaseExclusiveScbIfOwned.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsAcquireResourceExclusive @ 0x14001D3C0 (NtfsAcquireResourceExclusive.c)
 *     NtfsFindMatchingLcbPair @ 0x140034800 (NtfsFindMatchingLcbPair.c)
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAddLink @ 0x14013FE50 (NtfsAddLink.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsRemovePrefix @ 0x14015C370 (NtfsRemovePrefix.c)
 *     NtfsAddStructToRollbackList @ 0x14015C400 (NtfsAddStructToRollbackList.c)
 *     TxfRemoveLink @ 0x14019B3B0 (TxfRemoveLink.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1401D8CFC (TxfTransWriteLogArray.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1401D9D44 (TxfAddUnicodeStringToLogRec.c)
 *     TxfAddFileIdentityToLogRec @ 0x1401D9E88 (TxfAddFileIdentityToLogRec.c)
 *     TxfClearTxnVisibleReparseIsoEntry @ 0x1401DCD1C (TxfClearTxnVisibleReparseIsoEntry.c)
 *     TxfInsertReparseIsoEntry @ 0x1401DCF24 (TxfInsertReparseIsoEntry.c)
 *     TxfDereferenceTxfFcb @ 0x1401EBFD8 (TxfDereferenceTxfFcb.c)
 *     TxfConvertTxfFileIdToMungedName @ 0x1401EDEF0 (TxfConvertTxfFileIdToMungedName.c)
 *     NtfsRemoveHashEntry @ 0x140210D60 (NtfsRemoveHashEntry.c)
 *     NtfsDeleteNormalizedName @ 0x140220CF0 (NtfsDeleteNormalizedName.c)
 *     NtfsReleaseQuotaControlIfOwned @ 0x140254020 (NtfsReleaseQuotaControlIfOwned.c)
 */

void __fastcall TxfDeleteFile(__int64 a1, __int64 a2, __int64 a3, int a4, char *a5, _QWORD *a6, __int64 a7)
{
  _QWORD *v10; // r14
  __int64 v11; // r12
  char *v12; // r15
  __int64 v13; // rcx
  char v14; // al
  __int16 v15; // ax
  __int64 v16; // rcx
  __int64 v17; // rcx
  _WORD *PoolWithTag; // r15
  __int16 v19; // cx
  __int64 v20; // rax
  __int16 v21; // cx
  __int16 v22; // r12
  __int64 v23; // rax
  char v24; // r12
  _QWORD *MatchingLcbPair; // rsi
  __int64 v26; // rcx
  __int64 v27; // rcx
  __int64 v28; // rsi
  __int64 v29; // rax
  __int64 v30; // r9
  _WORD *v31; // rax
  _OWORD *v32; // r12
  __int64 v33; // rax
  __int64 v34; // rcx
  __int64 v35; // rax
  _QWORD *v36; // rdx
  __int64 v37; // r15
  struct _ERESOURCE *v38; // rcx
  _WORD *v39; // rax
  int v40; // ecx
  __int64 v41; // rsi
  __int64 i; // rsi
  _QWORD *v43; // rcx
  char v44; // [rsp+70h] [rbp-298h] BYREF
  char v45; // [rsp+71h] [rbp-297h]
  char v46; // [rsp+72h] [rbp-296h]
  _WORD v47[2]; // [rsp+74h] [rbp-294h] BYREF
  char v48; // [rsp+78h] [rbp-290h]
  char v49; // [rsp+79h] [rbp-28Fh] BYREF
  __int16 v50; // [rsp+7Ah] [rbp-28Eh]
  int v51; // [rsp+7Ch] [rbp-28Ch]
  __int64 v52; // [rsp+80h] [rbp-288h] BYREF
  __int64 v53; // [rsp+88h] [rbp-280h]
  __int64 v54; // [rsp+90h] [rbp-278h]
  ULONG IsResourceAcquiredSharedLite; // [rsp+98h] [rbp-270h]
  _OWORD *v56; // [rsp+A0h] [rbp-268h]
  __int64 v57; // [rsp+A8h] [rbp-260h]
  __int64 v58; // [rsp+B0h] [rbp-258h]
  __int64 v59; // [rsp+B8h] [rbp-250h]
  _WORD *v60; // [rsp+C0h] [rbp-248h]
  _QWORD *v61; // [rsp+C8h] [rbp-240h]
  __int64 v62; // [rsp+D0h] [rbp-238h]
  __int64 v63; // [rsp+D8h] [rbp-230h]
  __int64 v64; // [rsp+E0h] [rbp-228h]
  __int64 v65; // [rsp+E8h] [rbp-220h]
  char *v66; // [rsp+F0h] [rbp-218h]
  __int64 v67; // [rsp+F8h] [rbp-210h]
  __int64 v68; // [rsp+100h] [rbp-208h]
  __int64 v69; // [rsp+110h] [rbp-1F8h]
  _QWORD v70[14]; // [rsp+120h] [rbp-1E8h] BYREF
  _QWORD v71[14]; // [rsp+190h] [rbp-178h] BYREF
  _QWORD v72[14]; // [rsp+200h] [rbp-108h] BYREF
  _WORD *v73; // [rsp+270h] [rbp-98h] BYREF
  int v74; // [rsp+278h] [rbp-90h]

  v51 = a4;
  v58 = a1;
  v62 = a2;
  v10 = a6;
  v67 = (__int64)a6;
  v69 = (__int64)a6;
  v52 = a7;
  v54 = *(_QWORD *)(a3 + 24);
  v68 = v54;
  v53 = *(_QWORD *)(a1 + 392);
  v65 = *(_QWORD *)(a2 + 96);
  v11 = v65;
  v57 = 0LL;
  v46 = 0;
  v45 = 0;
  v44 = 0;
  v56 = 0LL;
  memset(v70, 0, sizeof(v70));
  v48 = *(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL);
  v60 = 0LL;
  v50 = *(_WORD *)(a2 + 190);
  memset(v71, 0, sizeof(v71));
  memset(v72, 0, 0x64uLL);
  v49 = 0;
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v65 + 48) + 184LL)
                                                                                       + 104LL)
                                                                           + 64LL));
  if ( !a6 )
  {
    v70[1] = &v70[4];
    v70[3] = &v70[7];
    LODWORD(v70[0]) = 1572864;
    LODWORD(v70[2]) = 3407872;
    v10 = v70;
  }
  v61 = v10;
  v12 = &v44;
  if ( a5 )
    v12 = a5;
  v66 = v12;
  v13 = 2LL;
  v14 = v51;
  if ( (v51 & 2) == 0 )
  {
    NtfsAcquireExclusiveFcb(a1, a2, 0LL, 0);
    v46 = 1;
    v14 = v51;
  }
  if ( (v14 & 4) == 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, v54, 0);
    v45 = 1;
  }
  if ( !*v12 )
  {
    if ( v50 != 1 )
      goto LABEL_11;
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL), 0);
    *v12 = 1;
    v44 = 1;
  }
  if ( v50 == 1 && (*(_DWORD *)(a2 + 176) & 0x400) != 0 )
  {
    NtfsAcquireResourceExclusive(v13, *(_QWORD *)(v11 + 152), 1u);
    v57 = *(_QWORD *)(v11 + 152);
    v37 = v57;
    TxfInsertReparseIsoEntry(a1, v11, 2, v53, *(_DWORD *)(a2 + 180), *(_QWORD *)(a2 + 8), 1);
    TxfClearTxnVisibleReparseIsoEntry(v11, *(unsigned int *)(a2 + 180), *(_QWORD *)(a2 + 8), 0LL);
    if ( *(_WORD *)v37 == 1794 )
      v38 = (struct _ERESOURCE *)(*(_QWORD *)(v37 + 104) + 64LL);
    else
      v38 = *(struct _ERESOURCE **)(v37 + 8);
    ExReleaseResourceLite(v38);
    v57 = 0LL;
  }
LABEL_11:
  TxfRemoveLink(a1, a2, a3, v10, v52);
  v15 = *((_WORD *)v10 + 8);
  v16 = (__int64)(v10 + 2);
  if ( v15 )
    v16 = (__int64)v10;
  v64 = v16;
  v17 = (__int64)v10;
  if ( v15 )
    v17 = (__int64)(v10 + 2);
  v63 = v17;
  LODWORD(v52) = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xC8uLL, 0x68667854u);
  v60 = PoolWithTag;
  v73 = PoolWithTag;
  v74 = 200;
  v47[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  v19 = 0;
  if ( (*(_DWORD *)(v53 + 16) & 0x2000000) != 0 )
  {
    *PoolWithTag = 2;
    v19 = 2;
  }
  *PoolWithTag = v19 | 1;
  *((_DWORD *)PoolWithTag + 1) = 3;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a2 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a2 + 312);
  TxfAddFileIdentityToLogRec(
    a1,
    (unsigned int)&v73,
    (unsigned int)v47,
    (unsigned int)&v52,
    (__int64)(PoolWithTag + 48),
    v54);
  *((_QWORD *)PoolWithTag + 10) = *(_QWORD *)(a2 + 312);
  v20 = *(_QWORD *)(a2 + 328);
  if ( *(_QWORD *)(v20 + 152) )
    TxfAddUnicodeStringToLogRec(
      (unsigned int)&v73,
      (unsigned int)v47,
      (unsigned int)&v52,
      (_DWORD)PoolWithTag + 88,
      *(_QWORD *)(v20 + 152));
  TxfAddUnicodeStringToLogRec((unsigned int)&v73, (unsigned int)v47, (unsigned int)&v52, (_DWORD)PoolWithTag + 112, v63);
  if ( v64 )
    TxfAddUnicodeStringToLogRec(
      (unsigned int)&v73,
      (unsigned int)v47,
      (unsigned int)&v52,
      (_DWORD)PoolWithTag + 116,
      v64);
  *((_BYTE *)PoolWithTag + 176) = v48;
  *(_OWORD *)(PoolWithTag + 60) = *(_OWORD *)(a2 + 128);
  *(_OWORD *)(PoolWithTag + 68) = *(_OWORD *)(a2 + 144);
  *(_OWORD *)(PoolWithTag + 76) = *(_OWORD *)(a2 + 160);
  *((_QWORD *)PoolWithTag + 21) = *(_QWORD *)(a2 + 176);
  PoolWithTag[98] |= (*(_DWORD *)(a2 + 176) & 0x10000000) != 0;
  v21 = PoolWithTag[98] | (4 * (v51 & 1));
  PoolWithTag[98] = v21;
  v22 = v50;
  if ( v50 == 1 )
  {
    v21 |= 0x40u;
    PoolWithTag[98] = v21;
  }
  v23 = *(_QWORD *)(a2 + 328);
  if ( v23 && (*(_DWORD *)(v23 + 4) & 0x100) != 0 )
    PoolWithTag[98] = v21 | 2;
  v59 = TxfTransWriteLogArray(
          v53,
          (unsigned int)&v73,
          v47[0],
          0,
          a1,
          1,
          1,
          (*(_BYTE *)PoolWithTag & 2) != 0 ? v52 : 0,
          0LL);
  TxfUpdateTxfDataAttributeMembers(a1, *(_QWORD *)(v54 + 184));
  TxfUpdateTxfDataAttributeMembers(a1, a2);
  if ( v22 == 1 )
  {
    LOWORD(v72[8]) = (unsigned __int8)TxfConvertTxfFileIdToMungedName(a2 + 312, (char *)&v72[8] + 2);
    v30 = *(_QWORD *)(a2 + 320);
    v72[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v30 + 80) + 184LL) + 8LL);
    LODWORD(v71[0]) = 0;
    v71[1] = 0LL;
    LOWORD(v71[2]) = 2 * LOBYTE(v72[8]);
    WORD1(v71[2]) = v71[2];
    v71[3] = (char *)&v72[8] + 2;
    NtfsAddLink(a1, 0, 0, *(_QWORD *)(v30 + 80), a2, (__int64)v72, 0LL, &v49, 0LL, 0LL, (__int64)v71, 0LL);
    v31 = NtfsAddStructToRollbackList(a1, 1827, a2, 1);
    ++v31[52];
    ++v31[53];
    *((_DWORD *)v31 + 1) |= 2u;
    ++*(_WORD *)(a2 + 188);
    ++*(_WORD *)(a2 + 190);
    v32 = ExAllocateFromLookasideListEx(&TxfDeletedLinkLookasideList);
    v56 = v32;
    *v32 = 0LL;
    v32[1] = 0LL;
    *((_QWORD *)v32 + 4) = 0LL;
    *((_QWORD *)v32 + 3) = *(_QWORD *)(a2 + 312);
    *((_QWORD *)v32 + 2) = *(_QWORD *)(a2 + 240);
    v33 = *(_QWORD *)(a2 + 328);
    *((_QWORD *)v32 + 4) = v33;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v33 + 40) + 16LL) + 6176LL));
    ++*(_WORD *)(*((_QWORD *)v32 + 4) + 16LL);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v32 + 4) + 40LL) + 16LL) + 6176LL));
    ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v53 + 24) + 80LL), 1u);
    v34 = v53;
    v35 = v53 + 176;
    v36 = *(_QWORD **)(v53 + 184);
    if ( *v36 != v53 + 176 )
      __fastfail(3u);
    *(_QWORD *)v32 = v35;
    *((_QWORD *)v32 + 1) = v36;
    *v36 = v32;
    *(_QWORD *)(v35 + 8) = v32;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v34 + 24) + 80LL));
    v39 = NtfsAddStructToRollbackList(a1, 1828, *(_QWORD *)(a2 + 328), 1);
    v40 = *((_DWORD *)v39 + 1);
    if ( (v40 & 2) == 0 )
    {
      *((_QWORD *)v39 + 4) = v32;
      *((_DWORD *)v39 + 1) = v40 | 2;
    }
    v56 = 0LL;
  }
  v24 = v51;
  if ( (v51 & 0x10) != 0 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    v28 = v65;
    v29 = *(_QWORD *)(v65 + 40);
    if ( v29 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v29 + 184) + 104LL) + 64LL)) )
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v28 + 40) + 184LL), 0);
    if ( !IsResourceAcquiredSharedLite )
      NtfsReleaseExclusiveScbIfOwned(a1, *(_QWORD *)(v28 + 48));
    if ( v44 )
    {
      NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL) + 184LL), 0);
      *v66 = 0;
      v44 = 0;
    }
    NtfsReleaseQuotaControlIfOwned(a1);
  }
  if ( (v24 & 8) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 176) & 0x10000000) != 0 )
    {
      v41 = *(_QWORD *)(a2 + 64);
      if ( v41 != a2 + 64 )
      {
        for ( i = v41 - 168; i != a2 - 104; i = *(_QWORD *)(i + 168) - 168LL )
        {
          if ( *(_DWORD *)(i + 256) == 160 && *(_WORD *)(i + 656) )
            NtfsDeleteNormalizedName(a1, i);
        }
      }
    }
    MatchingLcbPair = NtfsFindMatchingLcbPair((_QWORD *)a3);
    NtfsRemovePrefix(v26, a3);
    if ( (*(_DWORD *)(a3 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry(a1, *(_QWORD *)(*(_QWORD *)(a3 + 48) + 96LL) + 4968LL, *(unsigned int *)(a3 + 184), a3);
      *(_DWORD *)(a3 + 184) = 0;
      ClearFlagInterlocked((unsigned int *)(a3 + 4), 32);
    }
    SetFlagInterlocked((unsigned int *)(a3 + 4), 2u);
    *(_DWORD *)(a3 + 180) = 0;
    *(_DWORD *)(a3 + 156) = 0;
    if ( MatchingLcbPair )
    {
      NtfsRemovePrefix(v27, (__int64)MatchingLcbPair);
      if ( (*((_DWORD *)MatchingLcbPair + 1) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          a1,
          *(_QWORD *)(MatchingLcbPair[6] + 96LL) + 4968LL,
          *((unsigned int *)MatchingLcbPair + 46),
          MatchingLcbPair);
        *((_DWORD *)MatchingLcbPair + 46) = 0;
        ClearFlagInterlocked((unsigned int *)MatchingLcbPair + 1, 32);
      }
      SetFlagInterlocked((unsigned int *)MatchingLcbPair + 1, 2u);
      *((_DWORD *)MatchingLcbPair + 45) = 0;
      *((_DWORD *)MatchingLcbPair + 39) = 0;
    }
  }
  if ( PoolWithTag )
    ExFreePoolWithTag(PoolWithTag, 0);
  if ( v45 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(v54 + 184), 0);
  if ( v46 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( !v67 )
  {
    v43 = (_QWORD *)v10[3];
    if ( v43 != v10 + 7 )
      ExFreePoolWithTag(v43, 0);
    v10[1] = v10 + 4;
    v10[3] = v10 + 7;
    *(_DWORD *)v10 = 1572864;
    *((_DWORD *)v10 + 4) = 3407872;
  }
  if ( v44 )
    NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL) + 184LL), 0);
}
