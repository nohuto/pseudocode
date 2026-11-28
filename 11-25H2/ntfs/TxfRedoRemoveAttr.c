/*
 * XREFs of TxfRedoRemoveAttr @ 0x140119554
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401F0590 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsStatusTraceAndDebugInternal @ 0x14000AC50 (NtfsStatusTraceAndDebugInternal.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     NtfsAcquireExclusiveFcb @ 0x140017560 (NtfsAcquireExclusiveFcb.c)
 *     NtfsRaiseStatusInternal @ 0x140017BE0 (NtfsRaiseStatusInternal.c)
 *     NtfsDecodeFileObject @ 0x14001C4A0 (NtfsDecodeFileObject.c)
 *     memset @ 0x14005AF40 (memset.c)
 *     TxfRaiseBoundsCheckFailure @ 0x140105C68 (TxfRaiseBoundsCheckFailure.c)
 *     NtfsMapAttributeValue @ 0x140138F60 (NtfsMapAttributeValue.c)
 *     NtfsLookupInFileRecord @ 0x140146F10 (NtfsLookupInFileRecord.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     NtfsDeleteReparsePointInternal @ 0x140161D78 (NtfsDeleteReparsePointInternal.c)
 *     NtfsUpdateFileTimestampsForChange @ 0x140163D28 (NtfsUpdateFileTimestampsForChange.c)
 *     NtfsCreateScb @ 0x140182000 (NtfsCreateScb.c)
 *     NtfsDeleteAttributeRecord @ 0x14019A6B0 (NtfsDeleteAttributeRecord.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     NtfsCleanupAttributeContext @ 0x1401AC040 (NtfsCleanupAttributeContext.c)
 *     NtfsAcquirePagingResourceExclusive @ 0x1401CBA60 (NtfsAcquirePagingResourceExclusive.c)
 *     TxfOpenFileCheckId @ 0x1401EFE14 (TxfOpenFileCheckId.c)
 */

