/*
 * XREFs of ?IsProtected@?$IBitmapRealizationMethodsT@VCSectionBitmapRealization@@VIGDIBitmapRealization@@@@WBDI@EBA_NXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?IsProtected@CWICBitmapRealization@@UEBA_NXZ
 */

bool __fastcall IBitmapRealizationMethodsT<CSectionBitmapRealization,IGDIBitmapRealization>::IsProtected(__int64 a1)
{
  return CWICBitmapRealization::IsProtected((CWICBitmapRealization *)(a1 - 312));
}
