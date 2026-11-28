/*
 * XREFs of TxfRedoZeroFlushTops @ 0x14011BCC0
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401F0670 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     TxfRaiseBoundsCheckFailure @ 0x140105C68 (TxfRaiseBoundsCheckFailure.c)
 *     TxfZeroTopsPages @ 0x140111A50 (TxfZeroTopsPages.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     LfsQueryLastLsn @ 0x1401D83C0 (LfsQueryLastLsn.c)
 *     TxfUpdateTopsMetadataStream @ 0x1401FB37C (TxfUpdateTopsMetadataStream.c)
 *     TxfReadTopsMetadataStream @ 0x14028E980 (TxfReadTopsMetadataStream.c)
 */

void __fastcall TxfRedoZeroFlushTops(__int64 a1, __int64 a2, __int64 a3, const CLFS_LSN *a4)
{
  __int64 v8; // rbx
  int v9; // r8d
  int v10; // r9d
  __int64 v11; // [rsp+90h] [rbp-38h] BYREF
  __int64 v12; // [rsp+98h] [rbp-30h]
  CLFS_LSN plsn1; // [rsp+D8h] [rbp+10h] BYREF
  __int64 v14; // [rsp+E0h] [rbp+18h]

  v8 = *(_QWORD *)(a2 + 208) + 280LL;
  v14 = v8;
  LODWORD(v12) = 0;
  v11 = 0LL;
  plsn1.ullOffset = 0LL;
  if ( *(_DWORD *)(a3 + 64) < 0x58u )
    TxfRaiseBoundsCheckFailure();
  NtfsAcquireExclusiveScbEx(a1, *(_QWORD *)(v8 + 8), 0);
  TxfReadTopsMetadataStream(a1, *(_QWORD *)(v8 + 8), v9, v10);
  if ( ClfsLsnLess(&plsn1, a4) )
  {
    v12 = a3 + *(unsigned __int16 *)(a3 + 86);
    LODWORD(v11) = *(unsigned __int16 *)(a3 + 84);
    TxfZeroTopsPages(*(_QWORD *)(a2 + 208), *(_DWORD *)(a3 + 80), (__int64)&v11);
    TxfUpdateTopsMetadataStream(
      a1,
      *(_QWORD *)(v8 + 8),
      0,
      0,
      0LL,
      0LL,
      0LL,
      0LL,
      (__int64)a4,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL,
      0LL);
    NtfsCheckpointCurrentTransaction(a1);
    *(_QWORD *)(v8 + 80) = LfsQueryLastLsn(*(_QWORD *)(*(_QWORD *)(a1 + 96) + 232LL));
  }
  NtfsReleaseFcbEx(a1, *(_QWORD *)(*(_QWORD *)(v8 + 8) + 184LL), 0);
}