void __fastcall TxfRedoRemoveAttr(__int64 a1, int a2, __int64 a3, const CLFS_LSN *a4)
{
  WCHAR *v8; // rax
  __int64 v9; // rcx
  __int64 v10; // r8
  const CLFS_LSN *v11; // rdi
  unsigned int i; // eax
  const CLFS_LSN *v13; // rdx
  int v14; // ecx
  char v15; // si
  __int64 v16; // rax
  __int64 *v17; // r8
  _DWORD *v18; // rbx
  int v19; // eax
  __int64 *v20; // rdi
  __int64 v21; // r11
  bool v22; // zf
  __int64 v23; // r10
  bool v24; // zf
  char v25; // r15
  __int64 Scb; // rax
  int *v27; // r8
  int v28; // eax
  __int64 *v29; // r11
  int v30; // r8d
  __int64 v31; // r9
  bool v32; // zf
  int v33; // r8d
  __int64 v34; // r9
  char v35; // [rsp+70h] [rbp-108h]
  __int64 v36; // [rsp+78h] [rbp-100h]
  unsigned int v37; // [rsp+80h] [rbp-F8h]
  PVOID Bcb; // [rsp+88h] [rbp-F0h] BYREF
  unsigned int v39; // [rsp+90h] [rbp-E8h]
  int v40; // [rsp+94h] [rbp-E4h] BYREF
  const CLFS_LSN *v41; // [rsp+98h] [rbp-E0h] BYREF
  __int64 v42; // [rsp+A0h] [rbp-D8h] BYREF
  __int64 v43; // [rsp+A8h] [rbp-D0h] BYREF
  int *v44; // [rsp+B0h] [rbp-C8h] BYREF
  __int64 v45; // [rsp+B8h] [rbp-C0h] BYREF
  __int64 v46; // [rsp+C0h] [rbp-B8h] BYREF
  UNICODE_STRING v47; // [rsp+C8h] [rbp-B0h] BYREF
  int v48; // [rsp+D8h] [rbp-A0h]
  __int64 v49; // [rsp+E0h] [rbp-98h] BYREF
  __int64 v50[12]; // [rsp+F0h] [rbp-88h] BYREF

  v49 = 0LL;
  v42 = 0LL;
  v47 = 0LL;
  memset(v50, 0, 0x58uLL);
  v45 = 0LL;
  v41 = 0LL;
  v43 = 0LL;
  v46 = 0LL;
  v35 = 0;
  v44 = 0LL;
  v40 = 0;
  Bcb = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x6Cu )
    TxfRaiseBoundsCheckFailure();
  v47.MaximumLength = 2 * *(_WORD *)(a3 + 96);
  v47.Length = v47.MaximumLength;
  if ( v47.MaximumLength )
    v8 = (WCHAR *)(a3 + *(unsigned __int16 *)(a3 + 98));
  else
    v8 = 0LL;
  v47.Buffer = v8;
  if ( (int)TxfOpenFileCheckId(
              a1,
              a2,
              a3,
              (int)a3 + 80,
              0LL,
              2,
              *(_BYTE *)(a3 + 74) & 8,
              0LL,
              (__int64)&v49,
              (__int64)&v42) < 0 )
    goto LABEL_102;
  NtfsDecodeFileObject(a1, v42, &v45, &v41, &v43, &v46, 0);
  v11 = v41;
  if ( v41[14].ullOffset )
  {
    LOBYTE(v10) = 1;
    if ( (unsigned __int8)NtfsAcquirePagingResourceExclusive(a1, v41, v10) )
    {
      v39 = 0;
      for ( i = 0; ; ++i )
      {
        v39 = i;
        if ( i >= 2 )
          break;
        v13 = *(const CLFS_LSN **)(a1 + 8LL * i + 40);
        if ( !v13 || v13 == v11 )
        {
          *(_QWORD *)(a1 + 8LL * i + 40) = v11;
          break;
        }
      }
    }
  }
  NtfsAcquireExclusiveFcb(a1, (__int64)v11, 0LL, 0);
  v14 = *(_DWORD *)(v43 + 512);
  if ( (v14 & 0x10000) != 0 )
  {
    v37 = -1073741202;
    goto LABEL_19;
  }
  if ( (v14 & 0x1000000) != 0 )
  {
    v37 = -1073741816;
LABEL_19:
    if ( NtfsStatusDebugFlags )
      NtfsStatusTraceAndDebugInternal(a1, v37, 0x315407u);
    NtfsRaiseStatusInternal(a1, v37, 0, (int)v41, 3232775LL);
  }
  if ( ClfsLsnLess(a4, v11 + 30) )
    goto LABEL_102;
  v9 = (unsigned int)(*(_DWORD *)(a3 + 100) - 128);
  if ( *(_DWORD *)(a3 + 100) == 128 )
  {
    memset(v50, 0, 0x58uLL);
    v35 = 1;
    v25 = NtfsLookupInFileRecord(a1, (_DWORD)v11, &v47, 0LL, 1, 0LL, 0, (__int64)v50);
    if ( v25 )
      NtfsDeleteAttributeRecord(a1, (_DWORD)v11);
    TxfUpdateTxfDataAttributeMembers(a1, (_DWORD)v11);
    NtfsCheckpointCurrentTransaction(a1);
    if ( !v25 )
      goto LABEL_102;
    Scb = NtfsCreateScb(a1, (_DWORD)v11, *(_DWORD *)(a3 + 100), (unsigned int)&v47, 1, 0LL, 0LL);
    v9 = Scb;
    v36 = Scb;
    if ( !Scb )
      goto LABEL_102;
    *(_QWORD *)(Scb + 464) = 0LL;
    *(_QWORD *)(Scb + 24) = 0LL;
    v27 = (int *)(Scb + 200);
    v28 = *(_DWORD *)(Scb + 200);
    if ( (v28 & 0x20000) == 0 || *(__int64 *)(v9 + 32) >= 0 || (v29 = (__int64 *)(v9 + 40), *(__int64 *)(v9 + 40) >= 0) )
    {
LABEL_87:
      *(_QWORD *)(v9 + 32) = 0LL;
      if ( (*(_DWORD *)(v9 + 200) & 0x200) != 0 )
        v9 = v36;
      v33 = *(_DWORD *)(v9 + 200);
      if ( (v33 & 0x20000) == 0 )
        goto LABEL_101;
      v34 = *(_QWORD *)(v9 + 464);
      if ( v34 >= 0 )
      {
        if ( *(__int64 *)(v9 + 40) <= 0 )
          goto LABEL_101;
        if ( !*(_QWORD *)(*(_QWORD *)(v9 + 288) + 16LL) )
        {
          if ( (v33 & 0x200) == 0 )
            goto LABEL_100;
          v24 = v34 == 0;
LABEL_98:
          if ( !v24 )
            v9 = v36;
          goto LABEL_100;
        }
        if ( v34 <= 0 )
          goto LABEL_101;
      }
      v24 = (*(_DWORD *)(v9 + 200) & 0x200) == 0;
      goto LABEL_98;
    }
    if ( (v28 & 0x200) != 0 )
      v9 = v36;
    v30 = *v27;
    if ( (v30 & 0x20000) != 0 )
    {
      v31 = *(_QWORD *)(v9 + 464);
      if ( v31 < 0 )
        goto LABEL_76;
      if ( *v29 > 0 )
      {
        if ( !*(_QWORD *)(*(_QWORD *)(v9 + 288) + 16LL) )
        {
          if ( (v30 & 0x200) == 0 )
          {
LABEL_85:
            *(_QWORD *)(v9 + 464) = 0LL;
            goto LABEL_86;
          }
          v32 = v31 == 0;
LABEL_83:
          if ( !v32 )
            v9 = v36;
          goto LABEL_85;
        }
        if ( v31 > 0 )
        {
LABEL_76:
          v32 = (v30 & 0x200) == 0;
          goto LABEL_83;
        }
      }
    }
LABEL_86:
    *v29 = 0LL;
    goto LABEL_87;
  }
  if ( *(_DWORD *)(a3 + 100) != 192 )
    goto LABEL_102;
  memset(v50, 0, 0x58uLL);
  v35 = 1;
  v15 = NtfsLookupInFileRecord(a1, (_DWORD)v11, 0LL, 0LL, 0, 0LL, 0, (__int64)v50);
  if ( v15 )
  {
    NtfsMapAttributeValue(a1, v11, &v44, &v40, &Bcb, v50);
    v48 = *v44;
    if ( v50[2] )
    {
      if ( !Bcb )
      {
LABEL_31:
        NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v45 + 152), 0);
        NtfsDeleteReparsePointInternal(a1, (__int64)v50);
        goto LABEL_32;
      }
      CcUnpinData(Bcb);
    }
    else
    {
      v50[2] = (__int64)Bcb;
    }
    Bcb = 0LL;
    goto LABEL_31;
  }
