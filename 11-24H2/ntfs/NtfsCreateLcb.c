/*
 * XREFs of NtfsCreateLcb @ 0x140168DF0
 * Callers:
 *     NtfsReplaceLinkInDir @ 0x1400D2CEC (NtfsReplaceLinkInDir.c)
 *     NtfsRemoveSupersededTarget @ 0x140164B60 (NtfsRemoveSupersededTarget.c)
 *     NtfsCheckFileForDelete @ 0x1401659DC (NtfsCheckFileForDelete.c)
 *     TxfDoAddRemoveNameWork @ 0x1401672F8 (TxfDoAddRemoveNameWork.c)
 *     NtfsWalkUpTree @ 0x140169E20 (NtfsWalkUpTree.c)
 *     TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink @ 0x14019B9FC (TxfSwitchToAlternateNameForTxfLoggingOnRemoveLink.c)
 *     NtfsPrepareForUpdateDuplicate @ 0x1401A7260 (NtfsPrepareForUpdateDuplicate.c)
 *     NtfsCommonCleanup @ 0x1401C1AA0 (NtfsCommonCleanup.c)
 *     NtfsSetLinkInfo @ 0x1401CFD80 (NtfsSetLinkInfo.c)
 *     NtfsMoveLinkToNewDir @ 0x1401D3900 (NtfsMoveLinkToNewDir.c)
 *     NtfsRenameLinkInDir @ 0x1401D4878 (NtfsRenameLinkInDir.c)
 *     NtfsSetRenameInfo @ 0x140219410 (NtfsSetRenameInfo.c)
 *     NtfsOpenFile @ 0x140221560 (NtfsOpenFile.c)
 *     NtfsInitializeRepairLog @ 0x14022569C (NtfsInitializeRepairLog.c)
 *     NtfsOpenSubdirectory @ 0x1402356C0 (NtfsOpenSubdirectory.c)
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 *     NtfsAcquireParentForSystemFile @ 0x14026B9F0 (NtfsAcquireParentForSystemFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsFindExistingLcb @ 0x14001EDF0 (NtfsFindExistingLcb.c)
 *     NtfsAttachRepairInfoPriv @ 0x14004254C (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005ACC0 (memmove.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     memcmp @ 0x14005B4E0 (memcmp.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A580 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsAttachCorruptionSimple @ 0x14015FC88 (NtfsAttachCorruptionSimple.c)
 *     NtfsLookupLcbByFlags @ 0x140163DD0 (NtfsLookupLcbByFlags.c)
 *     NtfsCreateScb @ 0x1401820E0 (NtfsCreateScb.c)
 */

