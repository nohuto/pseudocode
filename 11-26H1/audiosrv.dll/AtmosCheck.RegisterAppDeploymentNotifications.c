/*
 * XREFs of ?RegisterAppDeploymentNotifications@AtmosCheck@@AEAAJXZ
 * Callers:
 *     _lambda_79d83f236f2335f5412cfcc9ebf65d68_::operator()
 * Callees:
 *     ??$?0$0CI@@StringReference@Internal@Windows@@QEAA@AEAY0CI@$$CBG@Z
 *     ??$AsWeak@UIAudioModeEffectsWatcher@@@WRL@Microsoft@@YAJPEAUIAudioModeEffectsWatcher@@PEAVWeakRef@01@@Z
 *     ??$GetActivationFactory@V?$ComPtr@UIPackageCatalogInternalStatics@Internal@ApplicationModel@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPackageCatalogInternalStatics@Internal@ApplicationModel@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z
 *     ??B?$ComPtrRef@VWeakRef@WRL@Microsoft@@@Details@WRL@Microsoft@@QEAAPEAVWeakRef@23@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_AtmosCheckCallbackUnloadCrash@@@details@wil@@QEAA_NXZ
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@UISpatialAudioPositionCalc@@@WRL@Microsoft@@IEAAKXZ
 *     ?RegisterAppDeploymentNotifications_Old@AtmosCheck@@AEAAJXZ
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIAudioPumpDspResourceTrackerToken@@@Details@WRL@Microsoft@@UEAAKXZ
 *     ?Trace@AtmosCheck@@AEAAXPEBDJ@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::IPackageCatalog____Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageInstallingEventArgs___Windows::ApplicationModel::IPackageInstallingEventArgs_____::_)(Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageInstallingEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::PackageInstallingEventArgs_____lambda_addd2373f8b62c331ff30924daa95a27___1_Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageInstallingEventArgs_____lambda_addd2373f8b62c331ff30924daa95a27___
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::IPackageCatalog____Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageUninstallingEventArgs___Windows::ApplicationModel::IPackageUninstallingEventArgs_____::_)(Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageUninstallingEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::PackageUninstallingEventArgs_____lambda_d4f2cac7dbe01d78f448b0f4b61cf797___1_Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageUninstallingEventArgs_____lambda_d4f2cac7dbe01d78f448b0f4b61cf797___
 *     Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long_(__cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::IPackageCatalog____Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageUpdatingEventArgs___Windows::ApplicationModel::IPackageUpdatingEventArgs_____::_)(Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageUpdatingEventArgs__)_::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::PackageUpdatingEventArgs_____lambda_adf183e8445a1fb5d87d3b4e62fdf5dc___1_Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageUpdatingEventArgs_____lambda_adf183e8445a1fb5d87d3b4e62fdf5dc___
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall AtmosCheck::RegisterAppDeploymentNotifications(AtmosCheck *this)
{
  __int64 *v3; // rax
  const unsigned __int16 *v4; // rdx
  AtmosCheck *v5; // rcx
  int v6; // ebx
  __int64 v7; // r9
  __int64 *v8; // rax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, char *); // rdi
  _QWORD *v11; // r15
  __int64 *v12; // rax
  volatile int *v13; // rdx
  __int64 v14; // rbx
  __int64 *v15; // rcx
  __int64 *v16; // rax
  volatile int *v17; // rdx
  __int64 v18; // rbx
  __int64 *v19; // rcx
  __int64 *v20; // rax
  volatile int *v21; // rdx
  __int64 v22; // rbx
  __int64 *v23; // rcx
  HSTRING *v24; // [rsp+20h] [rbp-60h] BYREF
  HSTRING v25; // [rsp+28h] [rbp-58h] BYREF
  __int64 v26; // [rsp+30h] [rbp-50h] BYREF
  __int64 v27; // [rsp+38h] [rbp-48h] BYREF
  __int64 v28[2]; // [rsp+40h] [rbp-40h] BYREF
  HSTRING string; // [rsp+50h] [rbp-30h] BYREF
  AtmosCheck *v30; // [rsp+58h] [rbp-28h]

  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_AtmosCheckCallbackUnloadCrash>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_AtmosCheckCallbackUnloadCrash>::GetImpl'::`2'::impl) )
  {
    return AtmosCheck::RegisterAppDeploymentNotifications_Old(this);
  }
  v27 = 0LL;
  v28[0] = (__int64)this;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v28);
  v25 = 0LL;
  v24 = &v25;
  v3 = Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::WeakRef>::operator Microsoft::WRL::WeakRef *((__int64 **)&v24);
  v6 = Microsoft::WRL::AsWeak<IAudioModeEffectsWatcher>((__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))this, v3);
  if ( v6 >= 0 )
  {
    v8 = (__int64 *)Windows::Internal::StringReference::StringReference(&string, (const unsigned __int16 (*)[40])v4);
    v6 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::ApplicationModel::Internal::IPackageCatalogInternalStatics>>(
           *v8,
           &v27);
    if ( v6 >= 0 )
    {
      EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
      v28[1] = (__int64)this + 56;
      v9 = v27;
      v10 = *(__int64 (__fastcall **)(__int64, char *))(*(_QWORD *)v27 + 48LL);
      v11 = (_QWORD *)((char *)this + 48);
      Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)this + 6);
      v6 = v10(v9, (char *)this + 48);
      if ( v6 >= 0 )
      {
        string = v25;
        if ( v25 )
        {
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v25 + 8LL))(v25);
        }
        v30 = this;
        v12 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::IPackageCatalog____Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageInstallingEventArgs___Windows::ApplicationModel::IPackageInstallingEventArgs_____::___Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageInstallingEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::PackageInstallingEventArgs_____lambda_addd2373f8b62c331ff30924daa95a27___1_Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageInstallingEventArgs_____lambda_addd2373f8b62c331ff30924daa95a27___(
                (__int64 *)&v24,
                &string);
        v14 = *v12;
        *v12 = 0LL;
        v15 = (__int64 *)v24;
        if ( v24 )
        {
          v24 = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioPumpDspResourceTrackerToken>::Release(
            (__int64)v15,
            v13);
        }
        v26 = 0LL;
        v24 = (HSTRING *)*((_QWORD *)this + 21);
        *((_QWORD *)this + 21) = v14;
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v24);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v26);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&string);
        string = v25;
        if ( v25 )
        {
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v25 + 8LL))(v25);
        }
        v30 = this;
        v16 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::IPackageCatalog____Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageUninstallingEventArgs___Windows::ApplicationModel::IPackageUninstallingEventArgs_____::___Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageUninstallingEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::PackageUninstallingEventArgs_____lambda_d4f2cac7dbe01d78f448b0f4b61cf797___1_Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageUninstallingEventArgs_____lambda_d4f2cac7dbe01d78f448b0f4b61cf797___(
                (__int64 *)&v24,
                &string);
        v18 = *v16;
        *v16 = 0LL;
        v19 = (__int64 *)v24;
        if ( v24 )
        {
          v24 = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioPumpDspResourceTrackerToken>::Release(
            (__int64)v19,
            v17);
        }
        v24 = 0LL;
        v26 = *((_QWORD *)this + 22);
        *((_QWORD *)this + 22) = v18;
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v26);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v24);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&string);
        string = v25;
        if ( v25 )
        {
          (*(void (__fastcall **)(HSTRING))(*(_QWORD *)v25 + 8LL))(v25);
        }
        v30 = this;
        v20 = Microsoft::WRL::Details::Make_Microsoft::WRL::Details::DelegateArgTraits_long____cdecl_Windows::Foundation::ITypedEventHandler_impl_Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::IPackageCatalog____Windows::Foundation::Internal::AggregateType_Windows::ApplicationModel::PackageUpdatingEventArgs___Windows::ApplicationModel::IPackageUpdatingEventArgs_____::___Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageUpdatingEventArgs____::DelegateInvokeHelper_Windows::Foundation::ITypedEventHandler_Windows::ApplicationModel::PackageCatalog___Windows::ApplicationModel::PackageUpdatingEventArgs_____lambda_adf183e8445a1fb5d87d3b4e62fdf5dc___1_Windows::ApplicationModel::IPackageCatalog___Windows::ApplicationModel::IPackageUpdatingEventArgs_____lambda_adf183e8445a1fb5d87d3b4e62fdf5dc___(
                (__int64 *)&v24,
                &string);
        v22 = *v20;
        *v20 = 0LL;
        v23 = (__int64 *)v24;
        if ( v24 )
        {
          v24 = 0LL;
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IAudioPumpDspResourceTrackerToken>::Release(
            (__int64)v23,
            v21);
        }
        v24 = 0LL;
        v26 = *((_QWORD *)this + 23);
        *((_QWORD *)this + 23) = v22;
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v26);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v24);
        Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&string);
        v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v11 + 64LL))(
               *v11,
               *((_QWORD *)this + 21),
               (char *)this + 144);
        if ( v6 >= 0 )
        {
          v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v11 + 96LL))(
                 *v11,
                 *((_QWORD *)this + 22),
                 (char *)this + 152);
          if ( v6 >= 0 )
          {
            v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*v11 + 80LL))(
                   *v11,
                   *((_QWORD *)this + 23),
                   (char *)this + 160);
          }
        }
      }
      if ( this != (AtmosCheck *)-56LL )
      {
        LeaveCriticalSection((LPCRITICAL_SECTION)((char *)this + 56));
      }
    }
  }
  AtmosCheck::Trace(v5, "RegAppDepNotification result", (unsigned int)v6, v7);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease((__int64 *)&v25);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(v28);
  Microsoft::WRL::ComPtr<ISpatialAudioPositionCalc>::InternalRelease(&v27);
  return (unsigned int)v6;
}
