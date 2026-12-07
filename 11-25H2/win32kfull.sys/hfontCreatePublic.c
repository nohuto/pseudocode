/*
 * XREFs of hfontCreatePublic
 * Callers:
 *     <none>
 * Callees:
 *     hfontCreate
 */

__int64 __fastcall hfontCreatePublic(char *a1, int a2)
{
  return hfontCreate(a1, a2, 2, 0LL, 8);
}
