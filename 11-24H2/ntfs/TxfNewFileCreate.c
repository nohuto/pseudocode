/*
 * XREFs of TxfNewFileCreate @ 0x1401DB9AC
 * Callers:
 *     NtfsCreateNewFile @ 0x140249E70 (NtfsCreateNewFile.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsDereferenceSharedSecurity @ 0x140026410 (NtfsDereferenceSharedSecurity.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     NtfsCacheSharedSecurityBySecurityId @ 0x1401931E0 (NtfsCacheSharedSecurityBySecurityId.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x14019C240 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttribute @ 0x1401AAA6C (TxfAddTxfDataAttribute.c)
 *     TxfTransWriteLogArray @ 0x1401D8DDC (TxfTransWriteLogArray.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1401D9E24 (TxfAddUnicodeStringToLogRec.c)
 *     TxfAddFileIdentityToLogRec @ 0x1401D9F68 (TxfAddFileIdentityToLogRec.c)
 *     TxfGenerateTxfFileId @ 0x1401DB578 (TxfGenerateTxfFileId.c)
 *     TxfAllocateAndStoreNameForTxfLogging @ 0x1401DC114 (TxfAllocateAndStoreNameForTxfLogging.c)
 *     TxfWriteAttributeLogRecord @ 0x140257368 (TxfWriteAttributeLogRecord.c)
 */

