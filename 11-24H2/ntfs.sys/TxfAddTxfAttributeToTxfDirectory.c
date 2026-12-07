/*
 * XREFs of TxfAddTxfAttributeToTxfDirectory
 * Callers:
 *     TxfFsctlWriteBackupInformation
 *     TxfInitializeTxfDir
 * Callees:
 *     __security_check_cookie
 *     TxfAddTxfDataAttributeInternal
 */

void __fastcall TxfAddTxfAttributeToTxfDirectory(_LIST_ENTRY *a1, __int64 a2, __int64 a3)
{
  __int128 v3; // [rsp+30h] [rbp-48h] BYREF
  __int128 v4; // [rsp+40h] [rbp-38h]
  __int128 v5; // [rsp+50h] [rbp-28h]
  __int64 v6; // [rsp+60h] [rbp-18h]

  *(_QWORD *)(a3 + 312) = 0LL;
  v3 = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  *(_QWORD *)&v4 = 0LL;
  v6 = 0LL;
  *(_QWORD *)&v3 = *(_QWORD *)(a2 + 88);
  DWORD2(v3) = 2;
  TxfAddTxfDataAttributeInternal(a1, a2, a3, 0LL, &v3);
}
