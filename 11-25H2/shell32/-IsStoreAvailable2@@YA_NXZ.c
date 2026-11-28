/*
 * XREFs of ?IsStoreAvailable2@@YA_NXZ @ 0x1802A8BCC
 * Callers:
 *     ?CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z @ 0x1802A39C0 (-CreateOpenWithStoreCommand@@YAJPEAPEAUIUICommand@@@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803B7BC0 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ @ 0x18006BBE4 (--1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ.c)
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z @ 0x1800E03E4 (--8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z.c)
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z @ 0x18014ECC0 (--0hstring@param@winrt@@QEAA@QEBG@Z.c)
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1802007BC (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     ??$ActivateInstance@UPackageManager@Deployment@Management@Windows@winrt@@@IActivationFactory@Foundation@Windows@winrt@@QEBA?AUPackageManager@Deployment@Management@23@XZ @ 0x18029F68C (--$ActivateInstance@UPackageManager@Deployment@Management@Windows@winrt@@@IActivationFactory@Fou.c)
 *     ??$OpenWithMenuFoundStore@AEB_N@OpenWithTelemetry@@SAXAEB_N@Z @ 0x1802A0138 (--$OpenWithMenuFoundStore@AEB_N@OpenWithTelemetry@@SAXAEB_N@Z.c)
 *     ??$call@P6A?AUPackageManager@Deployment@Management@Windows@winrt@@AEBUIActivationFactory@Foundation@45@@Z@?$factory_cache_entry@UPackageManager@Deployment@Management@Windows@winrt@@UIActivationFactory@Foundation@45@@impl@winrt@@QEAA?A_P$$QEAP6A?AUPackageManager@Deployment@Management@Windows@2@AEBUIActivationFactory@Foundation@62@@Z@Z @ 0x1802A1B78 (--$call@P6A-AUPackageManager@Deployment@Management@Windows@winrt@@AEBUIActivationFactory@Foundat.c)
 *     ??$get_begin_iterator@U?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@winrt@@$0A@@impl@winrt@@YA?AU?$IIterator@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundation@Windows@1@AEBU?$IIterable@UPackage@ApplicationModel@Windows@winrt@@@3451@@Z @ 0x1802A1F1C (--$get_begin_iterator@U-$IIterable@UPackage@ApplicationModel@Windows@winrt@@@Collections@Foundat.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsOptimizeStoreDetection@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802B017C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_AppDefaultsOptimizeStoreDetection.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=4
char IsStoreAvailable2(void)
{
  __int64 v0; // rcx
  int v1; // eax
  char v2; // bl
  char v4[8]; // [rsp+30h] [rbp-19h] BYREF
  const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall *v5)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64); // [rsp+38h] [rbp-11h] BYREF
  void (__fastcall ***v6[2])(_QWORD, __int64 *, __int64 *); // [rsp+40h] [rbp-9h] BYREF
  int v7; // [rsp+50h] [rbp+7h] BYREF
  __int128 v8; // [rsp+58h] [rbp+Fh]
  _QWORD v9[4]; // [rsp+68h] [rbp+1Fh] BYREF
  const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall *v10)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64); // [rsp+88h] [rbp+3Fh] BYREF
  struct IUnknown v11; // [rsp+90h] [rbp+47h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_AppDefaultsOptimizeStoreDetection>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_AppDefaultsOptimizeStoreDetection>::GetImpl'::`2'::impl);
  v6[1] = (void (__fastcall ***)(_QWORD, __int64 *, __int64 *))&qword_1807626B8;
  _InterlockedIncrement64(&qword_1807626B8);
  if ( winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory> )
  {
    winrt::Windows::Foundation::IActivationFactory::ActivateInstance<winrt::Windows::Management::Deployment::PackageManager>(
      &winrt::impl::factory_cache_entry_v<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory>,
      &v11);
    _InterlockedDecrement64(&qword_1807626B8);
  }
  else
  {
    _InterlockedDecrement64(&qword_1807626B8);
    v10 = _lambda_6fd1ee5d6179fa7e6cafc7c7248cd72e_::_lambda_invoker_cdecl_;
    winrt::impl::factory_cache_entry<winrt::Windows::Management::Deployment::PackageManager,winrt::Windows::Foundation::IActivationFactory>::call<winrt::Windows::Management::Deployment::PackageManager (*)(winrt::Windows::Foundation::IActivationFactory const &)>(
      v0,
      (__int64)&v11,
      (void (__fastcall **)(__int64, __int64 *))&v10);
  }
  winrt::param::hstring::hstring((winrt::param::hstring *)v9, L"Microsoft.WindowsStore_8wekyb3d8bbwe");
  v10 = 0LL;
  v7 = 0;
  v8 = 0LL;
  v1 = (*((__int64 (__fastcall **)(struct IUnknownVtbl *, _QWORD, _QWORD, const struct winrt::Windows::Foundation::IActivationFactory *(__fastcall **)(const struct winrt::Windows::Foundation::IActivationFactory *, __int64)))v11.lpVtbl->QueryInterface
        + 20))(
         v11.lpVtbl,
         0LL,
         v9[0],
         &v10);
  winrt::check_hresult((int *)&v5, v1, (__int64)&v7);
  v5 = v10;
  v10 = 0LL;
  winrt::impl::get_begin_iterator<winrt::Windows::Foundation::Collections::IIterable<winrt::Windows::ApplicationModel::Package>,0>(
    v6,
    (__int64 *)&v5);
  v2 = winrt::Windows::Foundation::operator==(v6, &v10) ^ 1;
  v4[0] = v2;
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v6);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v10);
  if ( !v2 )
    OpenWithTelemetry::OpenWithMenuFoundStore<bool const &>(v4);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v5);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v11);
  return v2;
}
