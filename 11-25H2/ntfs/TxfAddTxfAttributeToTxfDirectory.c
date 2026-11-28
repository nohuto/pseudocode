/*
 * XREFs of TxfAddTxfAttributeToTxfDirectory @ 0x1402268A8
 * Callers:
 *     TxfFsctlWriteBackupInformation @ 0x14010B67C (TxfFsctlWriteBackupInformation.c)
 *     TxfInitializeTxfDir @ 0x140224D14 (TxfInitializeTxfDir.c)
 * Callees:
 *     __security_check_cookie @ 0x14005AAA0 (__security_check_cookie.c)
 *     TxfAddTxfDataAttributeInternal @ 0x1401AB998 (TxfAddTxfDataAttributeInternal.c)
 */

__int64 __fastcall TxfAddTxfAttributeToTxfDirectory(__int64 a1, __int64 a2, __int64 a3)
{
  __int128 v4; // [rsp+30h] [rbp-48h] BYREF
  __int128 v5; // [rsp+40h] [rbp-38h]
  __int128 v6; // [rsp+50h] [rbp-28h]
  __int64 v7; // [rsp+60h] [rbp-18h]

  *(_QWORD *)(a3 + 312) = 0LL;
  v4 = 0LL;
  v5 = 0LL;
  v6 = 0LL;
  *(_QWORD *)&v5 = 0LL;
  v7 = 0LL;
  *(_QWORD *)&v4 = *(_QWORD *)(a2 + 88);
  DWORD2(v4) = 2;
  return TxfAddTxfDataAttributeInternal(a1, a2, a3, 0LL, &v4);
}
