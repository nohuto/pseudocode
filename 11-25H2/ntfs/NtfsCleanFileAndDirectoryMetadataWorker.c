/*
 * XREFs of NtfsCleanFileAndDirectoryMetadataWorker @ 0x1400BE990
 * Callers:
 *     <none>
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsIsZeroMemory @ 0x14003B63C (NtfsIsZeroMemory.c)
 *     NtfsAttachRepairInfoPriv @ 0x1400424F8 (NtfsAttachRepairInfoPriv.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     NtfsCleanChildFileRecord @ 0x1400BE5B0 (NtfsCleanChildFileRecord.c)
 *     NtfsCleanFileRecordAlready @ 0x1400BEF5C (NtfsCleanFileRecordAlready.c)
 *     NtfsAttachCorruption_BadOrOrphanFRS @ 0x14013A500 (NtfsAttachCorruption_BadOrOrphanFRS.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsPinMftRecord @ 0x14020A018 (NtfsPinMftRecord.c)
 *     NtfsInitializeMftRecord @ 0x14020BF10 (NtfsInitializeMftRecord.c)
 */

__int64 __fastcall NtfsCleanFileAndDirectoryMetadataWorker(__int64 a1, __int64 a2)
{
  int v4; // r9d
  __int64 v5; // r15
  char v6; // r12
  char v7; // r14
  int v8; // r9d
  __int64 v9; // rax
  int v10; // r9d
  unsigned __int64 v11; // r14
  unsigned __int64 v12; // rcx
  unsigned __int64 v13; // r8
  _BYTE *v14; // rcx
  _BYTE *v15; // rax
  _BYTE *v16; // r10
  size_t v17; // r8
  void *v18; // r10
  void *v19; // rcx
  void *v20; // r9
  PVOID v21; // rcx
  int v22; // eax
  PVOID BcbVoid; // [rsp+58h] [rbp-100h] BYREF
  PVOID Bcb; // [rsp+60h] [rbp-F8h] BYREF
  int v26; // [rsp+6Ch] [rbp-ECh] BYREF
  unsigned int v27; // [rsp+70h] [rbp-E8h]
  _BYTE *v28; // [rsp+78h] [rbp-E0h] BYREF
  __int64 v29; // [rsp+80h] [rbp-D8h] BYREF
  unsigned __int64 v30; // [rsp+88h] [rbp-D0h]
  __int64 v31; // [rsp+90h] [rbp-C8h]
  _BYTE *v32; // [rsp+98h] [rbp-C0h]
  unsigned __int64 v33; // [rsp+A0h] [rbp-B8h]
  void *v34; // [rsp+A8h] [rbp-B0h]
  _BYTE *v35; // [rsp+B0h] [rbp-A8h]
  _BYTE *v36; // [rsp+B8h] [rbp-A0h]
  _QWORD v37[19]; // [rsp+C0h] [rbp-98h] BYREF

  memset(v37, 0, 0x58uLL);
  v28 = 0LL;
  v35 = 0LL;
  BcbVoid = 0LL;
  Bcb = 0LL;
  v5 = *(_QWORD *)(a2 + 96);
  v31 = v5;
  v36 = 0LL;
  v6 = 0;
  v7 = 0;
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 && (*(_DWORD *)(a2 + 16) & 0x10) == 0 )
    NtfsRaiseStatusInternal(a1, -1073741608, 0, 0, 227394LL);
  LOBYTE(v4) = 1;
  NtfsPinMftRecord(a1, v5, a2 + 8, v4, (__int64)&BcbVoid, (__int64)&v28, 0LL);
  if ( (v28[22] & 1) == 0 )
  {
    v13 = *(unsigned int *)(v5 + 360);
    if ( *(_DWORD *)v28 == FileSignature )
    {
      v14 = &v28[v13];
      v35 = &v28[v13];
      v15 = &v28[*((unsigned __int16 *)v28 + 10)];
      v32 = v15;
      v16 = v15 + 8;
      v36 = v15 + 8;
      if ( v15 >= &v28[v13] || v16 > v14 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 227521, (_DWORD)v28, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x196000378C1LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x378C1u);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 227521LL);
      }
      if ( *(_DWORD *)v15 != -1 || *((_DWORD *)v15 + 1) != 289896834 )
      {
        NtfsInitializeMftRecord(a1, v5, a2 + 8, (_DWORD)v28, (__int64)BcbVoid, 0);
        goto LABEL_38;
      }
      if ( NtfsIsZeroMemory(v15 + 8, (unsigned int)((_DWORD)v14 - (_DWORD)v16)) )
        goto LABEL_38;
      v19 = v18;
    }
    else
    {
      if ( NtfsIsZeroMemory(v28, v13) )
        goto LABEL_38;
      v19 = v20;
    }
    memset(v19, 0, v17);
    v6 = 1;
    goto LABEL_38;
  }
  v7 = 1;
  if ( !(unsigned __int8)NtfsLookupInFileRecord(a1, a2, 0LL, 0LL, 0, 0LL, 0, (__int64)v37) )
  {
    NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 227437, v8, a2 + 8, a2, 0);
    NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x1940003786DLL);
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x3786Du);
    NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 227437LL);
  }
  if ( v37[6] )
  {
    v29 = 0LL;
    v30 = 0LL;
    v9 = *(_QWORD *)(a1 + 472);
    v34 = *(void **)(v9 + 96);
    v27 = *(_DWORD *)(v9 + 104);
    v26 = 0;
    v33 = *(__int64 *)(*(_QWORD *)(v5 + 48) + 32LL) >> *(_BYTE *)(v5 + 492);
    memset(v34, 0, 8LL * v27);
    v11 = v37[7];
    v30 = v37[7];
    v12 = v37[8];
    v32 = (_BYTE *)v37[8];
    while ( v11 < v12 )
    {
      if ( v11 + 28 > v12 || !*(_WORD *)(v11 + 4) || (*(_QWORD *)(v11 + 16) & 0xFFFFFFFFFFFFuLL) >= v33 )
      {
        NtfsAttachCorruption_BadOrOrphanFRS(a1, 2, 227476, v10, a2 + 8, a2, 0);
        NtfsAttachRepairInfoPriv(a1, 256, 0LL, (_LIST_ENTRY *)0x19500037894LL);
        if ( NtfsStatusDebugFlags )
          NtfsStatusTraceAndDebugInternal(a1, 0xC0000102, 0x37894u);
        NtfsRaiseStatusInternal(a1, -1073741566, a2 + 8, a2, 227476LL);
      }
      if ( !(unsigned __int8)NtfsCleanFileRecordAlready(-1, v27, (_DWORD)v34, (unsigned int)&v26, v11 + 16) )
      {
        NtfsPinMftRecord(a1, v5, v11 + 16, 0, (__int64)&Bcb, (__int64)&v29, 0LL);
        NtfsCleanChildFileRecord(a1, a2, v29, Bcb);
        if ( Bcb )
        {
          CcUnpinData(Bcb);
          Bcb = 0LL;
        }
      }
      v11 += *(unsigned __int16 *)(v11 + 4);
      v30 = v11;
      v12 = (unsigned __int64)v32;
    }
    v7 = 1;
  }
  else
  {
    NtfsCleanChildFileRecord(a1, a2, (__int64)v28, BcbVoid);
  }
LABEL_38:
  if ( v6 )
    CcSetDirtyPinnedData(BcbVoid, 0LL);
  if ( BcbVoid )
  {
    CcUnpinData(BcbVoid);
    BcbVoid = 0LL;
  }
  v21 = Bcb;
  if ( Bcb )
  {
    CcUnpinData(Bcb);
    Bcb = 0LL;
  }
  if ( v7 )
    NtfsCleanupAttributeContext(v21, v37);
  if ( (*(_DWORD *)(a2 + 4) & 0x2000000) != 0 )
  {
    v22 = *(_DWORD *)(a2 + 16);
    if ( (v22 & 0x10) != 0 )
    {
      *(_DWORD *)(a2 + 16) = v22 & 0xFFFFFFEF;
      ExAcquirePushLockExclusiveEx(v5 + 656, 0LL);
      *(_DWORD *)(a2 + 4) &= ~0x2000000u;
      ExReleasePushLockEx(v5 + 656, 0LL);
    }
  }
  if ( a2 == *(_QWORD *)(*(_QWORD *)(v5 + 48) + 184LL) || a2 == *(_QWORD *)(*(_QWORD *)(v5 + 72) + 184LL) )
    NtfsReleaseFcbEx(a1, a2, 0);
  return 0LL;
}
