/*
 * XREFs of TxfReadTxfEpoch @ 0x14019D6E8
 * Callers:
 *     TxfResetRm @ 0x14010D994 (TxfResetRm.c)
 * Callees:
 *     TxfReadTxfDataAttribute @ 0x14019DD14 (TxfReadTxfDataAttribute.c)
 */

char __fastcall TxfReadTxfEpoch(__int64 a1, __int64 a2, _DWORD *a3)
{
  char result; // al
  __int128 v5; // [rsp+20h] [rbp-48h] BYREF

  v5 = 0LL;
  result = TxfReadTxfDataAttribute(a1, a2, &v5);
  if ( result )
  {
    *a3 = HIDWORD(v5);
    return 1;
  }
  return result;
}
