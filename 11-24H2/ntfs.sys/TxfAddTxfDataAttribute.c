/*
 * XREFs of TxfAddTxfDataAttribute
 * Callers:
 *     NtfsAddLink
 *     NtfsCreateNewFile
 *     NtfsInitializeFileInDirectory
 *     TxfAddTxfFileIdInternal
 *     TxfCreateBackupFileInternal
 *     TxfFsctlCreateSecondaryRm
 *     TxfFsctlWriteBackupInformation
 *     TxfIoCreateFile
 *     TxfNewFileCreate
 *     TxfPrepareFileForTxfLogging
 *     TxfResetRm
 *     TxfStartRm
 *     TxfUndoAddTxfFileId
 * Callees:
 *     __security_check_cookie
 *     TxfAddTxfDataAttributeInternal
 */

void __fastcall TxfAddTxfDataAttribute(
        _LIST_ENTRY *a1,
        __int64 a2,
        __int64 a3,
        char *a4,
        char a5,
        char a6,
        __int64 *a7)
{
  __int64 v7; // rax
  __int64 v8; // [rsp+30h] [rbp-40h] BYREF
  __int64 v9; // [rsp+38h] [rbp-38h]
  __int64 v10; // [rsp+40h] [rbp-30h]
  __int64 v11; // [rsp+48h] [rbp-28h]
  __int64 v12; // [rsp+50h] [rbp-20h]
  __int64 v13; // [rsp+58h] [rbp-18h]
  int v14; // [rsp+60h] [rbp-10h]
  int v15; // [rsp+64h] [rbp-Ch]

  v9 = 0LL;
  v15 = 0;
  if ( a6 || a5 )
  {
    LODWORD(v9) = 1;
  }
  v8 = *(_QWORD *)(a2 + 88);
  v10 = *(_QWORD *)(a3 + 312);
  v7 = CLFS_LSN_NULL_EXT;
  v12 = CLFS_LSN_NULL_EXT;
  v13 = CLFS_LSN_NULL_EXT;
  v14 = 2;
  if ( a7 )
  {
    *(_QWORD *)(a3 + 240) = *a7;
    v7 = *a7;
  }
  v11 = v7;
  TxfAddTxfDataAttributeInternal(a1, a2, a3, a4, &v8);
}
