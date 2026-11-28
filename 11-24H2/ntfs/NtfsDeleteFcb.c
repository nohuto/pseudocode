/*
 * XREFs of NtfsDeleteFcb @ 0x14015BB80
 * Callers:
 *     NtfsProcessException @ 0x14000DA60 (NtfsProcessException.c)
 *     NtfsInitializeSecurityFile @ 0x1400BA7DC (NtfsInitializeSecurityFile.c)
 *     TxfRedoCreateBackupFile @ 0x140117D70 (TxfRedoCreateBackupFile.c)
 *     NtfsTeardownFromLcb @ 0x14015A670 (NtfsTeardownFromLcb.c)
 *     NtfsDeleteVcb @ 0x14017E220 (NtfsDeleteVcb.c)
 *     TxfCreateBackupFile @ 0x1401DD1AC (TxfCreateBackupFile.c)
 *     NtfsInitializeDeletedDirectory @ 0x140224828 (NtfsInitializeDeletedDirectory.c)
 *     NtfsInitializeReparseFile @ 0x140226C64 (NtfsInitializeReparseFile.c)
 *     NtfsInitializeQuotaFile @ 0x14022777C (NtfsInitializeQuotaFile.c)
 *     NtfsInitializeObjectIdFile @ 0x140227E70 (NtfsInitializeObjectIdFile.c)
 *     NtfsInitializeExtendDirectory @ 0x140278A98 (NtfsInitializeExtendDirectory.c)
 * Callees:
 *     NtfsFreeSnapshotsForFcb @ 0x14001F690 (NtfsFreeSnapshotsForFcb.c)
 *     NtfsGetArrayAndCounterIdx @ 0x1400266B0 (NtfsGetArrayAndCounterIdx.c)
 *     NtfsMftViewAddToDelayedUnmap @ 0x140027220 (NtfsMftViewAddToDelayedUnmap.c)
 *     NtfsFreeEresource @ 0x1400281D0 (NtfsFreeEresource.c)
 *     FsLibRangeTrackUninitialize @ 0x14012FDBC (FsLibRangeTrackUninitialize.c)
 *     NtfsAddStructToRollbackList @ 0x14015C4E0 (NtfsAddStructToRollbackList.c)
 *     TxfDeleteTxfRmcb @ 0x140184B04 (TxfDeleteTxfRmcb.c)
 *     TxfDereferenceTxfFcb @ 0x1401EC0B8 (TxfDereferenceTxfFcb.c)
 *     NtfsProcessRollbackStruct @ 0x140205570 (NtfsProcessRollbackStruct.c)
 *     NtfsReleaseQuotaControl @ 0x140262010 (NtfsReleaseQuotaControl.c)
 *     NtfsDereferenceQuotaControlBlock @ 0x140262078 (NtfsDereferenceQuotaControlBlock.c)
 */

