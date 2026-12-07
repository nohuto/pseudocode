/*
 * XREFs of ?_EnsureSettingsInitialized@CConnectedSearchShellService@@AEAAJXZ
 * Callers:
 *     ?DeleteSearchHistory@CConnectedSearchShellService@@UEAAJXZ
 *     ?GetICP@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 *     ?GetImpressum@CConnectedSearchShellService@@UEAAJPEAPEAG0@Z
 *     ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetSafeSearchSetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SAFE_SEARCH_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetSearchPrivacySetting@CConnectedSearchShellService@@UEAAJPEAW4SETTINGS_SEARCH_PRIVACY_LEVEL@@PEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?GetTermsOfUse@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 *     ?GetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?RequestUpdateGeoLocation@CConnectedSearchShellService@@UEAAJXZ
 *     ?SetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJH@Z
 *     ?SetSafeSearchSetting@CConnectedSearchShellService@@UEAAJW4SETTINGS_SAFE_SEARCH_LEVEL@@@Z
 *     ?SetSearchOnMeteredConnectionEvenWhenRoamingSetting@CConnectedSearchShellService@@UEAAJH@Z
 *     ?SetSearchOnMeteredConnectionSetting@CConnectedSearchShellService@@UEAAJH@Z
 *     ?SetShareSearchHistorySetting@CConnectedSearchShellService@@UEAAJH@Z
 *     ?SetUseConnectedSearchSetting@CConnectedSearchShellService@@UEAAJH@Z
 *     ?ShouldAddAuthHeader@CConnectedSearchShellService@@UEAAJPEAH@Z
 *     ?ShouldAddPrivacyHeader@CConnectedSearchShellService@@UEAAJPEAH@Z
 *     _lambda_0ec8bffbc229fcaa41d92656f7bcf71e_::operator()
 * Callees:
 *     ??$ActivateInstance@UIGeolocator@Geolocation@Devices@Windows@@@Foundation@Windows@@YAJPEAUHSTRING__@@PEAPEAUIGeolocator@Geolocation@Devices@1@@Z
 *     ??$MakeAndInitialize@VCSettingsManager@@V1@PEAVCConnectedSearchTransport@@PEBG@Details@WRL@Microsoft@@YAJPEAPEAVCSettingsManager@@$$QEAPEAVCConnectedSearchTransport@@$$QEAPEBG@Z
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_UpdateNetworkCostType@CConnectedSearchShellService@@AEAAJXZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z
 *     ?GetHomeRegion@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 *     ?InternalRelease@?$ComPtr@UIProjectCharmSession@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CConnectedSearchShellService::_EnsureSettingsInitialized(CConnectedSearchShellService *this)
{
  int HomeRegion; // ebx
  int v3; // eax
  unsigned __int16 *v5; // [rsp+20h] [rbp-60h] BYREF
  __int64 v6; // [rsp+28h] [rbp-58h]
  __int64 v7; // [rsp+30h] [rbp-50h]
  unsigned __int16 *v8; // [rsp+38h] [rbp-48h] BYREF
  struct CConnectedSearchTransport *v9; // [rsp+40h] [rbp-40h] BYREF
  RTL_SRWLOCK *v10; // [rsp+48h] [rbp-38h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+68h] [rbp-18h]

  HomeRegion = CConnectedSearchShellService::_EnsureCommonComponentsInitialized((RTL_SRWLOCK *)this);
  if ( HomeRegion >= 0 && !*((_BYTE *)this + 632) )
  {
    wil::AcquireSRWLockExclusive(&v10, (RTL_SRWLOCK *)this + 78);
    if ( *((_BYTE *)this + 632) )
    {
LABEL_14:
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(&v10);
      return (unsigned int)HomeRegion;
    }
    v5 = 0LL;
    v6 = 0LL;
    v7 = 0LL;
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
    v6 = -1LL;
    v7 = -1LL;
    HomeRegion = CConnectedSearchShellService::GetHomeRegion((CConnectedSearchShellService *)((char *)this + 120), &v5);
    if ( HomeRegion < 0
      || (v8 = v5,
          v9 = (struct CConnectedSearchTransport *)*((_QWORD *)this + 33),
          Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 82),
          HomeRegion = Microsoft::WRL::Details::MakeAndInitialize<CSettingsManager,CSettingsManager,CConnectedSearchTransport *,unsigned short const *>(
                         (CSettingsManager **)this + 82,
                         &v9,
                         (const unsigned __int16 **)&v8),
          HomeRegion < 0) )
    {
LABEL_13:
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v5);
      goto LABEL_14;
    }
    Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 74);
    v12 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &hstringHeader,
      L"Windows.Devices.Geolocation.Geolocator",
      0x27u,
      0x26u);
    v3 = Windows::Foundation::ActivateInstance<Windows::Devices::Geolocation::IGeolocator>(v12, (_QWORD *)this + 74);
    v12 = 0LL;
    HomeRegion = v3;
    if ( v3 < 0 )
    {
      if ( v3 == -2147221164 )
      {
        Microsoft::WRL::ComPtr<IProjectCharmSession>::InternalRelease((__int64 *)this + 74);
LABEL_11:
        HomeRegion = CConnectedSearchShellService::_UpdateNetworkCostType(this);
      }
    }
    else
    {
      HomeRegion = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**((_QWORD **)this + 74) + 56LL))(
                     *((_QWORD *)this + 74),
                     0LL);
      if ( HomeRegion >= 0 )
      {
        goto LABEL_11;
      }
    }
    *((_BYTE *)this + 632) = HomeRegion >= 0;
    goto LABEL_13;
  }
  return (unsigned int)HomeRegion;
}
