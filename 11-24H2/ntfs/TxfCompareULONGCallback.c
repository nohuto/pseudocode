/*
 * XREFs of TxfCompareULONGCallback @ 0x140285FD0
 * Callers:
 *     TxfCompareTxfScbPtrForDirNotify @ 0x140039AF0 (TxfCompareTxfScbPtrForDirNotify.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall TxfCompareULONGCallback(_DWORD *a1, _DWORD *a2)
{
  if ( *a1 < *a2 )
    return 0xFFFFFFFFLL;
  else
    return *a1 > *a2;
}
