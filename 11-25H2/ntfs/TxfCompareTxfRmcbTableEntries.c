/*
 * XREFs of TxfCompareTxfRmcbTableEntries @ 0x140227FA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCompareTxfRmcbTableEntries(_RTL_AVL_TABLE *a1, _BYTE *a2, _BYTE *a3)
{
  __int64 result; // rax

  if ( !a2[8] )
    a2 = (_BYTE *)(*(_QWORD *)a2 + 88LL);
  if ( !a3[8] )
    a3 = (_BYTE *)(*(_QWORD *)a3 + 88LL);
  if ( *(_QWORD *)a2 > *(_QWORD *)a3 )
    return 1LL;
  result = 2LL;
  if ( *(_QWORD *)a2 < *(_QWORD *)a3 )
    return 0LL;
  return result;
}
