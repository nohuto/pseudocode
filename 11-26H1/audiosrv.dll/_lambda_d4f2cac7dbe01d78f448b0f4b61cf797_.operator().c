/*
 * XREFs of _lambda_d4f2cac7dbe01d78f448b0f4b61cf797_::operator()
 * Callers:
 *     Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::IPackageCatalog____Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageUninstallingEventArgs___Windows::ApplicationModel::IPackageUninstallingEventArgs_____::_)(Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageUninstallingEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::PackageUninstallingEventArgs_____lambda_d4f2cac7dbe01d78f448b0f4b61cf797___1_Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageUninstallingEventArgs___::Invoke
 * Callees:
 *     ??$As@UIInspectable@@@WeakRef@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIInspectable@@@WRL@Microsoft@@@Details@12@@Z
 *     ??1?$unique_storage@U?$resource_policy@PEAVoperation_guard@wil@@P6AXPEAV12@@_E$1?release_operation_guard_reference@details@2@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?acquire@operation_guard@wil@@QEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAVoperation_guard@wil@@P6AXPEAV12@@_E$1?release_operation_guard_reference@details@2@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAV12@PEAV12@$0A@$$T@details@wil@@@details@wil@@@2@XZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?IsLicenseEvaluationRequired@AtmosCheck@@AEAA_NXZ
 *     ?IsUsefulPackage@AtmosCheck@@AEAA_NPEAUIPackage@ApplicationModel@Windows@@@Z
 *     ?PerformLicenseCheck@AtmosCheck@@QEAAJ_N@Z
 *     ?RefreshSpatialAudioLicenseModelState@AtmosCheck@@AEAAJPEA_N@Z
 *     ?Trace@AtmosCheck@@AEAAXPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall lambda_d4f2cac7dbe01d78f448b0f4b61cf797_::operator()(__int64 a1, __int64 a2, __int64 a3)
{
  AtmosCheck *v6; // rcx
  int v7; // edi
  __int64 v8; // r9
  int (__fastcall *v9)(__int64, struct Windows::ApplicationModel::IPackage **); // rbx
  AtmosCheck *v10; // rcx
  wil::details::in1diag3 *v11; // rcx
  __int64 v12; // r9
  int refreshed; // eax
  __int64 v14; // [rsp+20h] [rbp-20h] BYREF
  struct Windows::ApplicationModel::IPackage *v15; // [rsp+28h] [rbp-18h] BYREF
  volatile signed __int32 *v16[2]; // [rsp+30h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+28h]
  bool v18; // [rsp+70h] [rbp+30h] BYREF
  __int64 v19; // [rsp+78h] [rbp+38h] BYREF
  int v20; // [rsp+88h] [rbp+48h] BYREF

  v19 = a2;
  v14 = 0LL;
  if ( (int)Microsoft::WRL::WeakRef::As<IInspectable>((_QWORD *)a1, &v14) < 0 || !v14 )
  {
    goto LABEL_5;
  }
  wil::operation_guard::acquire(*(_QWORD *)(a1 + 8) + 192LL, v16);
  if ( !v16[0] )
  {
    __1__unique_storage_U__resource_policy_PEAVoperation_guard_wil__P6AXPEAV12___E_1_release_operation_guard_reference_details_2_YAX0_ZU__integral_constant__K_00_wistd__PEAV12_PEAV12__0A___T_details_wil___details_wil__QEAA_XZ(v16);
LABEL_5:
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v14);
    return 0LL;
  }
  v20 = 0;
  LOBYTE(v19) = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)a3 + 72LL))(a3, &v19);
  if ( v7 < 0 )
  {
    goto LABEL_20;
  }
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)a3 + 80LL))(a3, &v20);
  if ( v7 < 0 )
  {
    goto LABEL_20;
  }
  if ( (_BYTE)v19 && !v20 )
  {
    v15 = 0LL;
    v9 = *(int (__fastcall **)(__int64, struct Windows::ApplicationModel::IPackage **))(*(_QWORD *)a3 + 56LL);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v15);
    if ( (v9(a3, &v15) < 0 || AtmosCheck::IsUsefulPackage(v10, v15))
      && AtmosCheck::IsLicenseEvaluationRequired(*(AtmosCheck **)(a1 + 8)) )
    {
      *(_DWORD *)(*(_QWORD *)(a1 + 8) + 220LL) = 3;
      v18 = 0;
      refreshed = AtmosCheck::RefreshSpatialAudioLicenseModelState(*(AtmosCheck **)(a1 + 8), &v18);
      v11 = retaddr;
      if ( refreshed < 0 )
      {
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          1955LL,
          (__int64)"avcore\\published\\audiocore\\lib\\atmoscheck\\atmoscheck.cpp",
          (const char *)(unsigned int)refreshed);
      }
      if ( v18 || !*(_BYTE *)(*(_QWORD *)(a1 + 8) + 249LL) )
      {
        v11 = *(wil::details::in1diag3 **)(a1 + 8);
        if ( *((_BYTE *)v11 + 248) )
        {
          v7 = AtmosCheck::PerformLicenseCheck(v11, 1);
        }
      }
    }
    AtmosCheck::Trace(v11, "AppUninstall check result", (unsigned int)v7, v12);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v15);
    if ( v7 < 0 )
    {
LABEL_20:
      AtmosCheck::Trace(v6, "AppUninstall check result", (unsigned int)v7, v8);
    }
  }
  __1__unique_storage_U__resource_policy_PEAVoperation_guard_wil__P6AXPEAV12___E_1_release_operation_guard_reference_details_2_YAX0_ZU__integral_constant__K_00_wistd__PEAV12_PEAV12__0A___T_details_wil___details_wil__QEAA_XZ(v16);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v14);
  return (unsigned int)v7;
}