_QWORD *__fastcall NtfsCreateLcb(__int64 a1, __int64 a2, __int64 a3, const void **a4, char a5, char *a6)
{
  __int64 v9; // r15
  bool v10; // r13
  char *v11; // rdi
  __int64 v12; // r10
  __int64 v13; // rdx
  _QWORD *result; // rax
  int v15; // eax
  _DWORD *v16; // rdi
  __int64 v17; // r8
  unsigned __int8 v18; // dl
  _QWORD *PoolWithTag; // r8
  void *v20; // rcx
  char v21; // cl
  _QWORD *v22; // r8
  _QWORD *v23; // r9
  PWSTR v24; // rcx
  __int64 v25; // r8
  size_t v26; // r8
  _DWORD *v27; // r9
  _QWORD *v28; // rcx
  __int64 v29; // r14
  __int64 v30; // rcx
  __int64 v31; // rax
  _QWORD *v32; // rax
  _QWORD *v33; // rdx
  char v34; // dl
  _DWORD *v35; // rax
  int v36; // r8d
  BOOL v37; // eax
  char v38; // [rsp+40h] [rbp-58h] BYREF
  _DWORD *v39; // [rsp+48h] [rbp-50h]
  _QWORD *v40; // [rsp+50h] [rbp-48h]
  __int128 v41; // [rsp+58h] [rbp-40h]
  __int64 v42; // [rsp+A0h] [rbp+8h]
  bool v43; // [rsp+A8h] [rbp+10h]
  unsigned __int8 v44; // [rsp+C8h] [rbp+30h]

  v42 = a1;
  v9 = a1;
  v38 = 1;
  v10 = 0;
  v43 = 0;
  v41 = 0LL;
  v11 = &v38;
  if ( a6 )
    v11 = a6;
  v12 = *(_QWORD *)(a2 + 184);
  v13 = *(_QWORD *)(v12 + 320);
  if ( v13 )
  {
    a1 = *(_QWORD *)(a3 + 320);
    if ( a1 )
    {
      if ( a1 != v13 )
      {
        if ( (*(_DWORD *)(a3 + 4) & 8) == 0
          || ((v36 = *(_DWORD *)(a3 + 8), v36 != 5) ? (v37 = *(_DWORD *)(a1 + 88) == v36) : (v37 = 1),
              !v37 || v13 != *(_QWORD *)(*(_QWORD *)(v13 + 16) + 6248LL)) )
        {
          NtfsAttachCorruption_BadOrOrphanFRS(v9, 2, 2239815, (_DWORD)a4, (_DWORD *)(v12 + 8), v12, 0);
          NtfsAttachRepairInfoPriv(v9, 256, 0LL, (_LIST_ENTRY *)0x13700222D47LL);
          if ( NtfsStatusDebugFlags )
            NtfsStatusTraceAndDebugInternal(v9, 0xC0000102, 0x222D47u);
          NtfsRaiseStatusInternal(v9, -1073741566, *(_QWORD *)(a2 + 184) + 8, *(_QWORD *)(a2 + 184), 2239815LL);
        }
      }
    }
  }
  result = NtfsFindExistingLcb(a1, v12, a3, a4, a5, 1);
  v39 = result;
  if ( result )
  {
    *v11 = 1;
  }
  else if ( *v11 )
  {
    *v11 = 0;
    v15 = *(_DWORD *)(a3 + 4);
    if ( (v15 & 0x200) == 0 || (v16 = (_DWORD *)(a3 + 1144), *(_WORD *)(a3 + 1144)) )
    {
      if ( (v15 & 0x400) == 0 || (v16 = (_DWORD *)(a3 + 1352), *(_WORD *)(a3 + 1352)) )
      {
        v16 = ExAllocateFromLookasideListEx(&NtfsLcbLookasideList);
        *(_QWORD *)&v41 = v16;
        v39 = v16;
        v44 = 0;
      }
      else
      {
        v39 = (_DWORD *)(a3 + 1352);
        v44 = 17;
      }
    }
    else
    {
      v39 = (_DWORD *)(a3 + 1144);
      v44 = 17;
    }
    memset(v16, 0, 0xD4uLL);
    *v16 = 14157579;
    v17 = *(unsigned __int16 *)a4;
    v18 = v44;
    if ( v44 >= (unsigned __int16)((unsigned __int16)v17 >> 1) )
    {
      PoolWithTag = v16 + 36;
      *((_QWORD *)v16 + 24) = v16 + 36;
    }
    else
    {
      PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), v17 + 66, 0x7346744Eu);
      v40 = PoolWithTag;
      *((_QWORD *)&v41 + 1) = PoolWithTag;
      *((_QWORD *)v16 + 24) = PoolWithTag;
      v18 = *(_WORD *)a4 >> 1;
    }
    *PoolWithTag = *(_QWORD *)(*(_QWORD *)(a2 + 184) + 8LL);
    *(_BYTE *)(*((_QWORD *)v16 + 24) + 64LL) = *(_WORD *)a4 >> 1;
    *(_BYTE *)(*((_QWORD *)v16 + 24) + 65LL) = a5;
    v20 = (void *)(*((_QWORD *)v16 + 24) + 66LL);
    *((_QWORD *)v16 + 10) = v20;
    *((_WORD *)v16 + 36) = *(_WORD *)a4;
    *((_WORD *)v16 + 37) = 2 * v18;
    memmove(v20, a4[1], *(unsigned __int16 *)a4);
    v21 = *(_BYTE *)(*((_QWORD *)v16 + 24) + 65LL) & 3;
    if ( (unsigned __int8)(v21 - 1) <= 1u )
    {
      if ( v21 == 2 )
      {
        v35 = NtfsLookupLcbByFlags(a3, 1);
        if ( v35 )
        {
          v16[9] = v35[9];
          v16[10] = v35[10];
          v16[11] = v35[11];
        }
      }
      else if ( v21 == 1 )
      {
        v27 = 0LL;
        v28 = *(_QWORD **)(a3 + 48);
        while ( v28 != (_QWORD *)(a3 + 48) )
        {
          if ( (*((_DWORD *)v28 - 13) & 2) != 0 )
          {
            v28 = (_QWORD *)*v28;
          }
          else
          {
            if ( *(_BYTE *)(v28[17] + 65LL) == 2 )
            {
              v27 = v28 - 7;
              break;
            }
            v28 = (_QWORD *)*v28;
          }
        }
        if ( v27 )
        {
          v16[9] = v27[9];
          v16[10] = v27[10];
          v16[11] = v27[11];
        }
      }
    }
    if ( (*(_DWORD *)(a3 + 176) & 0x10000000) != 0 )
    {
      v29 = 0LL;
      while ( 1 )
      {
        ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
        if ( *(_QWORD *)(a3 + 48) != a3 + 48 )
        {
          v30 = *(_QWORD *)(a3 + 48);
          while ( 1 )
          {
            v31 = v30;
            if ( v29 )
            {
              v31 = *(_QWORD *)(v29 + 56);
              if ( v31 == a3 + 48 )
                break;
              v30 = *(_QWORD *)(a3 + 48);
            }
            v29 = v31 - 56;
            if ( (*(_DWORD *)(v31 - 56 + 4) & 2) == 0 )
              goto LABEL_48;
          }
        }
        v29 = 0LL;
LABEL_48:
        ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
        if ( !v29 )
          break;
        if ( (*(_DWORD *)(v29 + 4) & 2) == 0 )
        {
          if ( ((v34 = *(_BYTE *)(*((_QWORD *)v16 + 24) + 65LL) & 3, v34 != 2)
             || (*(_BYTE *)(*(_QWORD *)(v29 + 192) + 65LL) & 3) != 1)
            && (v34 != 1 || (*(_BYTE *)(*(_QWORD *)(v29 + 192) + 65LL) & 3) != 2)
            || a2 != *(_QWORD *)(v29 + 24) )
          {
            NtfsAttachCorruptionSimple(v42, 2u, 2u, 2239967, 0);
            NtfsAttachRepairInfoPriv(v42, 0, 0LL, (_LIST_ENTRY *)0x17600222DDFLL);
            if ( NtfsStatusDebugFlags )
              NtfsStatusTraceAndDebugInternal(v42, 0xC0000032, 0x222DDFu);
            NtfsRaiseStatusInternal(v42, -1073741774, 0, 0, 2239967LL);
          }
        }
      }
      *((_QWORD *)v16 + 17) = NtfsCreateScb(v42, a3, 160, (unsigned int)&NtfsFileNameIndex, 1, 0LL, 0LL);
    }
    FsRtlAcquireHeaderMutex(a2 + 120, a2 + 160);
    v22 = v16 + 2;
    v23 = *(_QWORD **)(a2 + 648);
    if ( *v23 != a2 + 640 )
      goto LABEL_17;
    *v22 = a2 + 640;
    *((_QWORD *)v16 + 2) = v23;
    *v23 = v22;
    *(_QWORD *)(a2 + 648) = v22;
    *((_QWORD *)v16 + 3) = a2;
    FsRtlReleaseHeaderMutex(a2 + 120, a2 + 160);
    ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    v32 = v16 + 14;
    v33 = *(_QWORD **)(a3 + 56);
    if ( *v33 != a3 + 48 )
