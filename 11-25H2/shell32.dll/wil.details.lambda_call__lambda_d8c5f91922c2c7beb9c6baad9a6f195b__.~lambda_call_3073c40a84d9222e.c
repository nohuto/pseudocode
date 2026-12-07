/*
 * XREFs of ??1?$lambda_call@V_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z
 *     _CTranscodedImage::GetWallpaperSurface_::_1_::dtor$10
 * Callees:
 *     ?reset@?$lambda_call@V_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_@@@details@wil@@QEAAXXZ
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ
 */

void __fastcall wil::details::lambda_call<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>::~lambda_call<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>(
        __int64 *a1)
{
  wil::details::lambda_call<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>::reset(a1);
  if ( *a1 )
  {
    winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(a1);
  }
}
