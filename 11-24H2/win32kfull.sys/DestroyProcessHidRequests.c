/*
 * XREFs of DestroyProcessHidRequests
 * Callers:
 *     <none>
 * Callees:
 *     FreeProcessHidTable
 */

void __fastcall DestroyProcessHidRequests(__int64 a1)
{
  FreeProcessHidTable(a1);
}
