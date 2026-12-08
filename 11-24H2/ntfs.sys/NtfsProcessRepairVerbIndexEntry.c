/*
 * XREFs of NtfsProcessRepairVerbIndexEntry
 * Callers:
 *     NtfsRepairItem
 * Callees:
 *     memcmp
 *     memmove
 *     memset
 *     NtfsAcquireExclusiveScbEx
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanupAttributeContext
 *     NtfsCleanupIrpContext
 *     NtfsCreateScb
 *     NtfsFindIndexEntry
 *     NtfsInitializeIrpContextInternal
 *     NtfsLookupExternalAttribute
 *     NtfsLookupInFileRecord
 *     NtfsPostRepairRequest
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsRepairDeleteIndexEntryByName
 *     NtfsRepairLogAddMsg
 *     NtfsRepairRedirect
 *     NtfsSetIrpContextVcb
 *     NtfsStatusTraceAndDebugInternal
 *     NtfsTeardownStructures
 *     NtfsTryOpenFcb
 */

void __fastcall NtfsProcessRepairVerbIndexEntry(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rbx
  void *v8; // r15
  char *v9; // rsi
  _LIST_ENTRY *Flink; // rcx
  __int64 v11; // rdx
  unsigned __int8 *v12; // r8
  int v13; // eax
  __int64 v14; // rbx
  unsigned int v15; // ebx
  __int16 *Scb; // rax
  unsigned __int8 *v17; // rsi
  bool v18; // cl
  size_t v19; // r8
  unsigned __int8 *v20; // rdx
  char v21; // al
  int v22; // eax
  unsigned int v23; // ebx
  char v24; // r15
  char v25; // al
  __int64 v26; // rcx
  __int64 v27; // r15
  __int64 v28; // rcx
  __int64 v29; // r9
  size_t v30; // [rsp+80h] [rbp-170h]
  char v31; // [rsp+98h] [rbp-158h]
  _WORD v32[7]; // [rsp+9Ah] [rbp-156h] BYREF
  __int64 v33; // [rsp+A8h] [rbp-148h] BYREF
  unsigned int v34; // [rsp+B0h] [rbp-140h]
  _LIST_ENTRY *v35; // [rsp+B8h] [rbp-138h]
  void *v36; // [rsp+C0h] [rbp-130h] BYREF
  __int64 v38; // [rsp+D0h] [rbp-120h] BYREF
  char *v39; // [rsp+D8h] [rbp-118h]
  __int16 *v40; // [rsp+E0h] [rbp-110h]
  PVOID Bcb; // [rsp+E8h] [rbp-108h] BYREF
  BOOL v42; // [rsp+F0h] [rbp-100h]
  __int64 v43; // [rsp+F8h] [rbp-F8h] BYREF
  unsigned __int8 *v44; // [rsp+100h] [rbp-F0h]
  __int64 v45; // [rsp+108h] [rbp-E8h] BYREF
  __int128 v46; // [rsp+110h] [rbp-E0h] BYREF
  __int128 v47; // [rsp+120h] [rbp-D0h] BYREF
  char *PoolWithTag; // [rsp+130h] [rbp-C0h]
  _LIST_ENTRY *v49; // [rsp+138h] [rbp-B8h]
  __int64 v50; // [rsp+140h] [rbp-B0h]
  PVOID v51; // [rsp+148h] [rbp-A8h]
  _QWORD v52[19]; // [rsp+158h] [rbp-98h] BYREF
  __int64 v53; // [rsp+200h] [rbp+10h] BYREF
  __int64 v54; // [rsp+210h] [rbp+20h] BYREF

  v6 = *(_QWORD *)(a2 + 96);
  v7 = *(_QWORD *)(v6 + 32);
  v45 = v7;
  v47 = 0LL;
  v46 = 0LL;
  v8 = 0LL;
  v43 = 0LL;
  Bcb = 0LL;
  v38 = 0LL;
  v9 = 0LL;
  v39 = 0LL;
  *(_QWORD *)&v32[3] = 0LL;
  v40 = 0LL;
  v31 = 0;
  HIBYTE(v32[0]) = 0;
  v33 = 0LL;
  memset(v52, 0, 0x58uLL);
  v36 = 0LL;
  Flink = a1[6].Flink;
  v35 = Flink;
  v49 = Flink;
  *(_WORD *)(v6 + 2) |= 0x10u;
  if ( 2LL * *(unsigned __int8 *)(v6 + 45) != 8 || *(_QWORD *)(v6 + 46) != 0x30003300490024LL )
  {
    *(_QWORD *)(a3 + 96) |= 0x800000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x60uLL;
    NtfsRepairRedirect((__int64)a1, a2, (__int64 *)a3, 0);
    Flink = v35;
  }
  v11 = *(unsigned __int8 *)(v6 + 45);
  v12 = (unsigned __int8 *)(v6 + 48 + 2 * v11);
  v44 = v12;
  if ( (*(_DWORD *)(a3 + 12) & 0x10) == 0 )
  {
    WORD1(v47) = 2 * v11;
    LOWORD(v47) = 2 * v11;
    *((_QWORD *)&v47 + 1) = v6 + 46;
    WORD1(v46) = 2 * v12[64];
    LOWORD(v46) = WORD1(v46);
    *((_QWORD *)&v46 + 1) = v12 + 66;
    NtfsRepairLogAddMsg(
      a3,
      25017,
      L"%I64x%wZ%wZ%x%x",
      v7,
      &v47,
      &v46,
      *(unsigned __int16 *)(v6 + 2),
      *(_DWORD *)(a2 + 16));
    *(_WORD *)(a3 + 52) = *(_WORD *)(a3 + 54);
    *(_DWORD *)(a3 + 12) |= 0x10u;
    Flink = v35;
  }
  if ( !v7 )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4F02u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC000000D, 0LL, 0LL, 3034882LL);
  }
  v13 = NtfsTryOpenFcb((__int64)a1, (__int64)Flink, 12, (__int64 *)&v32[3], v7);
  v34 = v13;
  if ( v13 == -1073741275 || v13 == -1073741807 )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x4040uLL;
