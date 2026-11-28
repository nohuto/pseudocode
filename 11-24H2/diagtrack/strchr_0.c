/*
 * XREFs of strchr_0 @ 0x18019DC2D
 * Callers:
 *     re2::AppendCCChar @ 0x1801C2140 (re2--AppendCCChar.c)
 *     re2::AppendLiteral @ 0x1801C24C0 (re2--AppendLiteral.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
char *__cdecl strchr_0(const char *Str, int Val)
{
  return strchr(Str, Val);
}
