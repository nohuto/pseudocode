/*
 * XREFs of TxfReadRmRootFlags
 * Callers:
 *     TxfFsctlQueryRmInformation
 *     TxfFsctlTransactionActive
 *     TxfStartRm
 * Callees:
 *     TxfReadTxfDataAttribute
 */

char __fastcall TxfReadRmRootFlags(_LIST_ENTRY *a1, __int64 a2, _DWORD *a3)
{
  _BYTE v5[48]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+50h] [rbp-18h]

  v6 = 0LL;
  if ( !TxfReadTxfDataAttribute(a1, a2, (__int64)v5) )
  {
    return 0;
  }
  *a3 = v6 & 0xFFF00000;
  return 1;
}
