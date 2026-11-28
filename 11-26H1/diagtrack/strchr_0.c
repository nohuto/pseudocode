/*
 * XREFs of strchr_0 @ 0x180201C66
 * Callers:
 *     re2::AppendCCChar @ 0x180225BD0 (re2--AppendCCChar.c)
 *     re2::AppendLiteral @ 0x180225DC0 (re2--AppendLiteral.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
char *__cdecl strchr_0(const char *Str, int Val)
{
  return strchr(Str, Val);
}
