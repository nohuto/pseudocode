/*
 * XREFs of NtfsPrepareForUpdateDuplicate @ 0x1401A7180
 * Callers:
 *     NtfsUpdateAllInformation @ 0x1401A44DC (NtfsUpdateAllInformation.c)
 *     NtfsUpdateFileDupInfo @ 0x1401A5180 (NtfsUpdateFileDupInfo.c)
 *     NtfsCommonFlushBuffers @ 0x1401A75A0 (NtfsCommonFlushBuffers.c)
 *     NtfsCommonCleanup @ 0x1401C19C0 (NtfsCommonCleanup.c)
 *     NtfsOpenExistingPrefixFcb @ 0x1401E7630 (NtfsOpenExistingPrefixFcb.c)
 *     NtfsSetEncryption @ 0x140270C50 (NtfsSetEncryption.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memmove @ 0x14005AC40 (memmove.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsCreateFcb @ 0x140158740 (NtfsCreateFcb.c)
 *     NtfsCreateLcb @ 0x140168D10 (NtfsCreateLcb.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 */

char __fastcall NtfsPrepareForUpdateDuplicate(__int64 a1, __int64 a2, __int64 *a3, __int64 *a4, char a5, char a6)
{
  char v10; // di
  __int64 v11; // r12
  __int64 v12; // rax
  __int64 v13; // rbx
  __int64 v15; // rcx
  char *v16; // rdi
  __int64 v17; // rax
  int v18; // ecx
  __int64 v19; // rsi
  __int64 v20; // rcx
  __int64 v21; // rcx
  __int64 v22; // rax
  struct _ERESOURCE *v23; // rcx
  __int64 v24; // rcx
  _QWORD *v25; // r8
  _QWORD *i; // rcx
  _QWORD *v27; // rdx
  __int64 v28; // rax
  _OWORD *PoolWithTag; // rax
  char *v30; // rax
  char *v31; // rdi
  __int64 v32; // r9
  __int64 v33; // r12
  _DWORD *v34; // rdi
  int v36; // r9d
  _QWORD *v37; // rcx
  volatile signed __int32 *v39; // r8
  __int16 *Scb; // rax
  __int64 v41; // rcx
  __int64 v42; // rax
  __int64 v43; // [rsp+20h] [rbp-E8h]
  __int128 v44; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v45[19]; // [rsp+70h] [rbp-98h] BYREF
  int v46; // [rsp+118h] [rbp+10h] BYREF
  _QWORD *v47; // [rsp+120h] [rbp+18h]
  __int64 *v48; // [rsp+128h] [rbp+20h]

  v48 = a4;
  v10 = 0;
  v11 = 0LL;
  if ( !*a3 )
  {
    v25 = (_QWORD *)(a2 + 48);
    for ( i = *(_QWORD **)(a2 + 48); i != v25; i = (_QWORD *)*i )
    {
      v27 = i - 7;
      if ( (*((_DWORD *)i - 13) & 2) == 0 )
      {
        v28 = *a4;
        if ( !*a4
          || v28 == v27[3]
          || (v32 = *(_QWORD *)(a2 + 96), v27 == *(_QWORD **)(v32 + 240)) && v28 == *(_QWORD *)(v32 + 32) )
        {
          *a3 = (__int64)v27;
          break;
        }
      }
    }
  }
  v12 = *a3;
  if ( *a3 && !*a4 )
  {
    v21 = *(_QWORD *)(a2 + 96);
    if ( v12 == *(_QWORD *)(v21 + 240) )
      v22 = *(_QWORD *)(v21 + 32);
    else
      v22 = *(_QWORD *)(v12 + 24);
    *a4 = v22;
  }
  if ( *(_QWORD *)(a2 + 120) && !*a4 )
  {
    v44 = 0LL;
    memset(v45, 0, 0x58uLL);
    v33 = *(_QWORD *)(a2 + 96);
    v46 = 0;
    v34 = (_DWORD *)(a2 + 8);
    if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 48, 0LL, 0LL, 0, 0LL, 0, (__int64)v45) )
    {
      NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 207473, v36, (_DWORD *)(a2 + 8), a2, 0);
      NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x17800032A71LL);
      if ( NtfsStatusDebugFlags )
        NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x32A71u);
      NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 207473LL);
    }
    v37 = (_QWORD *)(v45[0] + *(unsigned __int16 *)(v45[0] + 20LL));
    v47 = v37;
    if ( *v34 == 5 || *(_DWORD *)(*(_QWORD *)(a2 + 320) + 88LL) == *v34 )
      v39 = *(volatile signed __int32 **)(*(_QWORD *)(a2 + 96) + 6248LL);
    else
      v39 = *(volatile signed __int32 **)(a2 + 320);
    LODWORD(v43) = 66;
    v11 = NtfsCreateFcb(a1, v33, v39, *v37, v43, &v46);
    v10 = 1;
    Scb = NtfsCreateScb(a1, v11, 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
    *a4 = (__int64)Scb;
    if ( (*((_DWORD *)Scb + 50) & 0x200) != 0 )
      NtfsSnapshotScb(a1, (__int64)Scb);
    *((_QWORD *)&v44 + 1) = (char *)v47 + 66;
    LOWORD(v44) = 2 * *((unsigned __int8 *)v47 + 64);
    WORD1(v44) = v44;
    *a3 = (__int64)NtfsCreateLcb(a1, *a4, a2, (const void **)&v44, *((_BYTE *)v47 + 65), 0LL);
    NtfsCleanupAttributeContext(v41, v45);
  }
  v13 = *a4;
  if ( !v13 )
    return 1;
  if ( !a6
    || (*(_DWORD *)(a2 + 4) & 0x20000) == 0
    && (v15 = *(_QWORD *)(v13 + 184), (*(_DWORD *)(v15 + 4) & 0x20000) == 0)
    && *(int *)(v15 + 176) >= 0 )
  {
    if ( v10 )
      return 1;
    if ( !a5 )
    {
      NtfsAcquireExclusiveScbEx(a1, v13, 0);
      return 1;
    }
    v16 = *(char **)(a1 + 32);
    if ( v16 )
    {
      v17 = *(unsigned __int16 *)(a1 + 30);
      if ( (_DWORD)v17 == 1 )
      {
        PoolWithTag = ExAllocatePoolWithTag(PoolType, 0x20uLL, 0x3066744Eu);
        if ( !PoolWithTag )
          goto LABEL_57;
        *PoolWithTag = 0LL;
        PoolWithTag[1] = 0LL;
        *(_QWORD *)PoolWithTag = *(_QWORD *)(a1 + 32);
        *(_QWORD *)(a1 + 32) = PoolWithTag;
        *(_WORD *)(a1 + 30) = 4;
        v16 = (char *)PoolWithTag + 8;
      }
      else
      {
        v18 = *(unsigned __int16 *)(a1 + 30);
        do
        {
          if ( !*(_QWORD *)v16 )
            break;
          v16 += 8;
          --v18;
        }
        while ( v18 );
        if ( !v18 )
        {
          v30 = (char *)ExAllocatePoolWithTag(PoolType, 16 * v17, 0x3066744Eu);
          v31 = v30;
          if ( !v30 )
            goto LABEL_57;
          memset(v30, 0, 16LL * *(unsigned __int16 *)(a1 + 30));
          memmove(v31, *(const void **)(a1 + 32), 8LL * *(unsigned __int16 *)(a1 + 30));
          if ( *(_BYTE *)(a1 + 28) != 18 )
            ExFreePoolWithTag(*(PVOID *)(a1 + 32), 0);
          *(_QWORD *)(a1 + 32) = v31;
          v42 = *(unsigned __int16 *)(a1 + 30);
          v16 = &v31[8 * v42];
          *(_WORD *)(a1 + 30) = 2 * v42;
        }
      }
    }
    else
    {
      v16 = (char *)(a1 + 32);
      *(_WORD *)(a1 + 30) = 1;
    }
    if ( v16 )
    {
      v19 = *(_QWORD *)(v13 + 184);
      if ( *(_WORD *)v19 == 1794 )
        v20 = *(_QWORD *)(v13 + 184);
      else
        v20 = *(_QWORD *)(v19 + 184);
      ExAcquireResourceSharedLite((PERESOURCE)(*(_QWORD *)(v20 + 104) + 64LL), 1u);
      if ( !*(_DWORD *)(*(_QWORD *)(v13 + 288) + 4LL) )
      {
        if ( *(_WORD *)v19 == 1794 )
          v23 = (struct _ERESOURCE *)(*(_QWORD *)(v19 + 104) + 64LL);
        else
          v23 = *(struct _ERESOURCE **)(v19 + 8);
        ExReleaseResourceLite(v23);
        if ( *(_WORD *)v19 == 1794 )
          v24 = v19;
        else
          v24 = *(_QWORD *)(v19 + 184);
        ExAcquireResourceExclusiveLite((PERESOURCE)(*(_QWORD *)(v24 + 104) + 64LL), 1u);
      }
      *(_QWORD *)v16 = v19;
      return 1;
    }
LABEL_57:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC000009A, 0x1D0C01u);
    NtfsRaiseStatusInternal(a1, -1073741670, 0, 0, 1903617LL);
  }
  if ( v10 )
    NtfsReleaseFcbEx(a1, v11, 0);
  return 0;
}
