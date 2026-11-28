/*
 * XREFs of strchr_0 @ 0x18019DACD
 * Callers:
 *     re2::AppendCCChar @ 0x1801C1FE0 (re2--AppendCCChar.c)
 *     re2::AppendLiteral @ 0x1801C2360 (re2--AppendLiteral.c)
 * Callees:
 *     <none>
 */

// attributes: thunk
char *__cdecl strchr_0(const char *Str, int Val)
{
  return strchr(Str, Val);
}