LABEL_8:
    v14 = (__int64)v35;
    goto LABEL_72;
  }
  if ( v13 < 0 )
  {
    *(_QWORD *)(a2 + 112) |= 0x40uLL;
    v15 = v34;
    if ( NtfsStatusDebugFlags && v34 < 0xFFFFFFED && v34 != -1073741802 && v34 + 2147483643 > 1 && v34 != -1073741608 )
    {
      NtfsStatusTraceAndDebugInternal(a1, v34, 0x2E4F2Fu);
    }
    NtfsRaiseStatusInternal((__int64)a1, v15, 0LL, 0LL, 3034927LL);
  }
  Scb = NtfsCreateScb((__int64)a1, *(__int64 *)&v32[3], 160, &NtfsFileNameIndex, 0, 0LL, 0LL);
  v40 = Scb;
  if ( !Scb )
  {
    *(_QWORD *)(a3 + 96) |= 0x40000000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x800040uLL;
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC000000D, 0x2E4F45u);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC000000D, 0LL, 0LL, 3034949LL);
  }
  NtfsAcquireExclusiveScbEx(a1, (__int64)Scb, 0);
  v31 = 1;
  if ( !(unsigned __int8)NtfsFindIndexEntry(a1, (__int64)v40, (__int64)v44, 0, 0LL, &Bcb, &v43, 0LL) )
  {
    *(_QWORD *)(a3 + 96) |= 0x4000000uLL;
    *(_QWORD *)(a2 + 112) |= 0x4040uLL;
    goto LABEL_8;
  }
  v17 = (unsigned __int8 *)(v43 + 16);
  v50 = v43 + 16;
  v18 = v7 != *(_QWORD *)(v43 + 16);
  v42 = v18;
  HIBYTE(v32[0]) = v18;
  v38 = *(_QWORD *)v43;
  PoolWithTag = (char *)ExAllocatePoolWithTag(
                          (POOL_TYPE)(PoolType | 0x10),
                          2LL * *(unsigned __int8 *)(v43 + 80) + 66,
                          'HFtN');
  v51 = PoolWithTag;
  v39 = PoolWithTag;
  v19 = 2LL * v17[64] + 66;
  v20 = v17;
  v9 = PoolWithTag;
  memmove(PoolWithTag, v20, v19);
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  NtfsReleaseFcbEx((__int64)a1, *((_QWORD *)v40 + 23), 0);
  v31 = 0;
  if ( *(_QWORD *)&v32[3] )
  {
    LOBYTE(v32[0]) = 0;
    ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(*(_QWORD *)&v32[3] + 96LL) + 656LL), 0);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v32[3] + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)&v32[3] + 96LL) + 656LL, 0LL);
    NtfsTeardownStructures((__int64)a1, *(__int64 *)&v32[3], 0LL, 0, (char *)v32);
    if ( !LOBYTE(v32[0]) )
    {
      NtfsReleaseFcbEx((__int64)a1, *(__int64 *)&v32[3], 0);
    }
    *(_QWORD *)&v32[3] = 0LL;
    v7 = v45;
    v9 = v39;
    v21 = HIBYTE(v32[0]);
    v8 = v36;
  }
  else
  {
    v21 = v42;
  }
  if ( !v21 )
  {
    v22 = NtfsTryOpenFcb((__int64)a1, (__int64)v35, 15, &v33, v38);
    v34 = v22;
    if ( v22 != -1073741807 && v22 != -1073741275 )
    {
      if ( v22 < 0 )
      {
        *(_QWORD *)(a2 + 112) |= 0x40uLL;
        v23 = v34;
        if ( NtfsStatusDebugFlags
          && v34 < 0xFFFFFFED
          && v34 != -1073741802
          && v34 != -1073741807
          && v34 + 2147483643 > 1
          && v34 != -1073741608 )
        {
          NtfsStatusTraceAndDebugInternal(a1, v34, 0x2E4FD5u);
        }
        NtfsRaiseStatusInternal((__int64)a1, v23, 0LL, 0LL, 3035093LL);
      }
      v24 = 0;
      LOBYTE(v32[1]) = 0;
      v25 = NtfsLookupInFileRecord(a1, v33, (_DWORD *)(v33 + 8), 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v52);
      while ( v25 )
      {
        v27 = v52[0] + *(unsigned __int16 *)(v52[0] + 20LL);
        if ( *(_QWORD *)v27 == v7
          && (unsigned int)*(_QWORD *)v27 == *(_DWORD *)v9
          && *(_BYTE *)(v27 + 64) == v9[64]
          && !memcmp((const void *)(v27 + 66), v9 + 66, 2LL * *(unsigned __int8 *)(v27 + 64))
          && *(_BYTE *)(v27 + 65) == v9[65] )
        {
          v24 = 1;
          break;
        }
        if ( v52[5] )
        {
          LODWORD(v30) = 0;
          v25 = NtfsLookupExternalAttribute(a1, v33, 0x30u, 0LL, 0LL, 0, 0LL, v30, (__int64)v52);
        }
        else
        {
          v25 = NtfsLookupInFileRecord(a1, v33, 0LL, 48LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v52);
        }
        v24 = 0;
      }
      NtfsCleanupAttributeContext(v26, v52);
      v14 = (__int64)v35;
      ExAcquirePushLockSharedEx((PULONG_PTR)&v35[41], 0);
      _InterlockedDecrement((volatile signed __int32 *)(v33 + 28));
      ExReleasePushLockEx(v14 + 656, 0LL);
      NtfsTeardownStructures((__int64)a1, v33, 0LL, 0, (char *)&v32[1]);
      if ( !LOBYTE(v32[1]) )
      {
        NtfsReleaseFcbEx((__int64)a1, v33, 0);
      }
      v33 = 0LL;
      if ( v24 )
      {
        *(_QWORD *)(a3 + 96) |= 0x100000000000uLL;
        *(_QWORD *)(a2 + 112) |= 0x20004040uLL;
        v9 = v39;
        v8 = v36;
        goto LABEL_72;
      }
      v9 = v39;
      v8 = v36;
    }
  }
  NtfsRepairDeleteIndexEntryByName(a1, 0LL, &v45, v44, &v38, a3);
  if ( (*(_BYTE *)(v6 + 2) & 2) == 0 || WORD2(v38) )
  {
    goto LABEL_8;
  }
  if ( v8 )
  {
    memset(v8, 0, 0x220uLL);
  }
  v34 = NtfsInitializeIrpContextInternal(0LL, 0, 0, (__int64 *)&v36);
  v14 = (__int64)v35;
  v8 = v36;
  if ( (v34 & 0x80000000) == 0 )
  {
    NtfsSetIrpContextVcb((__int64)v36, (__int64)v35);
    *((_DWORD *)v8 + 5) = -1073741566;
    NtfsAttachCorruption_BadOrOrphanFRS(v28, 4098, 0x162002E5069LL, v29, &v38, 0LL, 0);
    NtfsAttachRepairInfoPriv((__int64)v8, 65792, 0LL, (_LIST_ENTRY *)0x162002E5069LL);
    if ( *((_QWORD *)v8 + 47) )
    {
      NtfsPostRepairRequest((__int64)v8, 0LL);
    }
  }