void __fastcall NtfsDeleteFcb(__int64 a1, __int64 *a2, char *a3)
{
  int v3; // r13d
  __int64 v5; // rbp
  __int64 v7; // r15
  bool v8; // r12
  unsigned __int64 v9; // rax
  char *v10; // r14
  __int64 v11; // rdi
  __int64 v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  _QWORD *v16; // rdx
  __int64 *v17; // rdi
  __int64 v18; // r14
  int v19; // ebp
  __int64 v20; // rax
  unsigned int v21; // r13d
  __int64 v22; // rcx
  __int64 v23; // rcx
  struct _ERESOURCE *v24; // rcx
  char *v25; // rdi
  struct _LOOKASIDE_LIST_EX *v26; // rcx
  char *v27; // r8
  char *i; // rcx
  __int64 v29; // rdi
  __int64 v30; // rax
  __int64 v31; // rax
  void *v32; // rcx
  __int64 v33; // r15
  _DWORD *v34; // r14
  __int64 v35; // rdi
  __int64 v36; // rcx
  __int16 *v37; // r8
  __int16 v38; // cx
  volatile signed __int32 *v39; // rcx
  signed __int32 v40; // eax
  bool v41; // cc
  signed __int32 v42; // eax
  _QWORD *v43; // rdx
  __int64 v44; // rax
  __int64 v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rcx
  _BYTE *v48; // rcx
  __int64 v49; // rax
  int v50; // ecx
  void *v51; // rdx
  __int64 v53; // rax
  __int64 v54; // rcx
  __int64 v55; // rcx
  _DWORD *v56; // rcx
  void *v57; // rcx
  __int64 *v58; // rcx
  __int64 v59; // rdx
  __int64 **v60; // rax
  __int64 *v61; // rcx
  __int64 *v62; // rdx
  __int64 **v63; // rax
  __int64 v64; // rcx
  __int64 v65; // rax
  __int64 v66; // rcx
  struct _ERESOURCE *v67; // rcx
  unsigned int v68; // [rsp+70h] [rbp+8h] BYREF
  char v69; // [rsp+78h] [rbp+10h] BYREF
  unsigned int v70; // [rsp+80h] [rbp+18h] BYREF
  unsigned __int64 v71; // [rsp+88h] [rbp+20h] BYREF

  v3 = *(_DWORD *)(a1 + 16);
  v5 = *a2;
  v7 = a1;
  v8 = (v3 & 0x20) != 0 && (*(_DWORD *)(v5 + 4) & 0x2000000) != 0;
  v9 = *(_QWORD *)(v5 + 96);
  v10 = &v69;
  v69 = 0;
  v70 = v3 & 0x8000;
  LOBYTE(v68) = 0;
  if ( a3 )
    v10 = a3;
  v71 = v9;
  if ( !*v10 )
  {
    ExAcquirePushLockExclusiveEx(v9 + 656, 0LL);
    *v10 = 1;
    v5 = *a2;
  }
  if ( !v8 && (*(_DWORD *)(v5 + 4) & 0x40) != 0 )
  {
    v11 = *(_QWORD *)(v5 + 96);
    RtlAvlRemoveNode(v11 + 1344, *(_QWORD *)(v5 + 104) + 256LL);
    --*(_DWORD *)(v11 + 1352);
    *(_DWORD *)(v5 + 4) &= ~0x40u;
    LOBYTE(v68) = 1;
  }
  v12 = *(_QWORD *)(*a2 + 328);
  if ( v12 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v12 + 136), 1u);
    v57 = *(void **)(v12 + 152);
    if ( v57 )
    {
      ExFreePoolWithTag(v57, 0);
      *(_QWORD *)(v12 + 152) = 0LL;
    }
    ExReleaseResourceLite(*(PERESOURCE *)(v12 + 136));
  }
  ExReleasePushLockEx(v71 + 656, 0LL);
  *v10 = 0;
  NtfsFreeSnapshotsForFcb(a1, *a2);
  v13 = *a2;
  if ( (*(_DWORD *)(*a2 + 4) & 0x800000) != 0 )
    TxfSearchingForSystemRoot = 1;
  if ( !v8 )
  {
    v14 = v13 + 80;
    v15 = *(_QWORD *)(v13 + 80);
    if ( v15 )
    {
      if ( *(_QWORD *)(v15 + 8) != v14 )
        goto LABEL_93;
      v16 = *(_QWORD **)(v14 + 8);
      if ( *v16 != v14 )
        goto LABEL_93;
      *v16 = v15;
      *(_QWORD *)(v15 + 8) = v16;
      *(_QWORD *)(*a2 + 80) = 0LL;
    }
  }
  do
  {
    v17 = *(__int64 **)(v7 + 32);
    v18 = *a2;
    v19 = *(unsigned __int16 *)(v7 + 30);
    if ( v17 )
    {
      if ( v19 == 1 )
        v17 = (__int64 *)(v7 + 32);
      do
      {
        v64 = *v17;
        if ( *v17 && v64 == v18 )
        {
          if ( *(_WORD *)v64 == 1805 )
          {
            NtfsReleaseQuotaControl(v7, *v17);
          }
          else
          {
            if ( ExIsResourceAcquiredExclusiveLite((PERESOURCE)(*(_QWORD *)(v64 + 104) + 64LL))
              && ExIsResourceAcquiredSharedLite((PERESOURCE)(*(_QWORD *)(*v17 + 104) + 64LL)) == 1 )
            {
              NtfsFreeSnapshotsForFcb(v7, *v17);
            }
            v66 = *v17;
            if ( *(_WORD *)*v17 == 1794 )
              v67 = (struct _ERESOURCE *)(*(_QWORD *)(v66 + 104) + 64LL);
            else
              v67 = *(struct _ERESOURCE **)(v66 + 8);
            ExReleaseResourceLite(v67);
          }
          *v17 = 0LL;
          if ( *(_WORD *)(v7 + 30) == 1 )
            *(_WORD *)(v7 + 30) = 0;
        }
        ++v17;
        --v19;
      }
      while ( v19 );
    }
    v20 = *(_QWORD *)(v7 + 136);
    if ( v7 == v20 )
      break;
    v7 = *(_QWORD *)(v7 + 136);
  }
  while ( v20 );
  v21 = v70;
  if ( *(int *)(*a2 + 176) < 0 )
    *(_DWORD *)(a1 + 428) &= ~0x8000u;
  if ( !v8 )
  {
    if ( *(_QWORD *)(a1 + 40) == *a2 )
      *(_QWORD *)(a1 + 40) = 0LL;
    if ( *(_QWORD *)(a1 + 48) == *a2 )
      *(_QWORD *)(a1 + 48) = 0LL;
    v22 = *(_QWORD *)(a1 + 136);
    if ( v22 )
    {
      if ( *(_QWORD *)(v22 + 40) == *a2 )
        *(_QWORD *)(v22 + 40) = 0LL;
      v23 = *(_QWORD *)(a1 + 136);
      if ( *(_QWORD *)(v23 + 48) == *a2 )
        *(_QWORD *)(v23 + 48) = 0LL;
    }
    if ( **(_WORD **)(*a2 + 104) == 1861 )
    {
      v24 = *(struct _ERESOURCE **)(*a2 + 112);
      if ( v24 )
      {
        NtfsFreeEresource(v24);
        *(_QWORD *)(*a2 + 112) = 0LL;
      }
    }
    v25 = *(char **)(*a2 + 104);
    ExReinitializeResourceLite((PERESOURCE)(v25 + 64));
    if ( *(_WORD *)v25 == 1861 )
    {
      v26 = &NtfsFcbNonpagedIndexLookasideList;
    }
    else
    {
      ExReinitializeResourceLite((PERESOURCE)(v25 + 280));
      v26 = &NtfsFcbNonpagedDataLookasideList;
    }
    ExFreeToLookasideListEx(v26, v25);
    *(_QWORD *)(*a2 + 104) = 0LL;
  }
  if ( *(_QWORD *)(*a2 + 296) )
  {
    v27 = 0LL;
    for ( i = (char *)(a1 + 224); *((_QWORD *)i + 1) != *a2; i = *(char **)i )
    {
      if ( !*(_QWORD *)i )
        goto LABEL_42;
      v27 = i;
    }
    if ( i == (char *)(a1 + 224) )
    {
      *(_OWORD *)(i + 8) = 0LL;
      *(_OWORD *)(i + 24) = 0LL;
    }
    else
    {
      *(_QWORD *)v27 = *(_QWORD *)i;
      ExFreePoolWithTag(i, 0);
    }
LABEL_42:
    if ( !*(_QWORD *)(*(_QWORD *)(*a2 + 296) + 32LL) )
      goto LABEL_43;
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*a2 + 96) + 1992LL));
    v58 = (__int64 *)(*(_QWORD *)(*a2 + 296) + 32LL);
    v59 = *v58;
    if ( !*v58 )
      goto LABEL_112;
    if ( *(__int64 **)(v59 + 8) != v58 )
      goto LABEL_93;
    v60 = *(__int64 ***)(*(_QWORD *)(*a2 + 296) + 40LL);
    if ( *v60 != v58 )
      goto LABEL_93;
    *v60 = (__int64 *)v59;
    *(_QWORD *)(v59 + 8) = v60;
    v61 = (__int64 *)(*(_QWORD *)(*a2 + 296) + 16LL);
    v62 = (__int64 *)*v61;
    if ( !*v61 )
    {
LABEL_112:
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*a2 + 96) + 1992LL));
LABEL_43:
      v29 = *a2;
      --*(_DWORD *)(*(_QWORD *)(*a2 + 296) + 4LL);
      v30 = *(_QWORD *)(v29 + 296);
      if ( !*(_DWORD *)(v30 + 4) )
      {
        v55 = *(_QWORD *)(v30 + 48);
        if ( v55 )
        {
          if ( (*(_DWORD *)(v55 + 144) & 1) != 0 )
            FsLibRangeTrackUninitialize(v55);
          v56 = *(_DWORD **)(*(_QWORD *)(v29 + 296) + 48LL);
          if ( (v56[36] & 8) == 0 )
            ExFreePoolWithTag(v56, 0);
        }
        ExFreePoolWithTag(*(PVOID *)(v29 + 296), 0);
        *(_QWORD *)(v29 + 296) = 0LL;
      }
      *(_QWORD *)(*a2 + 296) = 0LL;
      goto LABEL_45;
    }
    if ( (__int64 *)v62[1] == v61 )
    {
      v63 = *(__int64 ***)(*(_QWORD *)(*a2 + 296) + 24LL);
      if ( *v63 == v61 )
      {
        *v63 = v62;
        v62[1] = (__int64)v63;
        *(_QWORD *)(*(_QWORD *)(*a2 + 296) + 16LL) = 0LL;
        goto LABEL_112;
      }
    }
