/*
 * XREFs of KiInitializeDpcList
 * Callers:
 *     KiInitializeProcessor
 *     KiInitPrcb
 * Callees:
 *     <none>
 */

void __fastcall KiInitializeDpcList(_QWORD *a1)
{
  *a1 = 0LL;
  a1[1] = a1;
}
