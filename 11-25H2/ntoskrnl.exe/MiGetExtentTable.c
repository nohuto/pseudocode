/*
 * XREFs of MiGetExtentTable
 * Callers:
 *     MiDeleteFileExtentList
 * Callees:
 *     <none>
 */

char *__fastcall MiGetExtentTable(int a1)
{
  return (char *)&unk_140E2DA08 + 8 * a1;
}
