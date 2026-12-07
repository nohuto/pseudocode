/*
 * XREFs of NtGdiExcludeClipRect
 * Callers:
 *     <none>
 * Callees:
 *     GreExcludeClipRect
 */

__int64 __fastcall NtGdiExcludeClipRect(Gre::Base *a1, int a2, int a3, int a4, int a5)
{
  return GreExcludeClipRect(a1, a2, a3, a4, a5);
}