void __fastcall TxfNewFileCreate(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        unsigned __int16 *a6,
        int a7,
        __int64 a8,
        __int64 a9)
{
  __int64 v11; // rbx
  __int64 v12; // rdi
  unsigned __int16 *v13; // r12
  _WORD *PoolWithTag; // rsi
  __int16 v15; // ax
  __int16 v16; // cx
  __int64 v17; // r11
  unsigned int v18; // r8d
  unsigned int v19; // edx
  unsigned int v20; // ecx
  ULONG v21; // r9d
  ULONG v22; // eax
  __int16 v23; // r10
  __int64 v24; // rcx
  unsigned __int16 v25; // si
  __int64 v26; // r13
  __int64 v27; // r8
  __int64 v28; // r9
  __int64 v29; // rsi
  __int64 v30; // rax
  unsigned int v31; // r8d
  __int64 v32; // r8
  __int64 v33; // r9
  __int64 v34; // rcx
  __int64 i; // rcx
  __int64 v36; // [rsp+20h] [rbp-198h]
  __int64 v37; // [rsp+20h] [rbp-198h]
  __int64 v38; // [rsp+40h] [rbp-178h]
  _WORD v39[2]; // [rsp+70h] [rbp-148h] BYREF
  char v40; // [rsp+74h] [rbp-144h]
  unsigned int v41; // [rsp+78h] [rbp-140h] BYREF
  CLFS_LSN v42; // [rsp+80h] [rbp-138h] BYREF
  __int64 v43; // [rsp+88h] [rbp-130h] BYREF
  unsigned __int16 *v44; // [rsp+90h] [rbp-128h]
  LONGLONG v45; // [rsp+98h] [rbp-120h] BYREF
  volatile signed __int32 *v46; // [rsp+A0h] [rbp-118h] BYREF
  _WORD *v47; // [rsp+A8h] [rbp-110h]
  __int64 v48; // [rsp+B0h] [rbp-108h] BYREF
  __int16 *v49; // [rsp+B8h] [rbp-100h] BYREF
  __int16 *v50; // [rsp+C0h] [rbp-F8h] BYREF
  __int128 v51; // [rsp+C8h] [rbp-F0h] BYREF
  unsigned int v52; // [rsp+D8h] [rbp-E0h]
  _QWORD *v53; // [rsp+E0h] [rbp-D8h]
  __int64 v54; // [rsp+E8h] [rbp-D0h]
  __int64 v55; // [rsp+F0h] [rbp-C8h]
  _WORD *v56; // [rsp+F8h] [rbp-C0h]
  __int64 v57; // [rsp+100h] [rbp-B8h]
  CLFS_WRITE_ENTRY v58[6]; // [rsp+110h] [rbp-A8h] BYREF

  v55 = a3;
  v53 = a2;
  v44 = a6;
  v54 = a8;
  v48 = a9;
  v51 = 0LL;
  v11 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v12 = *(_QWORD *)(a8 + 184);
  v45 = *(_QWORD *)(a1 + 392);
  v43 = 0LL;
  v47 = 0LL;
  v46 = 0LL;
  v40 = 0;
  LOWORD(v51) = 2 * *(unsigned __int8 *)(a3 + 64);
  *((_QWORD *)&v51 + 1) = a3 + 66;
  if ( a4 == 1 )
    goto LABEL_2;
  if ( a4 != 2 )
  {
    v44 = 0LL;
LABEL_2:
    v13 = (unsigned __int16 *)&v51;
    goto LABEL_3;
  }
  v13 = (unsigned __int16 *)(a5 + 16);
  v44 = (unsigned __int16 *)&v51;
LABEL_3:
  TxfGenerateTxfFileId(*(_QWORD *)(v12 + 320), &v43);
  v41 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xC8uLL, 0x67667854u);
  v56 = PoolWithTag;
  v47 = PoolWithTag;
  v58[0].Buffer = PoolWithTag;
  v58[0].ByteLength = 200;
  v39[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  v15 = 0;
  if ( (*(_DWORD *)(v45 + 16) & 0x2000000) != 0 )
  {
    *PoolWithTag = 2;
    v15 = 2;
  }
  *PoolWithTag = v15 | 1;
  *((_DWORD *)PoolWithTag + 1) = 1;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(v12 + 8);
  *((_QWORD *)PoolWithTag + 1) = v43;
  PoolWithTag[98] |= (*(_DWORD *)(v12 + 176) & 0x10000000) != 0;
  v16 = PoolWithTag[98] | (a7 != 0 ? 4 : 0);
  PoolWithTag[98] = v16;
  PoolWithTag[98] = v16 | 2;
  v57 = *(_QWORD *)(*(_QWORD *)(a1 + 104) + 184LL);
  *((_DWORD *)PoolWithTag + 46) = *(unsigned __int16 *)(v57 + 24);
  TxfAddFileIdentityToLogRec(a1, (__int64)v58, v39, &v41, (__int64)(PoolWithTag + 48), a2);
  *((_QWORD *)PoolWithTag + 10) = v43;
  TxfAddUnicodeStringToLogRec((__int64)v58, v39, &v41, PoolWithTag + 56, v13);
  if ( v44 )
    TxfAddUnicodeStringToLogRec((__int64)v58, v39, &v41, PoolWithTag + 58, v44);
  *((_BYTE *)PoolWithTag + 176) = 1;
  *(_OWORD *)(PoolWithTag + 60) = *(_OWORD *)(v12 + 128);
  *(_OWORD *)(PoolWithTag + 68) = *(_OWORD *)(v12 + 144);
  *(_OWORD *)(PoolWithTag + 76) = *(_OWORD *)(v12 + 160);
  *((_QWORD *)PoolWithTag + 21) = *(_QWORD *)(v12 + 176);
  v17 = NtfsCacheSharedSecurityBySecurityId(a1, *(_QWORD *)(v12 + 96), *(_DWORD *)(v12 + 280));
  v46 = (volatile signed __int32 *)v17;
  v40 = 1;
  v18 = v41;
  v52 = v41;
  v19 = v41;
  if ( v41 + 7 < v41 )
  {
    if ( !NtfsStatusDebugFlags )
      goto LABEL_23;
    v31 = 3222520;
    goto LABEL_22;
  }
  v20 = (v41 + 7) & 0xFFFFFFF8;
  v21 = v20 - v41;
  if ( v20 != v41 )
  {
    if ( v20 >= v41 )
    {
      v18 = (v41 + 7) & 0xFFFFFFF8;
      v41 = v18;
      v30 = v39[0];
      v58[v30].Buffer = "        ";
      v58[v30].ByteLength = v21;
      ++v39[0];
      goto LABEL_9;
    }
    v41 = -1;
    if ( !NtfsStatusDebugFlags )
LABEL_23:
      ExRaiseStatus(-1073741437);
    v31 = 3222534;
LABEL_22:
    NtfsStatusTraceAndDebugInternal(0LL, 0xC0000183, v31);
    goto LABEL_23;
  }
LABEL_9:
  *((_DWORD *)PoolWithTag + 47) = v18;
  v22 = *(_DWORD *)(v17 + 24) - 20;
  *((_DWORD *)PoolWithTag + 48) = v22;
  v23 = v39[0];
  v24 = v39[0];
  v58[v24].ByteLength = v22;
  v58[v24].Buffer = (PVOID)(v17 + 28);
  v39[0] = v23 + 1;
  v42 = TxfTransWriteLogArray(
          v45,
          v58,
          (unsigned __int16)(v23 + 1),
          0,
          a1,
          1,
          1,
          (*(_BYTE *)PoolWithTag & 2) != 0 ? v19 : 0,
          0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  v47 = 0LL;
  v25 = *(_WORD *)(v12 + 32);
  *(_QWORD *)(v12 + 312) = v43;
  TxfAddTxfDataAttribute(a1, *(_QWORD *)(v12 + 320), v12, v48, 0, 1, (__int64 *)&v42);
  v26 = (__int64)v53;
  TxfUpdateTxfDataAttributeMembers(
    a1,
    v53[23],
    v27,
    v28,
    v36,
    0,
    ~(*(_DWORD *)(v53[23] + 4LL) >> 20) & 2,
    0LL,
    0LL,
    &v42,
    0LL,
    0LL,
    0LL);
  while ( *(_WORD *)(v12 + 32) > v25 )
    NtfsReleaseFcbEx(a1, v12, 0);
  TxfAllocateAndStoreNameForTxfLogging(a1, v26, v12, (_DWORD)v13, 0);
  v29 = v54;
  if ( *(_DWORD *)(v54 + 256) == 128 && *(_WORD *)(v54 + 264) )
  {
    v42.ullOffset = TxfWriteAttributeLogRecord(a1, v12, 128, (int)v54 + 264, 0LL, 0, 1, 1, 17);
    TxfUpdateTxfDataAttributeMembers(
      a1,
      v12,
      v32,
      v33,
      v37,
      0,
      ((*(_DWORD *)(v12 + 4) >> 20) & 1) == 0,
      &v42,
      &v42,
      0LL,
      0LL,
      0LL,
      0LL);
  }
  NtfsDereferenceSharedSecurity(&v46);
  TxfInsertNamesIntoParentIsoTree(
    a1,
    *(_QWORD *)(a1 + 392),
    v12,
    v26,
    v55 + 8,
    *(_BYTE *)(v55 + 65),
    v13,
    v44,
    v38,
    &v49,
    &v50,
    &v45,
    &v48,
    0LL);
  *v49 |= 0x10u;
  if ( v50 )
    *v50 |= 0x10u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(v26 + 528) + 64LL) + 136LL));
  ExAcquireResourceExclusiveLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 328) + 136LL), 1u);
  *(_DWORD *)(*(_QWORD *)(v12 + 328) + 20LL) = 1;
  v34 = *(_QWORD *)(v29 + 528);
  if ( v34 )
  {
    for ( i = *(_QWORD *)(v34 + 56); i && *(_WORD *)(i + 304) && (*(_DWORD *)(i + 8) & 0x2000) != 0; i = *(_QWORD *)(i + 32) )
      ;
    if ( i && (*(_DWORD *)(i + 8) & 0x2001) != 0 )
      i = 0LL;
    v11 = i;
  }
  _InterlockedOr((volatile signed __int32 *)(v11 + 8), 4u);
  *(_DWORD *)(*(_QWORD *)(v29 + 528) + 24LL) |= 1u;
  *(_DWORD *)(*(_QWORD *)(v12 + 328) + 4LL) |= 0x8100u;
  ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(v12 + 328) + 136LL));
}
