/*
 * XREFs of NtfsFlushFcb @ 0x140278008
 * Callers:
 *     NtfsHandlePagingFile @ 0x14001FAC0 (NtfsHandlePagingFile.c)
 *     TxfCreateBackupAttr @ 0x1401037E4 (TxfCreateBackupAttr.c)
 *     TxfRedoMoveAttr @ 0x140118588 (TxfRedoMoveAttr.c)
 *     TxfRedoRenameStream @ 0x140119D28 (TxfRedoRenameStream.c)
 *     TxfUndoMoveAttr @ 0x14011D9D8 (TxfUndoMoveAttr.c)
 *     TxfUndoRenameStream @ 0x1401F10B8 (TxfUndoRenameStream.c)
 *     TxfSetAttrSize @ 0x140290468 (TxfSetAttrSize.c)
 *     TxfTransSetAttrSizes @ 0x1402A1420 (TxfTransSetAttrSizes.c)
 * Callees:
 *     NtfsUnloadNtfsMcbRange @ 0x14000FE50 (NtfsUnloadNtfsMcbRange.c)
 *     ClearFlagInterlocked @ 0x140013960 (ClearFlagInterlocked.c)
 *     NtfsSnapshotScb @ 0x140017880 (NtfsSnapshotScb.c)
 *     NtfsGetNextChildScb @ 0x14001C450 (NtfsGetNextChildScb.c)
 *     NtfsNormalizeAndCleanupTransaction @ 0x14002A660 (NtfsNormalizeAndCleanupTransaction.c)
 *     NtfsFlushUserStream @ 0x140154170 (NtfsFlushUserStream.c)
 *     NtfsWriteFileSizes @ 0x14015C640 (NtfsWriteFileSizes.c)
 *     NtfsFlushFcbFileRecords @ 0x1401A9188 (NtfsFlushFcbFileRecords.c)
 *     NtfsDeleteInternalAttributeStream @ 0x1401A9AE0 (NtfsDeleteInternalAttributeStream.c)
 *     NtfsPurgeCacheSection @ 0x140207DBC (NtfsPurgeCacheSection.c)
 */

