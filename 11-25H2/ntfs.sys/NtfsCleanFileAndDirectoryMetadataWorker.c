/*
 * XREFs of NtfsCleanFileAndDirectoryMetadataWorker
 * Callers:
 *     <none>
 * Callees:
 *     memset
 *     NtfsAttachCorruption_BadOrOrphanFRS
 *     NtfsAttachRepairInfoPriv
 *     NtfsCleanChildFileRecord
 *     NtfsCleanFileRecordAlready
 *     NtfsCleanupAttributeContext
 *     NtfsInitializeMftRecord
 *     NtfsIsZeroMemory
 *     NtfsLookupInFileRecord
 *     NtfsPinMftRecord
 *     NtfsRaiseStatusInternal
 *     NtfsReleaseFcbEx
 *     NtfsStatusTraceAndDebugInternal
 */

__int64 __fastcall NtfsCleanFileAndDirectoryMetadataWorker(_LIST_ENTRY *a1, __int64 a2)
{
  __int64 v4; // r15
  char v5; // r12
  char v6; // r14
  __int64 v7; // r9
  _LIST_ENTRY *Blink; // rax
  __int64 v9; // r9
  unsigned __int64 v10; // r14
  unsigned __int64 v11; // rcx
  unsigned __int64 v12; // r8
  char *v13; // rcx
  char *v14; // rax
  char *v15; // r10
  size_t v16; // r8
  void *v17; // r10
  void *v18; // rcx
  void *v19; // r9
  PVOID v20; // rcx
  int v21; // eax
  PVOID BcbVoid; // [rsp+58h] [rbp-100h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-F8h] BYREF
  unsigned int v25; // [rsp+6Ch] [rbp-ECh] BYREF
  unsigned int v26; // [rsp+70h] [rbp-E8h]
  char *v27; // [rsp+78h] [rbp-E0h] BYREF
  __int64 v28; // [rsp+80h] [rbp-D8h] BYREF
  unsigned __int64 v29; // [rsp+88h] [rbp-D0h]
  __int64 v30; // [rsp+90h] [rbp-C8h]
  char *v31; // [rsp+98h] [rbp-C0h]
  unsigned __int64 v32; // [rsp+A0h] [rbp-B8h]
  _LIST_ENTRY *Flink; // [rsp+A8h] [rbp-B0h]
  char *v34; // [rsp+B0h] [rbp-A8h]
  char *v35; // [rsp+B8h] [rbp-A0h]
  _QWORD v36[19]; // [rsp+C0h] [rbp-98h] BYREF

  memset(v36, 0, 0x58uLL);
  v27 = 0LL;
  v34 = 0LL;
  BcbVoid = 0LL;
  Bcb = 0LL;
  v4 = *(_QWORD *)(a2 + 96);
  v30 = v4;
  v35 = 0LL;
  v5 = 0;
  v6 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 && (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
  {
    NtfsRaiseStatusInternal((__int64)a1, 0xC00000D8, 0LL, 0LL, 227394LL);
  }
  NtfsPinMftRecord(a1, v4, (int *)(a2 + 8), 1, &BcbVoid, (PVOID *)&v27, 0LL);
  if ( (v27[22] & 1) == 0 )
  {
    v12 = *(unsigned int *)(v4 + 360);
    if ( *(_DWORD *)v27 == FileSignature )
    {
      v13 = &v27[v12];
      v34 = &v27[v12];
      v14 = &v27[*((unsigned __int16 *)v27 + 10)];
      v31 = v14;
      v15 = v14 + 8;
      v35 = v14 + 8;
      if ( v14 >= &v27[v12] || v15 > v13 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x196000378C1LL, (__int64)v27, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x196000378C1LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x378C1u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 227521LL);
      }
      if ( *(_DWORD *)v14 != -1 || *((_DWORD *)v14 + 1) != 289896834 )
      {
        NtfsInitializeMftRecord((int)a1, v4, a2 + 8, (__int64)v27, (__int64)BcbVoid, 0);
        goto LABEL_38;
      }
      if ( NtfsIsZeroMemory(
             v14 + 8,
             (unsigned int)((_DWORD)v13 - (_DWORD)v15),
             (unsigned int)((_DWORD)v13 - (_DWORD)v15)) )
      {
        goto LABEL_38;
      }
      v18 = v17;
    }
    else
    {
      if ( NtfsIsZeroMemory(v27, v12, v12) )
      {
        goto LABEL_38;
      }
      v18 = v19;
    }
    memset(v18, 0, v16);
    v5 = 1;
    goto LABEL_38;
  }
  v6 = 1;
  if ( !NtfsLookupInFileRecord(a1, a2, (_DWORD *)(a2 + 8), 16LL, 0LL, 0LL, 0, 0LL, 0, (__int64)v36) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x1940003786DLL, v7, (_DWORD *)(a2 + 8), a2, 0);
    NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x1940003786DLL);
    if ( NtfsStatusDebugFlags )
    {
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3786Du);
    }
    NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 227437LL);
  }
  if ( v36[6] )
  {
    v28 = 0LL;
    v29 = 0LL;
    Blink = a1[29].Blink;
    Flink = Blink[6].Flink;
    v26 = (unsigned int)Blink[6].Blink;
    v25 = 0;
    v32 = *(__int64 *)(*(_QWORD *)(v4 + 48) + 32LL) >> *(_BYTE *)(v4 + 492);
    memset(Flink, 0, 8LL * v26);
    v10 = v36[7];
    v29 = v36[7];
    v11 = v36[8];
    v31 = (char *)v36[8];
    while ( v10 < v11 )
    {
      if ( v10 + 28 > v11 || !*(_WORD *)(v10 + 4) || (*(_QWORD *)(v10 + 16) & 0xFFFFFFFFFFFFuLL) >= v32 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS((__int64)a1, 2, 0x19500037894LL, v9, (_DWORD *)(a2 + 8), a2, 0);
        NtfsAttachRepairInfoPriv((__int64)a1, 256, 0LL, (_LIST_ENTRY *)0x19500037894LL);
        if ( NtfsStatusDebugFlags )
        {
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37894u);
        }
        NtfsRaiseStatusInternal((__int64)a1, 0xC0000102, (__int64 *)(a2 + 8), a2, 227476LL);
      }
      if ( !NtfsCleanFileRecordAlready(0xFFFFFFFFFFFFLL, v26, (unsigned __int64 *)Flink, &v25, (_QWORD *)(v10 + 16)) )
      {
        NtfsPinMftRecord(a1, v4, (int *)(v10 + 16), 0, &Bcb, (PVOID *)&v28, 0LL);
        NtfsCleanChildFileRecord(a1, a2, v28, Bcb);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
      v10 += *(unsigned __int16 *)(v10 + 4);
      v29 = v10;
      v11 = (unsigned __int64)v31;
    }
    v6 = 1;
  }
  else
  {
    NtfsCleanChildFileRecord(a1, a2, (__int64)v27, BcbVoid);
  }
LABEL_38:
  if ( v5 )
  {
    CcSetDirtyPinnedData(BcbVoid, 0LL);
  }
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  v20 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v6 )
  {
    NtfsCleanupAttributeContext((__int64)v20, v36);
  }
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    v21 = *(_DWORD *)(a2 + 16);
    if ( (v21 & 0x10) != 0 )
    {
      *(_DWORD *)(a2 + 16) = v21 & 0xFFFFFFEF;
      ExAcquirePushLockExclusiveEx((PULONG_PTR)(v4 + 656), 0);
      *(_DWORD *)(a2 + 4) &= ~0x2000000u;
      ExReleasePushLockEx(v4 + 656, 0LL);
    }
  }
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v4 + 48) + 184LL) || a2 == *(_QWORD *)(*(_QWORD *)(v4 + 72) + 184LL) )
  {
    NtfsReleaseFcbEx((__int64)a1, a2, 0);
  }
  return 0LL;
}
