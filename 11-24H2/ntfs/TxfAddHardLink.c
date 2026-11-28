/*
 * XREFs of TxfAddHardLink @ 0x1401DB5DC
 * Callers:
 *     NtfsSetLinkInfo @ 0x1401CFD80 (NtfsSetLinkInfo.c)
 *     NtfsSetRenameInfo @ 0x140219410 (NtfsSetRenameInfo.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1401D8DDC (TxfTransWriteLogArray.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1401D9E24 (TxfAddUnicodeStringToLogRec.c)
 *     TxfAddFileIdentityToLogRec @ 0x1401D9F68 (TxfAddFileIdentityToLogRec.c)
 *     TxfAddLink @ 0x1401DB25C (TxfAddLink.c)
 */

void __fastcall TxfAddHardLink(
        __int64 a1,
        _QWORD *a2,
        __int64 a3,
        char a4,
        __int64 a5,
        unsigned __int16 *a6,
        int a7,
        __int64 a8)
{
  unsigned __int16 *v11; // r15
  _WORD *PoolWithTag; // rbx
  __int16 v13; // cx
  __int16 v14; // cx
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // r8
  __int64 v19; // r9
  __int64 v20; // [rsp+20h] [rbp-128h]
  __int64 v21; // [rsp+20h] [rbp-128h]
  _WORD v22[2]; // [rsp+70h] [rbp-D8h] BYREF
  char v23; // [rsp+74h] [rbp-D4h]
  unsigned int v24; // [rsp+78h] [rbp-D0h] BYREF
  unsigned __int16 v25; // [rsp+80h] [rbp-C8h] BYREF
  unsigned __int16 v26; // [rsp+82h] [rbp-C6h]
  int v27; // [rsp+84h] [rbp-C4h]
  __int64 v28; // [rsp+88h] [rbp-C0h]
  LONGLONG v29; // [rsp+90h] [rbp-B8h]
  CLFS_LSN v30; // [rsp+98h] [rbp-B0h] BYREF
  _WORD *v31; // [rsp+A0h] [rbp-A8h]
  _QWORD *v32; // [rsp+A8h] [rbp-A0h]
  CLFS_WRITE_ENTRY v33[5]; // [rsp+B0h] [rbp-98h] BYREF

  v23 = a4;
  v32 = a2;
  v29 = *(_QWORD *)(a1 + 392);
  v27 = 0;
  v31 = 0LL;
  v26 = 2 * *(unsigned __int8 *)(a3 + 64);
  v25 = v26;
  v28 = a3 + 66;
  if ( a4 == 1 )
    goto LABEL_2;
  if ( a4 != 2 )
  {
    a6 = 0LL;
LABEL_2:
    v11 = &v25;
    TxfAddLink(a1, a8, (__int64)a2, a3, &v25, a6);
    goto LABEL_3;
  }
  v11 = (unsigned __int16 *)(a5 + 16);
  a6 = &v25;
  TxfAddLink(a1, a8, (__int64)a2, a3, (unsigned __int16 *)(a5 + 16), &v25);
LABEL_3:
  v24 = 200;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xC8uLL, 0x65467854u);
  v31 = PoolWithTag;
  v33[0].Buffer = PoolWithTag;
  v33[0].ByteLength = 200;
  v22[0] = 1;
  memset(PoolWithTag, 0, 0xC8uLL);
  v13 = 0;
  if ( (*(_DWORD *)(v29 + 16) & 0x2000000) != 0 )
  {
    *PoolWithTag = 2;
    v13 = 2;
  }
  *PoolWithTag = v13 | 1;
  *((_DWORD *)PoolWithTag + 1) = 2;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a8 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a8 + 312);
  PoolWithTag[98] |= (*(_DWORD *)(a8 + 176) & 0x10000000) != 0;
  v14 = PoolWithTag[98] | (a7 != 0 ? 4 : 0);
  PoolWithTag[98] = v14;
  v15 = *(_QWORD *)(a8 + 328);
  if ( v15 && (*(_DWORD *)(v15 + 4) & 0x100) != 0 )
    PoolWithTag[98] = v14 | 2;
  TxfAddFileIdentityToLogRec(a1, (__int64)v33, v22, &v24, (__int64)(PoolWithTag + 40), (_QWORD *)a8);
  TxfAddFileIdentityToLogRec(a1, (__int64)v33, v22, &v24, (__int64)(PoolWithTag + 48), a2);
  TxfAddUnicodeStringToLogRec((__int64)v33, v22, &v24, PoolWithTag + 56, v11);
  if ( a6 )
    TxfAddUnicodeStringToLogRec((__int64)v33, v22, &v24, PoolWithTag + 58, a6);
  *((_BYTE *)PoolWithTag + 176) = v23;
  *(_OWORD *)(PoolWithTag + 60) = *(_OWORD *)(a8 + 128);
  *(_OWORD *)(PoolWithTag + 68) = *(_OWORD *)(a8 + 144);
  *(_OWORD *)(PoolWithTag + 76) = *(_OWORD *)(a8 + 160);
  *((_QWORD *)PoolWithTag + 21) = *(_QWORD *)(a8 + 176);
  v30 = TxfTransWriteLogArray(v29, v33, v22[0], 0, a1, 1, 1, (*(_BYTE *)PoolWithTag & 2) != 0 ? v24 : 0, 0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    v32[23],
    v16,
    v17,
    v20,
    0,
    ~(*(_DWORD *)(v32[23] + 4LL) >> 20) & 2,
    0LL,
    0LL,
    &v30,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a8,
    v18,
    v19,
    v21,
    0,
    ((*(_DWORD *)(a8 + 4) >> 20) & 1) == 0,
    &v30,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
}
