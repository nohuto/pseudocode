/*
 * XREFs of ?RegisterAppDeploymentNotifications_Old@AtmosCheck@@AEAAJXZ
 * Callers:
 *     ?RegisterAppDeploymentNotifications@AtmosCheck@@AEAAJXZ
 * Callees:
 *     ??$?0$0CI@@StringReference@Internal@Windows@@QEAA@AEAY0CI@$$CBG@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageCatalogInternalStatics@Internal@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageCatalogInternalStatics@Internal@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioPumpDspResourceTrackerToken@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Trace@AtmosCheck@@AEAAXPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::IPackageCatalog____Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageInstallingEventArgs___Windows::ApplicationModel::IPackageInstallingEventArgs_____::_)(Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageInstallingEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::PackageInstallingEventArgs_____lambda_0165a0e4555f319a70fc2eacfe002f4e___1_Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageInstallingEventArgs_____lambda_0165a0e4555f319a70fc2eacfe002f4e___
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::IPackageCatalog____Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageUninstallingEventArgs___Windows::ApplicationModel::IPackageUninstallingEventArgs_____::_)(Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageUninstallingEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::PackageUninstallingEventArgs_____lambda_c201268ebe8713d2c7b144f5ad5a8776___1_Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageUninstallingEventArgs_____lambda_c201268ebe8713d2c7b144f5ad5a8776___
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::IPackageCatalog____Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageUpdatingEventArgs___Windows::ApplicationModel::IPackageUpdatingEventArgs_____::_)(Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageUpdatingEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::PackageUpdatingEventArgs_____lambda_de329d2109324fdf23559e25c80a9602___1_Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageUpdatingEventArgs_____lambda_de329d2109324fdf23559e25c80a9602___
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall AtmosCheck::RegisterAppDeploymentNotifications_Old(AtmosCheck *this)
{
  const unsigned __int16 (*v2)[40]; // rdx
  __int64 *v3; // rax
  AtmosCheck *v4; // rcx
  int v5; // ebx
  __int64 v6; // r9
  __int64 v7; // rbx
  __int64 (__fastcall *v8)(__int64, char *); // rdi
  _QWORD *v9; // r12
  __int64 *v10; // rax
  volatile int *v11; // rdx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 *v14; // rax
  volatile int *v15; // rdx
  AtmosCheck *v16; // rdi
  __int64 v17; // rcx
  __int64 *v18; // rax
  volatile int *v19; // rdx
  AtmosCheck *v20; // rsi
  __int64 v21; // rcx
  AtmosCheck *v23; // [rsp+20h] [rbp-39h] BYREF
  AtmosCheck *v24; // [rsp+28h] [rbp-31h] BYREF
  AtmosCheck *v25; // [rsp+30h] [rbp-29h] BYREF
  __int64 v26; // [rsp+38h] [rbp-21h] BYREF
  __int64 v27; // [rsp+40h] [rbp-19h] BYREF
  __int64 v28; // [rsp+48h] [rbp-11h] BYREF
  __int64 v29[2]; // [rsp+50h] [rbp-9h] BYREF
  HSTRING string; // [rsp+60h] [rbp+7h] BYREF

  v27 = 0LL;
  v29[0] = (__int64)this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v29);
  v3 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, v2);
  v5 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Internal::IPackageCatalogInternalStatics>>(
         *v3,
         &v27);
  if ( v5 >= 0 )
  {
    EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    v29[1] = (__int64)this + 56;
    v7 = v27;
    v8 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v27 + 48LL);
    v9 = (_QWORD *)((char *)this + 48);
    Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)this + 6);
    v5 = v8(v7, (char *)this + 48);
    if ( v5 >= 0 )
    {
      v25 = this;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v25);
      v10 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::IPackageCatalog____Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageInstallingEventArgs___Windows::ApplicationModel::IPackageInstallingEventArgs_____::___Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageInstallingEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::PackageInstallingEventArgs_____lambda_0165a0e4555f319a70fc2eacfe002f4e___1_Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageInstallingEventArgs_____lambda_0165a0e4555f319a70fc2eacfe002f4e___(
              (__int64 *)&v23,
              &v25);
      v12 = *v10;
      v26 = *v10;
      *v10 = 0LL;
      v13 = (__int64)v23;
      if ( v23 )
      {
        v23 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioPumpDspResourceTrackerToken>::Release(
          v13,
          v11);
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v25);
      v24 = this;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v24);
      v14 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::IPackageCatalog____Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageUninstallingEventArgs___Windows::ApplicationModel::IPackageUninstallingEventArgs_____::___Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageUninstallingEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::PackageUninstallingEventArgs_____lambda_c201268ebe8713d2c7b144f5ad5a8776___1_Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageUninstallingEventArgs_____lambda_c201268ebe8713d2c7b144f5ad5a8776___(
              (__int64 *)&v23,
              &v24);
      v16 = (AtmosCheck *)*v14;
      v25 = (AtmosCheck *)*v14;
      *v14 = 0LL;
      v17 = (__int64)v23;
      if ( v23 )
      {
        v23 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioPumpDspResourceTrackerToken>::Release(
          v17,
          v15);
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v24);
      v23 = this;
      Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v23);
      v18 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::IPackageCatalog____Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageUpdatingEventArgs___Windows::ApplicationModel::IPackageUpdatingEventArgs_____::___Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageUpdatingEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::PackageUpdatingEventArgs_____lambda_de329d2109324fdf23559e25c80a9602___1_Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageUpdatingEventArgs_____lambda_de329d2109324fdf23559e25c80a9602___(
              &v28,
              &v23);
      v20 = (AtmosCheck *)*v18;
      v24 = (AtmosCheck *)*v18;
      *v18 = 0LL;
      v21 = v28;
      if ( v28 )
      {
        v28 = 0LL;
        Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioPumpDspResourceTrackerToken>::Release(
          v21,
          v19);
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v23);
      v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(*(_QWORD *)*v9 + 64LL))(*v9, v12, (char *)this + 144);
      if ( v5 >= 0 )
      {
        v5 = (*(__int64 (__fastcall **)(_QWORD, AtmosCheck *, char *))(*(_QWORD *)*v9 + 96LL))(
               *v9,
               v16,
               (char *)this + 152);
        if ( v5 >= 0 )
        {
          v5 = (*(__int64 (__fastcall **)(_QWORD, AtmosCheck *, char *))(*(_QWORD *)*v9 + 80LL))(
                 *v9,
                 v20,
                 (char *)this + 160);
        }
      }
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v24);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v25);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v26);
    }
    if ( this != (AtmosCheck *)-56LL )
    {
      LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
    }
  }
  AtmosCheck::Trace(v4, "RegAppDepNotification result", (unsigned int)v5, v6);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v29);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v27);
  return (unsigned int)v5;
}
