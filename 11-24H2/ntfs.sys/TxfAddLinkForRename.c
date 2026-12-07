/*
 * XREFs of TxfAddLinkForRename
 * Callers:
 *     NtfsSetLinkInfo
 *     NtfsSetRenameInfo
 * Callees:
 *     __security_check_cookie
 *     memset
 *     TxfAddFileIdentityToLogRec
 *     TxfAddLink
 *     TxfAddUnicodeStringToLogRec
 *     TxfAllocateAndStoreNameForTxfLogging
 *     TxfSearchAddTxfFcbCleanupList
 *     TxfTransWriteLogArray
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfAddLinkForRename(
        _LIST_ENTRY *a1,
        _QWORD *a2,
        _QWORD *a3,
        __int64 a4,
        char a5,
        char a6,
        unsigned __int16 *a7,
        __int64 a8,
        unsigned __int16 *a9,
        int a10,
        __int64 a11)
{
  unsigned __int16 *v13; // r8
  unsigned __int16 *v15; // r13
  unsigned __int16 v16; // ax
  unsigned __int16 *v17; // rdx
  __int64 v18; // rcx
  _DWORD *v19; // rbx
  _WORD *PoolWithTag; // rbx
  __int16 v21; // ax
  __int16 v22; // cx
  __int64 v23; // rax
  _QWORD *v24; // r14
  __int64 v25; // r8
  __int64 v26; // r9
  __int64 v27; // r8
  __int64 v28; // r9
  int v29; // [rsp+20h] [rbp-168h]
  int v30; // [rsp+20h] [rbp-168h]
  _WORD v31[2]; // [rsp+74h] [rbp-114h] BYREF
  unsigned int v32; // [rsp+78h] [rbp-110h] BYREF
  _QWORD *v33; // [rsp+80h] [rbp-108h]
  ULONGLONG v34; // [rsp+88h] [rbp-100h] BYREF
  __int16 v35; // [rsp+90h] [rbp-F8h] BYREF
  __int16 v36; // [rsp+92h] [rbp-F6h]
  int v37; // [rsp+94h] [rbp-F4h]
  __int64 v38; // [rsp+98h] [rbp-F0h]
  _LIST_ENTRY *Blink; // [rsp+A0h] [rbp-E8h]
  _QWORD *v40; // [rsp+A8h] [rbp-E0h]
  _WORD *v41; // [rsp+B0h] [rbp-D8h]
  unsigned __int16 *v42; // [rsp+B8h] [rbp-D0h]
  unsigned __int16 *v43; // [rsp+C0h] [rbp-C8h]
  __int64 v44; // [rsp+C8h] [rbp-C0h]
  CLFS_WRITE_ENTRY v45[7]; // [rsp+D0h] [rbp-B8h] BYREF

  v40 = a3;
  v33 = a2;
  v13 = a7;
  v44 = a11;
  v37 = 0;
  Blink = a1[24].Blink;
  v41 = 0LL;
  v36 = 2 * *(unsigned __int8 *)(a4 + 64);
  v35 = v36;
  v38 = a4 + 66;
  if ( a6 == 1 )
  {
    goto LABEL_2;
  }
  if ( a6 != 2 )
  {
    a9 = 0LL;
LABEL_2:
    v15 = (unsigned __int16 *)&v35;
    goto LABEL_3;
  }
  v15 = (unsigned __int16 *)(a8 + 16);
  a9 = (unsigned __int16 *)&v35;
LABEL_3:
  v16 = a7[8];
  v17 = a7 + 8;
  if ( v16 )
  {
    v17 = a7;
  }
  v43 = v17;
  if ( v16 )
  {
    v13 = a7 + 8;
  }
  v42 = v13;
  TxfAddLink((__int64)a1, a11, (__int64)a3, a4, v15, a9);
  v18 = *(_QWORD *)(a11 + 328);
  if ( (*(_DWORD *)(v18 + 4) & 0x200000) != 0 )
  {
    ExAcquireResourceExclusiveLite(*(PERESOURCE *)(v18 + 136), 1u);
    v19 = TxfSearchAddTxfFcbCleanupList((__int64)a1, *(_QWORD *)(a11 + 328), 1, 0, 0);
    TxfAllocateAndStoreNameForTxfLogging(a1, (__int64)a3, a11, v15, 1);
    v19[4] |= 0x10000u;
    *(_DWORD *)(*(_QWORD *)(a11 + 328) + 4LL) &= ~0x200000u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a11 + 328) + 136LL));
  }
  v32 = 260;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0x104uLL, 'eFxT');
  v41 = PoolWithTag;
  v45[0].Buffer = PoolWithTag;
  v45[0].ByteLength = 260;
  v31[0] = 1;
  memset(PoolWithTag, 0, 0x104uLL);
  v21 = 0;
  if ( ((__int64)Blink[1].Flink & 0x2000000) != 0 )
  {
    *PoolWithTag = 2;
    v21 = 2;
  }
  *PoolWithTag = v21 | 1;
  *((_DWORD *)PoolWithTag + 1) = 4;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a11 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a11 + 312);
  PoolWithTag[128] |= (*(_DWORD *)(a11 + 176) & 0x10000000) != 0;
  v22 = PoolWithTag[128] | (a10 != 0 ? 4 : 0);
  PoolWithTag[128] = v22;
  v23 = *(_QWORD *)(a11 + 328);
  if ( v23 && (*(_DWORD *)(v23 + 4) & 0x100) != 0 )
  {
    PoolWithTag[128] = v22 | 2;
  }
  TxfAddFileIdentityToLogRec((__int64)a1, (__int64)v45, v31, &v32, (__int64)(PoolWithTag + 40), v33);
  if ( v33 == v40 )
  {
    *(_OWORD *)(PoolWithTag + 84) = *((_OWORD *)PoolWithTag + 5);
  }
  else
  {
    TxfAddFileIdentityToLogRec((__int64)a1, (__int64)v45, v31, &v32, (__int64)(PoolWithTag + 84), v40);
  }
  TxfAddUnicodeStringToLogRec((__int64)v45, v31, &v32, PoolWithTag + 48, v42);
  if ( v43 )
  {
    TxfAddUnicodeStringToLogRec((__int64)v45, v31, &v32, PoolWithTag + 50, v43);
  }
  *((_BYTE *)PoolWithTag + 160) = a5;
  *(_OWORD *)(PoolWithTag + 52) = *(_OWORD *)(a11 + 128);
  *(_OWORD *)(PoolWithTag + 60) = *(_OWORD *)(a11 + 144);
  *(_OWORD *)(PoolWithTag + 68) = *(_OWORD *)(a11 + 160);
  *((_QWORD *)PoolWithTag + 19) = *(_QWORD *)(a11 + 176);
  TxfAddUnicodeStringToLogRec((__int64)v45, v31, &v32, PoolWithTag + 92, v15);
  if ( a9 )
  {
    TxfAddUnicodeStringToLogRec((__int64)v45, v31, &v32, PoolWithTag + 94, a9);
  }
  *((_BYTE *)PoolWithTag + 248) = a6;
  *((_OWORD *)PoolWithTag + 12) = *(_OWORD *)(a11 + 128);
  *((_OWORD *)PoolWithTag + 13) = *(_OWORD *)(a11 + 144);
  *((_OWORD *)PoolWithTag + 14) = *(_OWORD *)(a11 + 160);
  *((_QWORD *)PoolWithTag + 30) = *(_QWORD *)(a11 + 176);
  v34 = TxfTransWriteLogArray(
          (LONGLONG)Blink,
          v45,
          v31[0],
          0,
          (__int64)a1,
          1,
          1,
          (*(_BYTE *)PoolWithTag & 2) != 0 ? v32 : 0,
          0LL);
  v24 = v40;
  TxfUpdateTxfDataAttributeMembers(
    a1,
    v40[23],
    v25,
    v26,
    v29,
    0,
    ~(*(_DWORD *)(v40[23] + 4LL) >> 20) & 2,
    0LL,
    0LL,
    &v34,
    0LL,
    0LL,
    0LL);
  if ( v33 != v24 )
  {
    TxfUpdateTxfDataAttributeMembers(
      a1,
      v33[23],
      v27,
      v28,
      v30,
      0,
      ~(*(_DWORD *)(v33[23] + 4LL) >> 20) & 2,
      0LL,
      0LL,
      &v34,
      0LL,
      0LL,
      0LL);
  }
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a11,
    v27,
    v28,
    v30,
    0,
    ((*(_DWORD *)(a11 + 4) >> 20) & 1) == 0,
    &v34,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
}
