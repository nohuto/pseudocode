/*
 * XREFs of TxfSetShortNameInfo
 * Callers:
 *     NtfsSetShortNameInfo
 * Callees:
 *     __security_check_cookie
 *     memset
 *     TxfAddFileIdentityToLogRec
 *     TxfAddUnicodeStringToLogRec
 *     TxfFillLogRecFileNameAttribute
 *     TxfGetSnappedDupInfo
 *     TxfInsertNamesIntoParentIsoTree
 *     TxfTransWriteLogArray
 *     TxfUpdateTxfDataAttributeMembers
 */

void __fastcall TxfSetShortNameInfo(
        __int64 a1,
        _QWORD *a2,
        unsigned __int16 *a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5,
        char a6,
        char a7,
        __int64 a8)
{
  char *PoolWithTag; // rbx
  __int16 v12; // ax
  __int16 v13; // cx
  __int16 v14; // dx
  __int16 v15; // r8
  __int64 v16; // r9
  __int64 v17; // r8
  __int64 v18; // r9
  unsigned __int16 *v19; // r12
  char *v20; // rdx
  __int16 v21; // ax
  int v22; // r8d
  __int16 v23; // cx
  __int16 v24; // cx
  __int16 *v25; // rax
  char *v26; // rcx
  __int16 v27; // ax
  int v28; // edx
  __int16 v29; // ax
  int v30; // [rsp+20h] [rbp-138h]
  int v31; // [rsp+20h] [rbp-138h]
  int v32; // [rsp+40h] [rbp-118h]
  _WORD v33[2]; // [rsp+70h] [rbp-E8h] BYREF
  unsigned int v34; // [rsp+74h] [rbp-E4h] BYREF
  int v35; // [rsp+78h] [rbp-E0h] BYREF
  int v36; // [rsp+7Ch] [rbp-DCh] BYREF
  __int16 *v37; // [rsp+80h] [rbp-D8h] BYREF
  unsigned __int16 *v38; // [rsp+88h] [rbp-D0h]
  CLFS_LSN v39; // [rsp+90h] [rbp-C8h] BYREF
  char *v40; // [rsp+98h] [rbp-C0h] BYREF
  __int64 SnappedDupInfo; // [rsp+A0h] [rbp-B8h]
  char *v42[2]; // [rsp+A8h] [rbp-B0h] BYREF
  LONGLONG v43; // [rsp+B8h] [rbp-A0h]
  CLFS_WRITE_ENTRY v44[5]; // [rsp+C0h] [rbp-98h] BYREF

  v38 = a3;
  v43 = *(_QWORD *)(a1 + 392);
  SnappedDupInfo = TxfGetSnappedDupInfo(a8);
  v40 = 0LL;
  v42[0] = 0LL;
  v37 = 0LL;
  v35 = 0;
  v36 = 0;
  v34 = 180;
  PoolWithTag = (char *)ExAllocatePoolWithTag((POOL_TYPE)(PoolType | 0x10), 0xB4uLL, 'ffxT');
  v42[1] = PoolWithTag;
  v44[0].Buffer = PoolWithTag;
  v44[0].ByteLength = 180;
  v33[0] = 1;
  memset(PoolWithTag, 0, 0xB4uLL);
  v12 = 0;
  if ( (*(_DWORD *)(v43 + 16) & 0x2000000) != 0 )
  {
    *(_WORD *)PoolWithTag = 2;
    v12 = 2;
  }
  *(_WORD *)PoolWithTag = v12 | 1;
  *((_DWORD *)PoolWithTag + 1) = 5;
  *((_QWORD *)PoolWithTag + 2) = *(_QWORD *)(a8 + 8);
  *((_QWORD *)PoolWithTag + 1) = *(_QWORD *)(a8 + 312);
  *((_WORD *)PoolWithTag + 86) |= (*(_DWORD *)(a8 + 176) & 0x10000000) != 0;
  v13 = *((_WORD *)PoolWithTag + 86) | (a7 != 0 ? 4 : 0);
  *((_WORD *)PoolWithTag + 86) = v13;
  v14 = v13 | (a5 != 0LL ? 0x10 : 0);
  *((_WORD *)PoolWithTag + 86) = v14;
  v15 = v14 | *(_WORD *)(a8 + 4) & 0x20;
  *((_WORD *)PoolWithTag + 86) = v15;
  *((_WORD *)PoolWithTag + 86) = v15 | (a4 == 0LL ? 0x80 : 0);
  TxfAddFileIdentityToLogRec(a1, (__int64)v44, v33, &v34, (__int64)(PoolWithTag + 80), a2);
  TxfFillLogRecFileNameAttribute((__int64)v44, v33, &v34, (__int64)(PoolWithTag + 96), a8, v38, a4, a4 != 0LL);
  if ( a5 )
  {
    TxfAddUnicodeStringToLogRec((__int64)v44, v33, &v34, (_WORD *)PoolWithTag + 84, a5);
  }
  PoolWithTag[174] = a6;
  v39.Internal = TxfTransWriteLogArray(v43, v44, v33[0], 0, a1, 1, 1, (*PoolWithTag & 2) != 0 ? v34 : 0, 0LL);
  TxfUpdateTxfDataAttributeMembers(
    (_LIST_ENTRY *)a1,
    a2[23],
    0LL,
    v16,
    v30,
    0,
    ~(*(_DWORD *)(a2[23] + 4LL) >> 20) & 2,
    0LL,
    0LL,
    &v39,
    0LL,
    0LL,
    0LL);
  TxfUpdateTxfDataAttributeMembers(
    (_LIST_ENTRY *)a1,
    a8,
    v17,
    v18,
    v31,
    0,
    (*(_DWORD *)(a8 + 4) & 0x100000) == 0,
    &v39,
    0LL,
    0LL,
    0LL,
    0LL,
    0LL);
  ExFreePoolWithTag(PoolWithTag, 0);
  if ( a5 )
  {
    v19 = v38;
    TxfInsertNamesIntoParentIsoTree(
      a1,
      *(_QWORD *)(a1 + 392),
      a8,
      (__int64)a2,
      SnappedDupInfo,
      a6,
      v38,
      a5,
      v32,
      &v40,
      &v37,
      &v35,
      &v36,
      0LL);
    v20 = v40;
    v21 = *(_WORD *)v40 & 3;
    if ( v21 != 2 )
    {
      if ( v21 == 1 )
      {
        v20 = (char *)*((_QWORD *)v40 + 1);
      }
      else
      {
        v20 = 0LL;
      }
    }
    v22 = v35;
    if ( v35 || (*v20 & 0x20) != 0 )
    {
      v23 = *(_WORD *)v20 | 0x20;
      *(_WORD *)v20 = v23;
      if ( v22 )
      {
        v23 |= 0x10u;
        *(_WORD *)v20 = v23;
      }
      if ( (v23 & 0x80u) == 0 )
      {
        *(_QWORD *)(v20 + 36) = *(_QWORD *)(a8 + 8);
        *((_QWORD *)v20 + 2) = *(_QWORD *)(a8 + 8);
        *(_WORD *)v20 = v23 | 0x80;
      }
    }
    if ( v36 || (v24 = *v37, (*v37 & 0x20) != 0) )
    {
      v25 = v37;
      *v37 |= 0xE0u;
      v24 = *v25;
    }
    *v37 = v24 & 0xFFEF;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2[66] + 64LL) + 136LL));
  }
  else
  {
    v19 = v38;
  }
  if ( a4 )
  {
    TxfInsertNamesIntoParentIsoTree(
      a1,
      *(_QWORD *)(a1 + 392),
      a8,
      (__int64)a2,
      SnappedDupInfo,
      a6,
      v19,
      a4,
      v32,
      v42,
      &v37,
      &v35,
      &v36,
      0LL);
    v26 = v42[0];
    v27 = *(_WORD *)v42[0] & 3;
    if ( v27 != 2 )
    {
      if ( v27 == 1 )
      {
        v26 = (char *)*((_QWORD *)v42[0] + 1);
      }
      else
      {
        v26 = 0LL;
      }
    }
    v28 = v35;
    if ( v35 || (*v26 & 0x20) != 0 )
    {
      v29 = *(_WORD *)v26 | 0x20;
      *(_WORD *)v26 = v29;
      if ( v28 )
      {
        *(_WORD *)v26 = v29 | 0x10;
      }
    }
    *v37 |= 0x10u;
    ExReleaseResourceLite(*(PERESOURCE *)(*(_QWORD *)(a2[66] + 64LL) + 136LL));
  }
}
