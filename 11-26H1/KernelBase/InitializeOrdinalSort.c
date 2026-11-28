/*
 * XREFs of InitializeOrdinalSort @ 0x180141130
 * Callers:
 *     <none>
 * Callees:
 *     MinSortGetHandle @ 0x18010B428 (MinSortGetHandle.c)
 */

_BOOL8 __fastcall InitializeOrdinalSort(__int64 a1, __int64 a2, char **a3)
{
  char *Handle; // rax

  Handle = MinSortGetHandle();
  *a3 = Handle;
  g_pOrdinalSort = (__int64)Handle;
  return Handle != 0LL;
}