LABEL_17:
      __fastfail(3u);
    *v32 = a3 + 48;
    *((_QWORD *)v16 + 8) = v33;
    *v33 = v32;
    *(_QWORD *)(a3 + 56) = v32;
    *((_QWORD *)v16 + 6) = a3;
    *((_QWORD *)v16 + 16) = v16 + 30;
    *((_QWORD *)v16 + 15) = v16 + 30;
    if ( TxfSearchingForSystemRoot )
    {
      if ( (*(_DWORD *)(*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(a3 + 96) + 248LL) + 16LL) + 48LL) & 0x100) != 0 )
      {
        if ( *(_QWORD *)(a2 + 664) )
        {
          v24 = RtlGetNtSystemRoot() + 2;
          v25 = -1LL;
          do
            ++v25;
          while ( v24[v25] );
          v26 = 2 * v25;
          if ( *(unsigned __int16 *)(a2 + 656) == v26 )
          {
            v10 = memcmp(v24, *(const void **)(a2 + 664), v26) == 0;
            v43 = v10;
          }
        }
      }
    }
    if ( (*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) & 0x1800000) != 0 )
    {
      *(_DWORD *)(a3 + 4) |= 0x1000000u;
      v16 = v39;
      v10 = v43;
    }
    ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(a3 + 104) + 8LL));
    if ( v10 )
    {
      ExAcquireFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 8LL));
      *(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) |= 0x800000u;
      TxfSearchingForSystemRoot = 0;
      ExReleaseFastMutex((PFAST_MUTEX)(*(_QWORD *)(*(_QWORD *)(a2 + 184) + 104LL) + 8LL));
      return v39;
    }
    return v16;
  }
  else
  {
    return 0LL;
  }
  return result;
}
