/*
 * XREFs of ??$?RAEBUICoreApplicationPrivate@Core@ApplicationModel@Windows@winrt@@@_lambda_bd4c9e68528376f1507e0bbe85836699_@@QEBA?A_PAEBUICoreApplicationPrivate@Core@ApplicationModel@Windows@winrt@@@Z @ 0x1805B6C08
 * Callers:
 *     ??$call@AEAV_lambda_bd4c9e68528376f1507e0bbe85836699_@@@?$factory_cache_entry@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicationPrivate@2345@@impl@winrt@@QEAA?A_PAEAV_lambda_bd4c9e68528376f1507e0bbe85836699_@@@Z @ 0x1805B71E4 (--$call@AEAV_lambda_bd4c9e68528376f1507e0bbe85836699_@@@-$factory_cache_entry@UCoreApplication@C.c)
 *     ??$get_activation_factory@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicationPrivate@2345@@winrt@@YA?A_PXZ @ 0x1805B75CC (--$get_activation_factory@UCoreApplication@Core@ApplicationModel@Windows@winrt@@UICoreApplicatio.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft@@IEBAXXZ @ 0x1800DEEAC (-InternalAddRef@-$ComPtr@UITileActivatedInfo@Activation@ApplicationModel@Windows@@@WRL@Microsoft.c)
 */

__int64 *__fastcall _lambda_bd4c9e68528376f1507e0bbe85836699_::operator()<winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate const &>(
        __int64 a1,
        __int64 *a2)
{
  *a2 = winrt::impl::factory_cache_entry_v<winrt::Windows::ApplicationModel::Core::CoreApplication,winrt::Windows::ApplicationModel::Core::ICoreApplicationPrivate>;
  Microsoft::WRL::ComPtr<Windows::ApplicationModel::Activation::ITileActivatedInfo>::InternalAddRef(a2);
  return a2;
}
