/*
 * XREFs of ??1?$lambda_call@V_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_@@@details@wil@@QEAA@XZ @ 0x1805000B4
 * Callers:
 *     ?GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV?$shared_ptr@VCompositionDevice@@@std@@MIIAEAV?$shared_ptr@VWallpaperSurface@@@3@@Z @ 0x1801AF718 (-GetWallpaperSurface@CTranscodedImage@@QEAAJAEAV-$shared_ptr@VCompositionDevice@@@std@@MIIAEAV-$.c)
 *     _CTranscodedImage::GetWallpaperSurface_::_1_::dtor$10 @ 0x1806023B1 (_CTranscodedImage--GetWallpaperSurface_--_1_--dtor$10.c)
 * Callees:
 *     ?unconditional_release_ref@?$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ @ 0x180086694 (-unconditional_release_ref@-$com_ptr@UIPropertyDescriptionList@@@winrt@@AEAAXXZ.c)
 *     ?reset@?$lambda_call@V_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_@@@details@wil@@QEAAXXZ @ 0x180506F58 (-reset@-$lambda_call@V_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_@@@details@wil@@QEAAXXZ.c)
 */

__int64 __fastcall wil::details::lambda_call<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>::~lambda_call<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>(
        __int64 *a1)
{
  __int64 result; // rax

  result = wil::details::lambda_call<_lambda_d8c5f91922c2c7beb9c6baad9a6f195b_>::reset(a1);
  if ( *a1 )
    return winrt::com_ptr<IPropertyDescriptionList>::unconditional_release_ref(a1);
  return result;
}
