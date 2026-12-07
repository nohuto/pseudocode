/*
 * XREFs of ?GetDisplayId@?$IBitmapRealizationMethodsT@VCSectionBitmapRealization@@VIGDIBitmapRealization@@@@WBDI@EBA?AVDisplayId@@XZ
 * Callers:
 *     ?GetBitmapInternal@CD2DBitmapCache@@IEAAJU_LUID@@VDisplayId@@_NPEAPEAVID2DBitmap@@PEA_N@Z
 *     ?GetDisplayId@CColorKeyBitmap@@UEBA?AVDisplayId@@XZ
 * Callees:
 *     ?GetDisplayId@CColorKeyBitmapRealization@@UEBA?AVDisplayId@@XZ
 */

_DWORD *__fastcall IBitmapRealizationMethodsT<CSectionBitmapRealization,IGDIBitmapRealization>::GetDisplayId(
        __int64 a1,
        _DWORD *a2)
{
  return CColorKeyBitmapRealization::GetDisplayId(a1 - 312, a2);
}
