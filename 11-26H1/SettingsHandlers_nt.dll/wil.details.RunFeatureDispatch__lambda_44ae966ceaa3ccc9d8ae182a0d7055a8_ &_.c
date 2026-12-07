/*
 * XREFs of ??$RunFeatureDispatch@AEAV_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_@@@details@wil@@YA?AV?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@1@IAEBUDiagnosticsInfo@1@AEAV_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_@@Utag_return_other@01@@Z
 * Callers:
 *     ??R_lambda_1c1e762971aec1b5368d5fda6d3537c1_@@QEBA@XZ
 * Callees:
 *     ??0?$cloud_store_data@URadialControllerSettings@Input@Data@Windows@@@wil@@QEAA@XZ
 *     ??0FeatureFunctorHost@details@wil@@QEAA@IAEBUDiagnosticsInfo@2@@Z
 *     ?RunFunctor@details@wil@@YAJAEAUIFunctor@12@AEAUIFunctorHost@12@@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=2
void *__fastcall wil::details::RunFeatureDispatch<_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_ &>(
        void *a1,
        __int64 a2,
        const struct DiagnosticsInfo *a3,
        __int64 a4)
{
  __int64 v7; // rdx
  struct wil::details::IFunctorHost *v8; // r8
  _QWORD v10[3]; // [rsp+28h] [rbp-50h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-38h] BYREF
  __int64 v12; // [rsp+48h] [rbp-30h]
  int v13; // [rsp+54h] [rbp-24h]

  memset_0(a1, 0, 0x98uLL);
  wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>::cloud_store_data<Windows::Data::Input::RadialControllerSettings>((__int64)a1);
  v10[0] = &wil::details::functor_wrapper_other<_lambda_44ae966ceaa3ccc9d8ae182a0d7055a8_ &,wil::cloud_store_data<Windows::Data::Input::RadialControllerSettings>>::`vftable';
  v10[1] = a4;
  v10[2] = a1;
  wil::details::FeatureFunctorHost::FeatureFunctorHost((wil::details::FeatureFunctorHost *)v11, v7, a3);
  wil::details::RunFunctor((wil::details *)v10, (struct wil::details::IFunctor *)v11, v8);
  if ( v12 )
  {
    *(_DWORD *)(v12 + 16) = v13;
  }
  return a1;
}
