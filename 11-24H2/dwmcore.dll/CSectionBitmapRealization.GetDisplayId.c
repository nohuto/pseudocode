/*
 * XREFs of ?GetDisplayId@CSectionBitmapRealization@@WPI@EBA?AVDisplayId@@XZ
 * Callers:
 *     <none>
 * Callees:
 *     ?GetDisplayId@CColorKeyBitmapRealization@@UEBA?AVDisplayId@@XZ
 */

_DWORD *__fastcall CSectionBitmapRealization::GetDisplayId(__int64 a1, _DWORD *a2)
{
  return CColorKeyBitmapRealization::GetDisplayId(a1 - 248, a2);
}
