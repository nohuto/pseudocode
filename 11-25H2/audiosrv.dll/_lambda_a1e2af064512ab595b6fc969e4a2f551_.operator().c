/*
 * XREFs of _lambda_a1e2af064512ab595b6fc969e4a2f551_::operator()
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::IPackageCatalog____Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageUpdatingEventArgs___Windows::ApplicationModel::IPackageUpdatingEventArgs_____::_)(Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageUpdatingEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::PackageUpdatingEventArgs_____lambda_a1e2af064512ab595b6fc969e4a2f551___1_Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageUpdatingEventArgs___::Invoke
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsLicenseEvaluationRequired@AtmosCheck@@AEAA_NXZ
 *     ?IsUsefulPackage@AtmosCheck@@AEAA_NPEAUIPackage@ApplicationModel@Windows@@@Z
 *     ?PerformLicenseCheck@AtmosCheck@@QEAAJ_N@Z
 *     ?RefreshSpatialAudioLicenseModelState@AtmosCheck@@AEAAJPEA_N@Z
 *     ?Trace@AtmosCheck@@AEAAXPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall lambda_a1e2af064512ab595b6fc969e4a2f551_::operator()(AtmosCheck **a1, __int64 a2, __int64 a3)
{
  AtmosCheck *v5; // rcx
  int v6; // edi
  __int64 v7; // r9
  int (__fastcall *v8)(__int64, struct Windows::ApplicationModel::IPackage **); // rbx
  AtmosCheck *v9; // rcx
  AtmosCheck *v10; // rcx
  int refreshed; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+28h]
  bool v14; // [rsp+50h] [rbp+30h] BYREF
  __int64 v15; // [rsp+58h] [rbp+38h] BYREF
  int v16; // [rsp+60h] [rbp+40h] BYREF
  struct Windows::ApplicationModel::IPackage *v17; // [rsp+68h] [rbp+48h] BYREF

  v15 = a2;
  v16 = 0;
  LOBYTE(v15) = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 80LL))(a3, &v15);
  if ( v6 >= 0 )
  {
    v6 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 88LL))(a3, &v16);
    if ( v6 >= 0 && (_BYTE)v15 && !v16 )
    {
      v17 = 0LL;
      v8 = *(int (__fastcall **)(__int64, struct Windows::ApplicationModel::IPackage **))(*(_QWORD *)a3 + 56LL);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v17);
      if ( (v8(a3, &v17) < 0 || AtmosCheck::IsUsefulPackage(v9, v17)) && AtmosCheck::IsLicenseEvaluationRequired(*a1) )
      {
        v10 = *a1;
        *((_DWORD *)v10 + 55) = 4;
        v14 = 0;
        refreshed = AtmosCheck::RefreshSpatialAudioLicenseModelState(v10, &v14);
        if ( refreshed < 0 )
        {
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            2215LL,
            (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
            (const char *)(unsigned int)refreshed);
        }
        if ( v14 || !*((_BYTE *)*a1 + 249) )
        {
          if ( *((_BYTE *)*a1 + 248) )
          {
            v6 = AtmosCheck::PerformLicenseCheck(*a1, 1);
          }
        }
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v17);
    }
  }
  AtmosCheck::Trace(v5, "AppUpdating check result", (unsigned int)v6, v7);
  return (unsigned int)v6;
}