LABEL_72:
  if ( v9 )
  {
    ExFreePoolWithTag(v9, 0);
  }
  if ( v31 )
  {
    NtfsReleaseFcbEx((__int64)a1, *((_QWORD *)v40 + 23), 0);
  }
  if ( *(_QWORD *)&v32[3] )
  {
    LOBYTE(v53) = 0;
    ExAcquirePushLockSharedEx((PULONG_PTR)(*(_QWORD *)(*(_QWORD *)&v32[3] + 96LL) + 656LL), 0);
    _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)&v32[3] + 28LL));
    ExReleasePushLockEx(*(_QWORD *)(*(_QWORD *)&v32[3] + 96LL) + 656LL, 0LL);
    NtfsTeardownStructures((__int64)a1, *(__int64 *)&v32[3], 0LL, 0, (char *)&v53);
    if ( !(_BYTE)v53 )
    {
      NtfsReleaseFcbEx((__int64)a1, *(__int64 *)&v32[3], 0);
    }
    *(_QWORD *)&v32[3] = 0LL;
    v8 = v36;
  }
  if ( v33 )
  {
    LOBYTE(v54) = 0;
    ExAcquirePushLockSharedEx((PULONG_PTR)(v14 + 656), 0);
    _InterlockedDecrement((volatile signed __int32 *)(v33 + 28));
    ExReleasePushLockEx(v14 + 656, 0LL);
    NtfsTeardownStructures((__int64)a1, v33, 0LL, 0, (char *)&v54);
    if ( !(_BYTE)v54 )
    {
      NtfsReleaseFcbEx((__int64)a1, v33, 0);
    }
    v33 = 0LL;
    v8 = v36;
  }
  if ( Bcb )
  {
    CcUnpinData(Bcb);
  }
  if ( v8 )
  {
    NtfsCleanupIrpContext((__int64)v8, 0);
  }
}
