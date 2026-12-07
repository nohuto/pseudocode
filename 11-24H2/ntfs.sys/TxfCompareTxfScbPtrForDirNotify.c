/*
 * XREFs of TxfCompareTxfScbPtrForDirNotify
 * Callers:
 *     <none>
 * Callees:
 *     TxfCompareULONGCallback
 */

__int64 __fastcall TxfCompareTxfScbPtrForDirNotify(_DWORD *a1, _DWORD *a2)
{
  int v3; // [rsp+30h] [rbp+8h] BYREF
  int v4; // [rsp+38h] [rbp+10h] BYREF

  v4 = a1[2];
  v3 = a2[2];
  return TxfCompareULONGCallback(&v4, &v3);
}
