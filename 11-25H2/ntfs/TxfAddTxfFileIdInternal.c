/*
 * XREFs of TxfAddTxfFileIdInternal @ 0x1401DB38C
 * Callers:
 *     TxfAddTxfFileId @ 0x1401DB2B0 (TxfAddTxfFileId.c)
 *     TxfRedoAddTxfFileId @ 0x1401EF010 (TxfRedoAddTxfFileId.c)
 *     TxfRedoCreateNewFile @ 0x14028EAEC (TxfRedoCreateNewFile.c)
 * Callees:
 *     NtfsReleaseSharedResources @ 0x140012370 (NtfsReleaseSharedResources.c)
 *     NtfsReleaseFcbEx @ 0x140013F80 (NtfsReleaseFcbEx.c)
 *     NtfsCheckpointCurrentTransaction @ 0x1401542B0 (NtfsCheckpointCurrentTransaction.c)
 *     TxfUpdateTxfDataAttributeMembers @ 0x14019D640 (TxfUpdateTxfDataAttributeMembers.c)
 *     TxfAddTxfDataAttribute @ 0x1401AA98C (TxfAddTxfDataAttribute.c)
 */

void __fastcall TxfAddTxfFileIdInternal(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        _QWORD *a4,
        char a5,
        __int64 *a6,
        __int64 a7)
{
  unsigned __int16 v8; // bp
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 *v13; // rdx
  int v14; // eax
  __int64 v15; // [rsp+20h] [rbp-58h]

  v8 = *(_WORD *)(a2 + 32);
  *(_QWORD *)(a2 + 312) = *a4;
  TxfAddTxfDataAttribute(a1, *(_QWORD *)(a2 + 320), a2, a7, 0, 1, a6);
  v13 = (__int64 *)(a3 + 184);
  if ( a6 && (*(_DWORD *)(*v13 + 4) & 0x200000) == 0 )
    v14 = 2;
  else
    v14 = 0;
  TxfUpdateTxfDataAttributeMembers(a1, *v13, v11, v12, v15, 0, v14, 0LL, 0LL, a6, 0LL, 0LL, 0LL);
  while ( *(_WORD *)(a2 + 32) > v8 )
    NtfsReleaseFcbEx(a1, a2, 0);
  if ( a5 )
  {
    NtfsCheckpointCurrentTransaction(a1);
    NtfsReleaseSharedResources(a1);
  }
}