LABEL_32:
  if ( !ClfsLsnEqual(a4, v11 + 30) )
    TxfUpdateTxfDataAttributeMembers(a1, (_DWORD)v11);
  NtfsCheckpointCurrentTransaction(a1);
  if ( v15 )
  {
    NtfsUpdateFileTimestampsForChange(v11, v46, ~(v11[22].offset.idxRecord >> 6) & 0x400000);
    v16 = NtfsCreateScb(a1, (_DWORD)v11, 192, (unsigned int)&NtfsEmptyString, 1, 0LL, 0LL);
    v9 = v16;
    v36 = v16;
    if ( v16 )
    {
      v17 = (__int64 *)(v16 + 464);
      *(_QWORD *)(v16 + 464) = 0LL;
      *(_QWORD *)(v16 + 24) = 0LL;
      v18 = (_DWORD *)(v16 + 200);
      v19 = *(_DWORD *)(v16 + 200);
      if ( (v19 & 0x20000) == 0
        || *(__int64 *)(v9 + 32) >= 0
        || (v20 = (__int64 *)(v9 + 40), *(__int64 *)(v9 + 40) >= 0) )
      {
LABEL_54:
        *(_QWORD *)(v9 + 32) = 0LL;
        if ( (*v18 & 0x200) != 0 )
          v9 = v36;
        if ( (*v18 & 0x20000) == 0 )
          goto LABEL_101;
        v23 = *v17;
        if ( *v17 < 0 )
          goto LABEL_58;
        if ( *(__int64 *)(v9 + 40) <= 0 )
        {
LABEL_101:
          *(_QWORD *)(v9 + 40) = 0LL;
          *(_DWORD *)(v9 + 256) = 0;
          *(_DWORD *)(v9 + 512) |= 0x40u;
          goto LABEL_102;
        }
        if ( *(_QWORD *)(*(_QWORD *)(v9 + 288) + 16LL) )
        {
          if ( v23 > 0 )
          {
LABEL_58:
            v24 = (*v18 & 0x200) == 0;
            goto LABEL_98;
          }
          goto LABEL_101;
        }
        if ( (*v18 & 0x200) != 0 )
        {
          v24 = v23 == 0;
          goto LABEL_98;
        }
LABEL_100:
        *(_QWORD *)(v9 + 464) = 0LL;
        goto LABEL_101;
      }
      if ( (v19 & 0x200) != 0 )
        v9 = v36;
      if ( (*v18 & 0x20000) != 0 )
      {
        v21 = *v17;
        if ( *v17 < 0 )
          goto LABEL_43;
        if ( *v20 > 0 )
        {
          if ( !*(_QWORD *)(*(_QWORD *)(v9 + 288) + 16LL) )
          {
            if ( (*v18 & 0x200) == 0 )
            {
LABEL_52:
              *v17 = 0LL;
              goto LABEL_53;
            }
            v22 = v21 == 0;
LABEL_50:
            if ( !v22 )
              v9 = v36;
            goto LABEL_52;
          }
          if ( v21 > 0 )
          {
LABEL_43:
            v22 = (*v18 & 0x200) == 0;
            goto LABEL_50;
          }
        }
      }
LABEL_53:
      *v20 = 0LL;
      goto LABEL_54;
    }
  }
LABEL_102:
  if ( v35 )
    NtfsCleanupAttributeContext(v9, v50);
  if ( Bcb )
    CcUnpinData(Bcb);
}