char __fastcall NtfsFlushFcb(__int64 a1, __int64 a2, char a3)
{
  _QWORD *v3; // rsi
  __int64 v4; // rbx
  char v8; // r14
  __int64 v9; // rbx
  _QWORD *v10; // r8
  __int64 v11; // rdx
  _QWORD *v12; // rcx
  __int64 v13; // rax
  _QWORD *v14; // rcx
  _QWORD *NextChildScb; // rax
  _QWORD *v16; // rbx
  _QWORD *v17; // rcx
  _QWORD *v18; // rcx
  __int64 v19; // rax
  _QWORD *v20; // r8
  __int64 *v21; // rax
  __int64 v22; // rcx
  __int64 v23; // rax
  __int128 v25; // [rsp+30h] [rbp-38h] BYREF

  v3 = (_QWORD *)(a2 + 64);
  v4 = *(_QWORD *)(a2 + 64);
  v8 = 0;
  v25 = 0LL;
  if ( v4 == a2 + 64 || (v9 = v4 - 168) == 0 )
  {
    NtfsFlushFcbFileRecords(a1, a2, 1);
    NextChildScb = NtfsGetNextChildScb(a2, 0LL, 1);
    v9 = (__int64)NextChildScb;
    if ( !NextChildScb )
      goto LABEL_21;
  }
  do
  {
    while ( 1 )
    {
      if ( v9 )
        v10 = *(_QWORD **)(v9 + 168);
      else
        v10 = (_QWORD *)*v3;
      v11 = 168LL;
      v12 = v10 - 21;
      if ( v9 )
        v11 = v9 + 168;
      if ( v10 == v3 )
        v12 = 0LL;
      if ( *(_DWORD *)(v9 + 256) != 32 || !v12 )
        break;
      v19 = *(_QWORD *)v11;
      if ( *(_QWORD *)(*(_QWORD *)v11 + 8LL) != v11
        || (v20 = *(_QWORD **)(v11 + 8), *v20 != v11)
        || (*v20 = v19, *(_QWORD *)(v19 + 8) = v20, v21 = (__int64 *)v3[1], (_QWORD *)*v21 != v3) )
      {
        __fastfail(3u);
      }
      *(_QWORD *)v11 = v3;
      v9 = (__int64)v12;
      *(_QWORD *)(v11 + 8) = v21;
      *v21 = v11;
      v3[1] = v11;
    }
    if ( (*(_DWORD *)(v9 + 512) & 0x1000040) != 0 )
      goto LABEL_16;
    v13 = *(_QWORD *)(v9 + 528);
    if ( v13 )
    {
      if ( (*(_DWORD *)(v13 + 24) & 6) != 0 )
        goto LABEL_16;
    }
    LODWORD(v25) = NtfsFlushUserStream(a1, v9, 0LL, 0, 0);
    NtfsNormalizeAndCleanupTransaction(a1, (NTSTATUS *)&v25);
    if ( (*(_DWORD *)(v9 + 200) & 0x200) != 0 )
      NtfsWriteFileSizes(a1, v9, 0LL, 1, 1, 1);
    v14 = *(_QWORD **)(v9 + 168);
    if ( v14 != v3 )
    {
      v12 = v14 - 21;
LABEL_16:
      if ( v12 )
        goto LABEL_17;
    }
    NtfsFlushFcbFileRecords(a1, a2, 1);
    v18 = *(_QWORD **)(v9 + 168);
    if ( v18 == v3 )
      v12 = 0LL;
    else
      v12 = v18 - 21;
LABEL_17:
    if ( (a3 & 1) != 0 )
    {
      _InterlockedAdd((volatile signed __int32 *)(v9 + 212), 1u);
      v22 = *(_QWORD *)(v9 + 288);
      if ( v22 && *(_QWORD *)(v22 + 32) )
        MmFlushImageSection((PSECTION_OBJECT_POINTERS)(v22 + 16), MmFlushForWrite);
      if ( *(_QWORD *)(v9 + 280)
        && !*(_DWORD *)(v9 + 208)
        && (*(_DWORD *)(v9 + 512) & 0x100000) == 0
        && (*(_DWORD *)(v9 + 200) & 0x400) == 0
        && (*(_DWORD *)(*(_QWORD *)(v9 + 184) + 4LL) & 0x20100) == 0 )
      {
        NtfsDeleteInternalAttributeStream(a1, v9, 1, 0);
      }
      v23 = *(_QWORD *)(v9 + 288);
      if ( v23 && *(_QWORD *)(v23 + 16) )
        NtfsPurgeCacheSection(a1, (__int64 *)v9, 0LL, 0, 0);
      if ( (a3 & 2) != 0 )
      {
        NtfsUnloadNtfsMcbRange(v9 + 400, 0LL, 0x7FFFFFFFFFFFFFFFLL, 0, 0);
        if ( (*(_DWORD *)(a2 + 4) & 0x100) == 0 && *(_DWORD *)(a2 + 8) >= 0x10u && *(_DWORD *)(v9 + 256) == 128 )
        {
          if ( !*(_WORD *)(v9 + 264) )
            v8 = 1;
          ClearFlagInterlocked((unsigned int *)(v9 + 200), 544);
        }
      }
      _InterlockedDecrement((volatile signed __int32 *)(v9 + 212));
      v12 = NtfsGetNextChildScb(a2, v9, 1);
    }
    LOBYTE(NextChildScb) = v8;
    v9 = (__int64)v12;
  }
  while ( v12 );
  if ( v8 )
  {
    *(_DWORD *)(a2 + 4) &= ~8u;
    LODWORD(NextChildScb) = *(_DWORD *)(a2 + 4);
  }
LABEL_21:
  v16 = 0LL;
LABEL_22:
  if ( v16 )
    v17 = (_QWORD *)v16[21];
  else
    v17 = *(_QWORD **)(a2 + 64);
  while ( v17 != v3 )
  {
    v16 = v17 - 21;
    NextChildScb = (_QWORD *)v17[45];
    if ( !NextChildScb
      || (LODWORD(NextChildScb) = *((_DWORD *)NextChildScb + 6), ((unsigned __int8)NextChildScb & 6) == 0) )
    {
      if ( v17 == (_QWORD *)168 )
        return (char)NextChildScb;
      if ( (v16[25] & 0x200) != 0 )
        LOBYTE(NextChildScb) = NtfsSnapshotScb(a1, (__int64)(v17 - 21));
      goto LABEL_22;
    }
    v17 = (_QWORD *)*v17;
  }
  return (char)NextChildScb;
}
