/*
 * XREFs of TxfReadRmRootFlags @ 0x1402A898C
 * Callers:
 *     TxfFsctlQueryRmInformation @ 0x140109C28 (TxfFsctlQueryRmInformation.c)
 *     TxfFsctlTransactionActive @ 0x14010B4AC (TxfFsctlTransactionActive.c)
 *     TxfStartRm @ 0x14029E434 (TxfStartRm.c)
 * Callees:
 *     TxfReadTxfDataAttribute @ 0x14019DC34 (TxfReadTxfDataAttribute.c)
 */

char __fastcall TxfReadRmRootFlags(__int64 a1, __int64 a2, _DWORD *a3)
{
  _BYTE v5[48]; // [rsp+20h] [rbp-48h] BYREF
  __int64 v6; // [rsp+50h] [rbp-18h]

  v6 = 0LL;
  if ( !TxfReadTxfDataAttribute(a1, a2, (__int64)v5) )
    return 0;
  *a3 = v6 & 0xFFF00000;
  return 1;
}