LABEL_93:
    __fastfail(3u);
  }
LABEL_45:
  v31 = *a2;
  v32 = *(void **)(*a2 + 328);
  if ( v32 )
  {
    TxfDereferenceTxfFcb(v32);
    *(_QWORD *)(*a2 + 328) = 0LL;
    v31 = *a2;
  }
  v33 = v71;
  if ( (_BYTE)v68 )
  {
    v68 = 0;
    v34 = (_DWORD *)(v31 + 8);
    v70 = 0;
    ExAcquireFastMutex((PFAST_MUTEX)(v71 + 7400));
    NtfsGetArrayAndCounterIdx((_DWORD *)(v33 + 7400), v34, &v68, &v70);
    if ( v68 != -1
      && v70 != -1
      && (v35 = *(_QWORD *)(v33 + 7480) + 16LL * v68, (v36 = *(_QWORD *)(v35 + 8)) != 0)
      && (v37 = (__int16 *)(v36 + 2LL * v70), (v38 = *v37) != 0)
      && (*v37 = v38 - 1, v38 == 1) )
    {
      if ( v21 )
      {
        v71 = (unsigned __int64)(unsigned int)*v34 << *(_BYTE *)(v33 + 492);
        if ( (*(_WORD *)v35)-- == 1 )
        {
          ExFreeToLookasideListEx(&NtfsMftViewReferenceLookasideList, *(PVOID *)(v35 + 8));
          *(_QWORD *)(v35 + 8) = 0LL;
        }
        ExReleaseFastMutex((PFAST_MUTEX)(v33 + 7400));
        v53 = *(_QWORD *)(v33 + 48);
        if ( v53 )
        {
          v54 = *(_QWORD *)(v53 + 280);
          if ( v54 )
            CcUnmapFileOffsetFromSystemCache(v54, &v71, 0x40000LL, 0LL);
        }
      }
      else
      {
        --*(_WORD *)v35;
        NtfsMftViewAddToDelayedUnmap(v33, v34);
      }
    }
    else
    {
      ExReleaseFastMutex((PFAST_MUTEX)(v33 + 7400));
    }
  }
  v39 = *(volatile signed __int32 **)(*a2 + 208);
  if ( v39 )
  {
    *(_QWORD *)(*a2 + 208) = 0LL;
    v40 = _InterlockedExchangeAdd(v39, 0xFFFFFFFF);
    v41 = v40 <= 1;
    v42 = v40 - 1;
    if ( v41 )
    {
      if ( v42 )
        __fastfail(0xEu);
      ExFreePoolWithTag((PVOID)v39, 0);
    }
  }
  v43 = (_QWORD *)(*a2 + 120);
  if ( *v43 )
    NtfsDereferenceQuotaControlBlock(v33, v43, 0LL);
  v44 = NtfsAddStructToRollbackList(a1, 1827LL, *a2, 0LL);
  if ( v44 )
    NtfsProcessRollbackStruct(a1, v44, 16LL);
  v45 = *(_QWORD *)(a1 + 136);
  if ( a1 != v45 )
  {
    v65 = NtfsAddStructToRollbackList(v45, 1827LL, *a2, 0LL);
    if ( v65 )
      NtfsProcessRollbackStruct(*(_QWORD *)(a1 + 136), v65, 16LL);
  }
  v46 = *a2;
  v47 = *(_QWORD *)(*a2 + 320);
  if ( v47 )
  {
    _InterlockedDecrement((volatile signed __int32 *)(v47 + 36));
    if ( _InterlockedExchangeAdd((volatile signed __int32 *)(*(_QWORD *)(*a2 + 320) + 64LL), 0xFFFFFFFF) == 1 )
      TxfDeleteTxfRmcb(*(PVOID *)(*a2 + 320));
    *(_QWORD *)(*a2 + 320) = 0LL;
    v46 = *a2;
  }
  if ( !v8 )
  {
    v48 = *(_BYTE **)(v46 + 304);
    if ( v48 )
      *v48 = 1;
  }
  if ( (*(_DWORD *)(*a2 + 4) & 4) == 0 )
    FsRtlTeardownPerFileContexts((PVOID *)(*a2 + 336));
  v49 = *a2;
  if ( v8 )
  {
    *(_DWORD *)(v49 + 4) |= 0x4000000u;
  }
  else
  {
    v50 = *(_DWORD *)(v49 + 4);
    if ( (v50 & 2) != 0 )
    {
      ExFreePoolWithTag((PVOID)*a2, 0);
    }
    else
    {
      v51 = (void *)*a2;
      if ( (v50 & 0x400) != 0 )
        ExFreeToLookasideListEx(&NtfsFcbIndexLookasideList, v51);
      else
        ExFreeToLookasideListEx(&NtfsFcbDataLookasideList, v51);
    }
  }
  *a2 = 0LL;
}
