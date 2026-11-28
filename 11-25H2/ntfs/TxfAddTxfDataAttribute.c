/*
 * XREFs of TxfAddTxfDataAttribute @ 0x1401AA98C
 * Callers:
 *     TxfFsctlCreateSecondaryRm @ 0x140107868 (TxfFsctlCreateSecondaryRm.c)
 *     TxfFsctlWriteBackupInformation @ 0x14010B67C (TxfFsctlWriteBackupInformation.c)
 *     TxfUndoAddTxfFileId @ 0x14010C9F8 (TxfUndoAddTxfFileId.c)
 *     TxfResetRm @ 0x14010D994 (TxfResetRm.c)
 *     NtfsAddLink @ 0x14013FE50 (NtfsAddLink.c)
 *     TxfPrepareFileForTxfLogging @ 0x1401AAE88 (TxfPrepareFileForTxfLogging.c)
 *     TxfAddTxfFileIdInternal @ 0x1401DB38C (TxfAddTxfFileIdInternal.c)
 *     TxfNewFileCreate @ 0x1401DB8CC (TxfNewFileCreate.c)
 *     TxfIoCreateFile @ 0x1401EDBD8 (TxfIoCreateFile.c)
 *     NtfsInitializeFileInDirectory @ 0x140225DD0 (NtfsInitializeFileInDirectory.c)
 *     TxfCreateBackupFileInternal @ 0x14022691C (TxfCreateBackupFileInternal.c)
 *     NtfsCreateNewFile @ 0x140249D90 (NtfsCreateNewFile.c)
 *     TxfStartRm @ 0x14029E434 (TxfStartRm.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1401AB998 (TxfAddTxfDataAttributeInternal.c)
 */

__int64 __fastcall TxfAddTxfDataAttribute(int a1, __int64 a2, __int64 a3, __int64 a4, char a5, char a6, __int64 *a7)
{
  __int64 v7; // rax
  __int64 v9; // [rsp+30h] [rbp-40h] BYREF
  __int64 v10; // [rsp+38h] [rbp-38h]
  __int64 v11; // [rsp+40h] [rbp-30h]
  __int64 v12; // [rsp+48h] [rbp-28h]
  __int64 v13; // [rsp+50h] [rbp-20h]
  __int64 v14; // [rsp+58h] [rbp-18h]
  int v15; // [rsp+60h] [rbp-10h]
  int v16; // [rsp+64h] [rbp-Ch]

  v10 = 0LL;
  v16 = 0;
  if ( a6 || a5 )
    LODWORD(v10) = 1;
  v9 = *(_QWORD *)(a2 + 88);
  v11 = *(_QWORD *)(a3 + 312);
  v7 = CLFS_LSN_NULL_EXT;
  v13 = CLFS_LSN_NULL_EXT;
  v14 = CLFS_LSN_NULL_EXT;
  v15 = 2;
  if ( a7 )
  {
    *(_QWORD *)(a3 + 240) = *a7;
    v7 = *a7;
  }
  v12 = v7;
  return TxfAddTxfDataAttributeInternal(a1, (__int64)&v9);
}
