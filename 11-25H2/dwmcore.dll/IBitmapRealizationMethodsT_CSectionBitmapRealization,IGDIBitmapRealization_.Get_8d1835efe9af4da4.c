/*
 * XREFs of ?GetSize@?$IBitmapRealizationMethodsT@VCSectionBitmapRealization@@VIGDIBitmapRealization@@@@WBDI@EBA?AUD2D_SIZE_U@@XZ
 * Callers:
 *     ?GetSize@CColorKeyBitmap@@UEBA?AUD2D_SIZE_U@@XZ
 * Callees:
 *     ?GetSize@CSectionBitmapRealization@@UEBA?AUD2D_SIZE_U@@XZ
 */

struct D2D_SIZE_U __fastcall IBitmapRealizationMethodsT<CSectionBitmapRealization,IGDIBitmapRealization>::GetSize(
        __int64 a1,
        _DWORD *a2)
{
  return CSectionBitmapRealization::GetSize((CSectionBitmapRealization *)(a1 - 312), a2);
}
