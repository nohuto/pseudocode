/*
 * XREFs of PpvUtilInit
 * Callers:
 *     VfIoPendingEntry
 *     VfIoPendingUnload
 * Callees:
 *     <none>
 */

void __fastcall PpvUtilInit(char a1)
{
  PpvUtilVerifierEnabled = a1;
}
