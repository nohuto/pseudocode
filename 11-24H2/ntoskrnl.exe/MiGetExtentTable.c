/*
 * XREFs of MiGetExtentTable
 * Callers:
 *     MiDeleteFileExtentList
 * Callees:
 *     <none>
 */

char *__fastcall MiGetExtentTable(int a1)
{
  return (char *)&unk_140E2D908 + 8 * a1;
}
