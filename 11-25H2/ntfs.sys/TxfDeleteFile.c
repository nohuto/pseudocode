/*
 * XREFs of TxfDeleteFile
 * Callers:
 *     NtfsCommonCleanup
 *     NtfsRemoveSupersededTarget
 *     NtfsSetRenameInfo
 * Callees:
 *     __security_check_cookie
 *     ClearFlagInterlocked
 *     memset
 *     NtfsAcquireExclusiveFcb
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAcquireResourceExclusive
 *     NtfsAddLink
 *     NtfsAddStructToRollbackList
 *     NtfsCheckpointCurrentTransaction
 *     NtfsDeleteNormalizedName
 *     NtfsFindMatchingLcbPair
 *     NtfsReleaseExclusiveScbIfOwned
 *     NtfsReleaseFcbEx
 *     NtfsReleaseQuotaControlIfOwned
 *     NtfsRemoveHashEntry
 *     NtfsRemovePrefix
 *     SetFlagInterlocked
 *     TxfAddFileIdentityToLogRec
 *     TxfAddUnicodeStringToLogRec
 *     TxfClearTxnVisibleReparseIsoEntry
 *     TxfConvertTxfFileIdToMungedName
 *     TxfDereferenceTxfFcb
 *     TxfInsertReparseIsoEntry
 *     TxfRemoveLink
 *     TxfTransWriteLogArray
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfDeleteFile(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        int a4,
        char *a5,
        unsigned __int16 *a6,
        __int64 a7)
{
  unsigned __int16 *v10; // r14
  __int64 v11; // r12
  char *v12; // r15
  __int64 v13; // rcx
  char v14; // al
  unsigned __int16 v15; // ax
  unsigned __int16 *v16; // rcx
  unsigned __int16 *v17; // rcx
  _WORD *PoolWithTag; // r15
  __int16 v19; // cx
  __int64 v20; // rax
  __int16 v21; // cx
  __int16 v22; // r12
  __int64 v23; // rax
  __int64 v24; // r9
  __int64 v25; // r8
  __int64 v26; // r9
  char v27; // r12
  _QWORD *MatchingLcbPair; // rsi
  __int64 v29; // rcx
  __int64 v30; // rcx
  __int64 v31; // rsi
  __int64 v32; // rax
  __int64 v33; // r9
  _WORD *v34; // rax
  _OWORD *v35; // r12
  __int64 v36; // rax
  __int64 v37; // rcx
  _LIST_ENTRY *v38; // rax
  _LIST_ENTRY *v39; // rdx
  __int64 v40; // r15
  _ERESOURCE *v41; // rcx
  _WORD *v42; // rax
  int v43; // ecx
  __int64 v44; // rsi
  __int64 i; // rsi
  unsigned __int16 *v46; // rcx
  int v47; // [rsp+20h] [rbp-2E8h]
  int v48; // [rsp+20h] [rbp-2E8h]
  char v49; // [rsp+70h] [rbp-298h] BYREF
  char v50; // [rsp+71h] [rbp-297h]
  char v51; // [rsp+72h] [rbp-296h]
  _WORD v52[2]; // [rsp+74h] [rbp-294h] BYREF
  char v53; // [rsp+78h] [rbp-290h]
  char v54; // [rsp+79h] [rbp-28Fh] BYREF
  __int16 v55; // [rsp+7Ah] [rbp-28Eh]
  int v56; // [rsp+7Ch] [rbp-28Ch]
  __int64 v57; // [rsp+80h] [rbp-288h] BYREF
  _LIST_ENTRY *Blink; // [rsp+88h] [rbp-280h]
  _QWORD *v59; // [rsp+90h] [rbp-278h]
  ULONG IsResourceAcquiredSharedLite; // [rsp+98h] [rbp-270h]
  _OWORD *v61; // [rsp+A0h] [rbp-268h]
  __int64 v62; // [rsp+A8h] [rbp-260h]
  _LIST_ENTRY *v63; // [rsp+B0h] [rbp-258h]
  ULONGLONG v64; // [rsp+B8h] [rbp-250h] BYREF
  _WORD *v65; // [rsp+C0h] [rbp-248h]
  unsigned __int16 *v66; // [rsp+C8h] [rbp-240h]
  __int64 v67; // [rsp+D0h] [rbp-238h]
  unsigned __int16 *v68; // [rsp+D8h] [rbp-230h]
  unsigned __int16 *v69; // [rsp+E0h] [rbp-228h]
  __int64 v70; // [rsp+E8h] [rbp-220h]
  char *v71; // [rsp+F0h] [rbp-218h]
  __int64 v72; // [rsp+F8h] [rbp-210h]
  _QWORD *v73; // [rsp+100h] [rbp-208h]
  __int64 v74; // [rsp+110h] [rbp-1F8h]
  _QWORD v75[14]; // [rsp+120h] [rbp-1E8h] BYREF
  _QWORD v76[14]; // [rsp+190h] [rbp-178h] BYREF
  _QWORD v77[14]; // [rsp+200h] [rbp-108h] BYREF
  CLFS_WRITE_ENTRY v78[5]; // [rsp+270h] [rbp-98h] BYREF

  v56 = a4;
  v63 = a1;
  v67 = a2;
  v10 = a6;
  v72 = (__int64)a6;
  v74 = (__int64)a6;
  v57 = a7;
  v59 = *(_QWORD **)(a3 + 24);
  v73 = v59;
  Blink = a1[24].Blink;
  v70 = *(_QWORD *)(a2 + 96);
  v11 = v70;
  v62 = 0LL;
  v51 = 0;
  v50 = 0;
  v49 = 0;
  v61 = 0LL;
  memset(v75, 0, sizeof(v75));
  v53 = *(_BYTE *)(*(_QWORD *)(a3 + 192) + 65LL);
  v65 = 0LL;
  v55 = *(_WORD *)(a2 + 190);
  memset(v76, 0, sizeof(v76));
  memset(v77, 0, 0x64uLL);
  v54 = 0;
  IsResourceAcquiredSharedLite = ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v70 + 48) + 184LL)
                                                                                       + 104LL)
                                                                           + 64LL));
  if ( !a6 )
  {
    v75[1] = &v75[4];
    v75[3] = &v75[7];
    LODWORD(v75[0]) = 1572864;
    LODWORD(v75[2]) = 3407872;
    v10 = (unsigned __int16 *)v75;
  }
  v66 = v10;
  v12 = &v49;
  if ( a5 )
  {
    v12 = a5;
  }
  v71 = v12;
  v13 = 2LL;
  v14 = v56;
  if ( (v56 & 2) == 0 )
  {
    NtfsAcquireExclusiveFcb((__int64)a1, a2, 0LL, 0);
    v51 = 1;
    v14 = v56;
  }
  if ( (v14 & 4) == 0 )
  {
    NtfsAcquireExclusiveScbEx(a1, (__int64)v59, 0);
    v50 = 1;
  }
  if ( !*v12 )
  {
    if ( v55 != 1 )
    {
      goto LABEL_11;
    }
    NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL), 0);
    *v12 = 1;
    v49 = 1;
  }
  if ( v55 == 1 && (*(_DWORD *)(a2 + 176) & 0x400) != 0 )
  {
    NtfsAcquireResourceExclusive(v13, *(_QWORD *)(v11 + 152), 1u);
    v62 = *(_QWORD *)(v11 + 152);
    v40 = v62;
    TxfInsertReparseIsoEntry((__int64)a1, v11, 2, (__int64)Blink, *(_DWORD *)(a2 + 180), *(_QWORD *)(a2 + 8), 1);
    TxfClearTxnVisibleReparseIsoEntry(v11, *(_DWORD *)(a2 + 180), *(_QWORD *)(a2 + 8), 0);
    if ( *(_WORD *)v40 == 1794 )
    {
      v41 = (_ERESOURCE *)(*(_QWORD *)(v40 + 104) + 64LL);
    }
    else
    {
      v41 = *(_ERESOURCE **)(v40 + 8);
    }
    ExReleaseResourceLite(v41);
    v62 = 0LL;
  }
LABEL_11:
  TxfRemoveLink((__int64)a1, a2, a3, v10, v57);
  v15 = v10[8];
  v16 = v10 + 8;
  if ( v15 )
  {
    v16 = v10;
  }
  v69 = v16;
  v17 = v10;
  if ( v15 )
  {
    v17 = v10 + 8;
  }
  v68 = v17;
  LODWORD(v57) = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xC8uLL, 'hfxT');
  v65 = PoolWithTag;
  v78[0].Buffer = PoolWithTag;
  v78[0].ByteLength = 200;
  v52[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  v19 = 0;
  if ( ((__int64)Blink[1].Flink & 0x2000000) != 0 )
  {
    *PoolWithTag = 2;
    v19 = 2;
  }
  *PoolWithTag = v19 | 1;
  *((_DWORD *)PoolWithTag + 1) = 3;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a2 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a2 + 312);
  TxfAddFileIdentityToLogRec((__int64)a1, (__int64)v78, v52, (unsigned int *)&v57, (__int64)(PoolWithTag + 48), v59);
  *((_QWORD *)PoolWithTag + 10) = *(_QWORD *)(a2 + 312);
  v20 = *(_QWORD *)(a2 + 328);
  if ( *(_QWORD *)(v20 + 152) )
  {
    TxfAddUnicodeStringToLogRec(
      (__int64)v78,
      v52,
      (unsigned int *)&v57,
      PoolWithTag + 44,
      *(unsigned __int16 **)(v20 + 152));
  }
  TxfAddUnicodeStringToLogRec((__int64)v78, v52, (unsigned int *)&v57, PoolWithTag + 56, v68);
  if ( v69 )
  {
    TxfAddUnicodeStringToLogRec((__int64)v78, v52, (unsigned int *)&v57, PoolWithTag + 58, v69);
  }
  *((_BYTE *)PoolWithTag + 176) = v53;
  *(_OWORD *)(PoolWithTag + 60) = *(_OWORD *)(a2 + 128);
  *(_OWORD *)(PoolWithTag + 68) = *(_OWORD *)(a2 + 144);
  *(_OWORD *)(PoolWithTag + 76) = *(_OWORD *)(a2 + 160);
  *((_QWORD *)PoolWithTag + 21) = *(_QWORD *)(a2 + 176);
  PoolWithTag[98] |= (*(_DWORD *)(a2 + 176) & 0x10000000) != 0;
  v21 = PoolWithTag[98] | (4 * (v56 & 1));
  PoolWithTag[98] = v21;
  v22 = v55;
  if ( v55 == 1 )
  {
    v21 |= 0x40u;
    PoolWithTag[98] = v21;
  }
  v23 = *(_QWORD *)(a2 + 328);
  if ( v23 && (*(_DWORD *)(v23 + 4) & 0x100) != 0 )
  {
    PoolWithTag[98] = v21 | 2;
  }
  v64 = TxfTransWriteLogArray(
          (LONGLONG)Blink,
          v78,
          v52[0],
          0,
          (__int64)a1,
          1,
          1,
          (*(_BYTE *)PoolWithTag & 2) != 0 ? v57 : 0,
          0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    v59[23],
    0LL,
    v24,
    v47,
    0,
    ~(unsigned __int8)(*(_DWORD *)(v59[23] + 4LL) >> 20) & 2,
    0LL,
    0LL,
    &v64,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a2,
    v25,
    v26,
    v48,
    0,
    ((*(_DWORD *)(a2 + 4) >> 20) & 1) == 0,
    &v64,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  if ( v22 == 1 )
  {
    LOWORD(v77[8]) = (unsigned __int8)TxfConvertTxfFileIdToMungedName((__int64 *)(a2 + 312), (__int64)&v77[8] + 2);
    v33 = *(_QWORD *)(a2 + 320);
    v77[0] = *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v33 + 80) + 184LL) + 8LL);
    LODWORD(v76[0]) = 0;
    v76[1] = 0LL;
    LOWORD(v76[2]) = 2 * LOBYTE(v77[8]);
    WORD1(v76[2]) = v76[2];
    v76[3] = (char *)&v77[8] + 2;
    NtfsAddLink((__int64)a1, 0, 0, *(_QWORD *)(v33 + 80), a2, (__int64)v77, 0LL, &v54, 0LL, 0LL, v76, 0LL);
    v34 = NtfsAddStructToRollbackList((__int64)a1, 1827, a2, 1);
    ++v34[52];
    ++v34[53];
    *((_DWORD *)v34 + 1) |= 2u;
    ++*(_WORD *)(a2 + 188);
    ++*(_WORD *)(a2 + 190);
    v35 = ExAllocateFromLookasideListEx(&TxfDeletedLinkLookasideList);
    v61 = v35;
    *v35 = 0LL;
    v35[1] = 0LL;
    *((_QWORD *)v35 + 4) = 0LL;
    *((_QWORD *)v35 + 3) = *(_QWORD *)(a2 + 312);
    *((_QWORD *)v35 + 2) = *(_QWORD *)(a2 + 240);
    v36 = *(_QWORD *)(a2 + 328);
    *((_QWORD *)v35 + 4) = v36;
    ExAcquireFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(v36 + 40) + 16LL) + 6176LL));
    ++*(_WORD *)(*((_QWORD *)v35 + 4) + 16LL);
    ExReleaseFastMutexUnsafe((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(*((_QWORD *)v35 + 4) + 40LL) + 16LL) + 6176LL));
    ExAcquireResourceExclusiveLite((PERESOURCE)&Blink[1].Blink[5], 1u);
    v37 = (__int64)Blink;
    v38 = Blink + 11;
    v39 = Blink[11].Blink;
    if ( v39->Flink != &Blink[11] )
    {
      __fastfail(3u);
    }
    *(_QWORD *)v35 = v38;
    *((_QWORD *)v35 + 1) = v39;
    v39->Flink = (_LIST_ENTRY *)v35;
    v38->Blink = (_LIST_ENTRY *)v35;
    ExReleaseResourceLite((PERESOURCE)(*(_QWORD *)(v37 + 24) + 80LL));
    v42 = NtfsAddStructToRollbackList((__int64)a1, 1828, *(_QWORD *)(a2 + 328), 1);
    v43 = *((_DWORD *)v42 + 1);
    if ( (v43 & 2) == 0 )
    {
      *((_QWORD *)v42 + 4) = v35;
      *((_DWORD *)v42 + 1) = v43 | 2;
    }
    v61 = 0LL;
  }
  v27 = v56;
  if ( (v56 & 0x10) != 0 )
  {
    NtfsCheckpointCurrentTransaction((__int64)a1);
    v31 = v70;
    v32 = *(_QWORD *)(v70 + 40);
    if ( v32 && ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(*(_QWORD *)(v32 + 184) + 104LL) + 64LL)) )
    {
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(v31 + 40) + 184LL), 0);
    }
    if ( !IsResourceAcquiredSharedLite )
    {
      NtfsReleaseExclusiveScbIfOwned((__int64)a1, *(_QWORD *)(v31 + 48));
    }
    if ( v49 )
    {
      NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL) + 184LL), 0);
      *v71 = 0;
      v49 = 0;
    }
    NtfsReleaseQuotaControlIfOwned((__int64)a1);
  }
  if ( (v27 & 8) == 0 )
  {
    if ( (*(_DWORD *)(a2 + 176) & 0x10000000) != 0 )
    {
      v44 = *(_QWORD *)(a2 + 64);
      if ( v44 != a2 + 64 )
      {
        for ( i = v44 - 168; i != a2 - 104; i = *(_QWORD *)(i + 168) - 168LL )
        {
          if ( *(_DWORD *)(i + 256) == 160 && *(_WORD *)(i + 656) )
          {
            NtfsDeleteNormalizedName((__int64)a1, i);
          }
        }
      }
    }
    MatchingLcbPair = NtfsFindMatchingLcbPair((_QWORD *)a3);
    NtfsRemovePrefix(v29, a3);
    if ( (*(_DWORD *)(a3 + 4) & 0x20) != 0 )
    {
      NtfsRemoveHashEntry((__int64)a1, *(_QWORD *)(*(_QWORD *)(a3 + 48) + 96LL) + 4968LL, *(_DWORD *)(a3 + 184), a3);
      *(_DWORD *)(a3 + 184) = 0;
      ClearFlagInterlocked((unsigned int *)(a3 + 4), 32);
    }
    SetFlagInterlocked((unsigned int *)(a3 + 4), 2u);
    *(_DWORD *)(a3 + 180) = 0;
    *(_DWORD *)(a3 + 156) = 0;
    if ( MatchingLcbPair )
    {
      NtfsRemovePrefix(v30, (__int64)MatchingLcbPair);
      if ( (*((_DWORD *)MatchingLcbPair + 1) & 0x20) != 0 )
      {
        NtfsRemoveHashEntry(
          (__int64)a1,
          *(_QWORD *)(MatchingLcbPair[6] + 96LL) + 4968LL,
          *((_DWORD *)MatchingLcbPair + 46),
          (__int64)MatchingLcbPair);
        *((_DWORD *)MatchingLcbPair + 46) = 0;
        ClearFlagInterlocked((unsigned int *)MatchingLcbPair + 1, 32);
      }
      SetFlagInterlocked((unsigned int *)MatchingLcbPair + 1, 2u);
      *((_DWORD *)MatchingLcbPair + 45) = 0;
      *((_DWORD *)MatchingLcbPair + 39) = 0;
    }
  }
  if ( PoolWithTag )
  {
    ExFreePoolWithTag(PoolWithTag, 0);
  }
  if ( v50 )
  {
    NtfsReleaseFcbEx((__int64)a1, v59[23], 0);
  }
  if ( v51 )
  {
    NtfsReleaseFcbEx((__int64)a1, a2, 0);
  }
  if ( !v72 )
  {
    v46 = (unsigned __int16 *)*((_QWORD *)v10 + 3);
    if ( v46 != v10 + 28 )
    {
      ExFreePoolWithTag(v46, 0);
    }
    *((_QWORD *)v10 + 1) = v10 + 16;
    *((_QWORD *)v10 + 3) = v10 + 28;
    *(_DWORD *)v10 = 1572864;
    *((_DWORD *)v10 + 4) = 3407872;
  }
  if ( v49 )
  {
    NtfsReleaseFcbEx((__int64)a1, *(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a2 + 320) + 80LL) + 184LL), 0);
  }
}
