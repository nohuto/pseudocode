/*
 * XREFs of TxfRedoZeroUserRange @ 0x14011BE5C
 * Callers:
 *     TxfTransDoNextRedo @ 0x1401F0670 (TxfTransDoNextRedo.c)
 * Callees:
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsAcquireExclusiveScbEx @ 0x140016EA0 (NtfsAcquireExclusiveScbEx.c)
 *     TxfRaiseBoundsCheckFailure @ 0x140105C68 (TxfRaiseBoundsCheckFailure.c)
 *     NtfsZeroRangeInStream @ 0x1401316B0 (NtfsZeroRangeInStream.c)
 *     NtfsCreateInternalAttributeStream @ 0x14013A7D0 (NtfsCreateInternalAttributeStream.c)
 *     NtfsCheckpointCurrentTransaction @ 0x140154390 (NtfsCheckpointCurrentTransaction.c)
 *     TxfOpenFileCheckId @ 0x1401EFEF4 (TxfOpenFileCheckId.c)
 *     TxfRebuildTxfStructuresForRecovery @ 0x1402A4CC8 (TxfRebuildTxfStructuresForRecovery.c)
 */

char __fastcall TxfRedoZeroUserRange(__int64 a1, __int64 a2, __int64 a3, const CLFS_LSN *a4)
{
  int v8; // eax
  _QWORD *v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // rdx
  _BYTE v14[8]; // [rsp+50h] [rbp-38h] BYREF
  __int64 v15; // [rsp+58h] [rbp-30h] BYREF
  __int64 v16; // [rsp+60h] [rbp-28h]
  __int64 v17; // [rsp+68h] [rbp-20h] BYREF

  v17 = 0LL;
  v15 = 0LL;
  v16 = 0LL;
  v14[0] = 0;
  if ( *(_DWORD *)(a3 + 64) < 0x78u )
    TxfRaiseBoundsCheckFailure();
  v8 = TxfOpenFileCheckId(
         a1,
         a2,
         a3,
         (int)a3 + 80,
         a3 + 96,
         2,
         *(_BYTE *)(a3 + 74) & 8,
         (__int64)v14,
         (__int64)&v17,
         (__int64)&v15);
  if ( v8 >= 0 )
  {
    v9 = *(_QWORD **)(v15 + 24);
    NtfsAcquireExclusiveScbEx(a1, (__int64)v9, 0);
    LOBYTE(v8) = ClfsLsnLess(a4, (const CLFS_LSN *)(v9[23] + 256LL));
    if ( !(_BYTE)v8 )
    {
      if ( v14[0] )
      {
        LOBYTE(v8) = ClfsLsnLess(a4, (const CLFS_LSN *)(v9[23] + 240LL));
      }
      else
      {
        TxfRebuildTxfStructuresForRecovery(a1, v9, a2, 0LL);
        v10 = v9[66];
        if ( !*(_QWORD *)(v10 + 88) )
          *(_QWORD *)(v10 + 88) = v9;
        *(_DWORD *)(v9[66] + 24LL) = *(_DWORD *)(v9[66] + 24LL);
        if ( !v9[35] )
          NtfsCreateInternalAttributeStream(a1, (_DWORD)v9, 0, 0, 0LL, 0LL);
        NtfsReleaseFcbEx(a1, v9[23], 0);
        v11 = *(_QWORD *)(a3 + 104);
        v16 = v11;
        v12 = v11 + *(_QWORD *)(a3 + 112);
        if ( v11 < 0 || v12 < 0 || v11 > v12 )
          TxfRaiseBoundsCheckFailure();
        NtfsZeroRangeInStream(a1, v12, 0);
        *(_QWORD *)(v9[66] + 96LL) = v9[5];
        *(_QWORD *)(v9[66] + 104LL) = v9[4];
        *(_DWORD *)(v9[66] + 24LL) = *(_DWORD *)(v9[66] + 24LL);
        LOBYTE(v8) = NtfsCheckpointCurrentTransaction(a1);
      }
    }
  }
  *(_QWORD *)(a1 + 392) = 0LL;
  return v8;
}
