/*
 * XREFs of ?WLMemSize@@YAKPEBX@Z
 * Callers:
 *     ?NotifySetEnvironmentVariableUnicode@@YAKPEAPEAGPEBGPEAU_UNICODE_STRING@@@Z
 * Callees:
 *     <none>
 */

SIZE_T __fastcall WLMemSize(const void *a1)
{
  HANDLE ProcessHeap; // rax

  ProcessHeap = GetProcessHeap();
  return HeapSize(ProcessHeap, 0, a1);
}
