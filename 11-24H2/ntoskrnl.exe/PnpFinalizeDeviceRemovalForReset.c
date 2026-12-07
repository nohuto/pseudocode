/*
 * XREFs of PnpFinalizeDeviceRemovalForReset
 * Callers:
 *     PnpProcessQueryRemoveAndEject
 * Callees:
 *     IopEnumerateRelations
 *     IopLogDeviceResetComplete
 *     IopMarkDeviceToBeReset
 */

void __fastcall PnpFinalizeDeviceRemovalForReset(__int64 a1, unsigned int **a2)
{
  ULONG_PTR BugCheckParameter2; // [rsp+50h] [rbp+18h] BYREF
  int v5; // [rsp+58h] [rbp+20h] BYREF
  int v6; // [rsp+5Ch] [rbp+24h]

  BugCheckParameter2 = 0LL;
  v6 = 0;
  v5 = 1;
  while ( IopEnumerateRelations(a2, &v5, &BugCheckParameter2, 0LL, 0LL) )
  {
    IopMarkDeviceToBeReset(BugCheckParameter2);
  }
  IopLogDeviceResetComplete(a1, 0);
}
