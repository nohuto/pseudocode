/*
 * XREFs of TxfSetShortNameInfo @ 0x140105EA4
 * Callers:
 *     NtfsSetShortNameInfo @ 0x140162778 (NtfsSetShortNameInfo.c)
 * Callees:
 *     TxfGetSnappedDupInfo @ 0x140037E44 (TxfGetSnappedDupInfo.c)
 *     __security_check_cookie @ 0x14005AB40 (__security_check_cookie.c)
 *     memset @ 0x14005AFC0 (memset.c)
 *     TxfInsertNamesIntoParentIsoTree @ 0x14019C240 (TxfInsertNamesIntoParentIsoTree.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D720 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfTransWriteLogArray @ 0x1401D8DDC (TxfTransWriteLogArray.c)
 *     TxfAddUnicodeStringToLogRec @ 0x1401D9E24 (TxfAddUnicodeStringToLogRec.c)
 *     TxfAddFileIdentityToLogRec @ 0x1401D9F68 (TxfAddFileIdentityToLogRec.c)
 *     TxfFillLogRecFileNameAttribute @ 0x1401DA0E4 (TxfFillLogRecFileNameAttribute.c)
 */

void __fastcall TxfSetShortNameInfo(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        char a6,
        char a7,
        __int64 a8)
{
  _WORD *PoolWithTag; // rbx
  __int16 v12; // ax
  __int16 v13; // cx
  __int16 v14; // dx
  __int16 v15; // r8
  __int64 v16; // r12
  __int64 v17; // rdx
  __int16 v18; // ax
  int v19; // r8d
  __int16 v20; // cx
  __int16 v21; // cx
  __int16 *v22; // rax
  _WORD *v23; // rcx
  __int16 v24; // ax
  int v25; // edx
  __int16 v26; // ax
  int v27; // [rsp+20h] [rbp-138h]
  int v28; // [rsp+20h] [rbp-138h]
  int v29; // [rsp+40h] [rbp-118h]
  _WORD v30[2]; // [rsp+70h] [rbp-E8h] BYREF
  int v31; // [rsp+74h] [rbp-E4h] BYREF
  int v32; // [rsp+78h] [rbp-E0h] BYREF
  int v33; // [rsp+7Ch] [rbp-DCh] BYREF
  __int16 *v34; // [rsp+80h] [rbp-D8h] BYREF
  __int64 v35; // [rsp+88h] [rbp-D0h]
  __int64 v36; // [rsp+90h] [rbp-C8h] BYREF
  __int64 v37; // [rsp+98h] [rbp-C0h] BYREF
  __int64 SnappedDupInfo; // [rsp+A0h] [rbp-B8h]
  _QWORD v39[2]; // [rsp+A8h] [rbp-B0h] BYREF
  __int64 v40; // [rsp+B8h] [rbp-A0h]
  _WORD *v41; // [rsp+C0h] [rbp-98h] BYREF
  int v42; // [rsp+C8h] [rbp-90h]

  v35 = a3;
  v40 = *(_QWORD *)(a1 + 392);
  SnappedDupInfo = TxfGetSnappedDupInfo(a8);
  v37 = 0LL;
  v39[0] = 0LL;
  v34 = 0LL;
  v32 = 0;
  v33 = 0;
  v31 = 180;
  PoolWithTag = ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xB4uLL, 0x66667854u);
  v39[1] = PoolWithTag;
  v41 = PoolWithTag;
  v42 = 180;
  v30[0] = 1;
  memset(PoolWithTag, 0, 0xB4uLL);
  v12 = 0;
  if ( (*(_DWORD *)(v40 + 16) & 0x2000000) != 0 )
  {
    *PoolWithTag = 2;
    v12 = 2;
  }
  *PoolWithTag = v12 | 1;
  *((_DWORD *)PoolWithTag + 1) = 5;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a8 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a8 + 312);
  PoolWithTag[86] |= (*(_DWORD *)(a8 + 176) & 0x10000000) != 0;
  v13 = PoolWithTag[86] | (a7 != 0 ? 4 : 0);
  PoolWithTag[86] = v13;
  v14 = v13 | (a5 != 0 ? 0x10 : 0);
  PoolWithTag[86] = v14;
  v15 = v14 | *(_WORD *)(a8 + 4) & 0x20;
  PoolWithTag[86] = v15;
  PoolWithTag[86] = v15 | (a4 == 0 ? 0x80 : 0);
  TxfAddFileIdentityToLogRec(
    a1,
    (unsigned int)&v41,
    (unsigned int)v30,
    (unsigned int)&v31,
    (__int64)(PoolWithTag + 40),
    a2);
  TxfFillLogRecFileNameAttribute(
    (unsigned int)&v41,
    (unsigned int)v30,
    (unsigned int)&v31,
    (_DWORD)PoolWithTag + 96,
    a8,
    v35,
    a4,
    a4 != 0);
  if ( a5 )
    TxfAddUnicodeStringToLogRec(
      (unsigned int)&v41,
      (unsigned int)v30,
      (unsigned int)&v31,
      (_DWORD)PoolWithTag + 168,
      a5);
  *((_BYTE *)PoolWithTag + 174) = a6;
  v36 = TxfTransWriteLogArray(
          v40,
          (unsigned int)&v41,
          v30[0],
          0,
          a1,
          1,
          1,
          v31 & (unsigned int)-((*(_BYTE *)PoolWithTag & 2) != 0),
          0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    *(_QWORD *)(a2 + 184),
    v27,
    0,
    ~(*(_DWORD *)(*(_QWORD *)(a2 + 184) + 4LL) >> 20) & 2,
    0LL,
    0LL,
    (__int64)&v36,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    a1,
    a8,
    v28,
    0,
    (*(_DWORD *)(a8 + 4) & 0x100000) == 0,
    (__int64)&v36,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( a5 )
  {
    v16 = v35;
    TxfInsertNamesIntoParentIsoTree(
      a1,
      *(_QWORD *)(a1 + 392),
      a8,
      a2,
      SnappedDupInfo,
      a6,
      v35,
      a5,
      v29,
      (__int64)&v37,
      (__int64)&v34,
      (__int64)&v32,
      (__int64)&v33,
      0LL);
    v17 = v37;
    v18 = *(_WORD *)v37 & 3;
    if ( v18 != 2 )
    {
      if ( v18 == 1 )
        v17 = *(_QWORD *)(v37 + 8);
      else
        v17 = 0LL;
    }
    v19 = v32;
    if ( v32 || (*(_BYTE *)v17 & 0x20) != 0 )
    {
      v20 = *(_WORD *)v17 | 0x20;
      *(_WORD *)v17 = v20;
      if ( v19 )
      {
        v20 |= 0x10u;
        *(_WORD *)v17 = v20;
      }
      if ( (v20 & 0x80u) == 0 )
      {
        *(_QWORD *)(v17 + 36) = *(_QWORD *)(a8 + 8);
        *(_QWORD *)(v17 + 16) = *(_QWORD *)(a8 + 8);
        *(_WORD *)v17 = v20 | 0x80;
      }
    }
    if ( v33 || (v21 = *v34, (*v34 & 0x20) != 0) )
    {
      v22 = v34;
      *v34 |= 0xE0u;
      v21 = *v22;
    }
    *v34 = v21 & 0xFFEF;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 528) + 64LL) + 136LL));
  }
  else
  {
    v16 = v35;
  }
  if ( a4 )
  {
    TxfInsertNamesIntoParentIsoTree(
      a1,
      *(_QWORD *)(a1 + 392),
      a8,
      a2,
      SnappedDupInfo,
      a6,
      v16,
      a4,
      v29,
      (__int64)v39,
      (__int64)&v34,
      (__int64)&v32,
      (__int64)&v33,
      0LL);
    v23 = (_WORD *)v39[0];
    v24 = *(_WORD *)v39[0] & 3;
    if ( v24 != 2 )
    {
      if ( v24 == 1 )
        v23 = *(_WORD **)(v39[0] + 8LL);
      else
        v23 = 0LL;
    }
    v25 = v32;
    if ( v32 || (*(_BYTE *)v23 & 0x20) != 0 )
    {
      v26 = *v23 | 0x20;
      *v23 = v26;
      if ( v25 )
        *v23 = v26 | 0x10;
    }
    *v34 |= 0x10u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(*(_QWORD *)(a2 + 528) + 64LL) + 136LL));
  }
}
