/*
 * XREFs of ??1?$lambda_call@V_lambda_634212cf2fea64b6692f343e0b4554b1_@@@details@wil@@QEAA@XZ @ 0x1804F2A60
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1801B5A18 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     _CTranscodedImage::GetWallpaperSurface_::_1_::dtor$10 @ 0x1805EBA65 (_CTranscodedImage--GetWallpaperSurface_--_1_--dtor$10.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x1800AC2A4 (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ?reset@?$lambda_call@V_lambda_634212cf2fea64b6692f343e0b4554b1_@@@details@wil@@QEAAXXZ @ 0x1804F9B5C (-reset@-$lambda_call@V_lambda_634212cf2fea64b6692f343e0b4554b1_@@@details@wil@@QEAAXXZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_634212cf2fea64b6692f343e0b4554b1_>::~lambda_call<_lambda_634212cf2fea64b6692f343e0b4554b1_>(
        __int64 *a1)
{
  __int64 result; // rax

  result = wil::details::lambda_call<_lambda_634212cf2fea64b6692f343e0b4554b1_>::reset(a1);
  if ( *a1 )
    return winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(a1);
  return result;
}
