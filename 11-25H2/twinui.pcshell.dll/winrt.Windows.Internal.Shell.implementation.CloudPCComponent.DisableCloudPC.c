/*
 * XREFs of ?DisableCloudPC@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@00@Z
 * Callers:
 *     ?DisableCloudPC@?$produce@UCloudPCComponent@implementation@Shell@Internal@Windows@winrt@@UIRemoteSystemProviderExtension@RemoteSystems@3456@@impl@winrt@@UEAAHPEAX00@Z
 *     ?EnableCloudPC@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@000@Z
 * Callees:
 *     ??$make@URegistrationData@implementation@Shell@Internal@Windows@winrt@@Uhstring@6@AEAU76@AEAY00$$CBG@winrt@@YA?A_P$$QEAUhstring@0@AEAU10@AEAY00$$CBG@Z
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z
 *     ??1?$com_ptr_t@V?$merged_data@U_tip_EnableCloudPCTipTest@@U1@@details@tip2@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ??1?$test_watcher@V?$merged_data@U_tip_AppThumbnailTest@@U1@@details@tip2@@@tip2@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@0@Z
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ
 *     ?complete_without_lock@?$shared_data@$00$0A@$0A@@details@tip2@@AEAAXXZ
 *     ?DeactivateDisabledRemoteDesktop@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@@Z
 *     ?start@?$tip_test@V?$merged_data@U_tip_DisableCloudPCTipTest@@U1@@details@tip2@@@tip2@@QEAA?AU_GUID@@XZ
 *     ?UpdateRegistrationData@RemoteSystemProvider@implementation@Shell@Internal@Windows@winrt@@SAXAEBURegistrationData@3456@AEB_N@Z
 */

// Hidden C++ exception states: #wind=5
void __fastcall winrt::Windows::Internal::Shell::implementation::CloudPCComponent::DisableCloudPC(
        winrt::Windows::Internal::Shell::implementation::CloudPCComponent *this,
        const struct winrt::hstring *a2,
        const struct winrt::hstring *a3,
        const struct winrt::hstring *a4)
{
  __int64 *v8; // rax
  __int64 *v9; // rax
  winrt::hstring *v10; // rax
  const WCHAR *v11; // rax
  signed int v12; // eax
  unsigned __int64 *v13; // rax
  volatile signed __int32 *v14; // [rsp+20h] [rbp-49h] BYREF
  volatile signed __int32 *v15; // [rsp+28h] [rbp-41h] BYREF
  volatile signed __int32 *v16; // [rsp+30h] [rbp-39h] BYREF
  volatile signed __int32 *v17; // [rsp+38h] [rbp-31h] BYREF
  __int128 v18; // [rsp+40h] [rbp-29h] BYREF
  unsigned int v19; // [rsp+50h] [rbp-19h] BYREF
  __int128 v20; // [rsp+58h] [rbp-11h]
  void **v21; // [rsp+70h] [rbp+7h] BYREF
  _BYTE v22[48]; // [rsp+78h] [rbp+Fh] BYREF
  volatile signed __int32 *v23; // [rsp+A8h] [rbp+3Fh]
  signed int v24; // [rsp+D0h] [rbp+67h] BYREF

  v14 = 0LL;
  tip2::tip_test<tip2::details::merged_data<_tip_DisableCloudPCTipTest,_tip_DisableCloudPCTipTest>>::start(
    (__int64 *)&v14,
    &v18);
  v21 = &tip2::test_watcher<tip2::details::merged_data<_tip_SetPhysicalDeviceAccessRegKeyTipTest,_tip_SetPhysicalDeviceAccessRegKeyTipTest>>::`vftable';
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v22,
    (struct wil::details::IFailureCallback *)&v21,
    0LL,
    1);
  v23 = v14;
  if ( v14 )
  {
    _InterlockedIncrement(v14 + 68);
  }
  wil::com_ptr_t<tip2::details::merged_data<_tip_EnableCloudPCTipTest,_tip_EnableCloudPCTipTest>,wil::err_returncode_policy>::~com_ptr_t<tip2::details::merged_data<_tip_EnableCloudPCTipTest,_tip_EnableCloudPCTipTest>,wil::err_returncode_policy>(&v14);
  winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::DeactivateDisabledRemoteDesktop(
    (winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *)((*((_QWORD *)this + 13) - 16LL) & -(__int64)(*((_QWORD *)this + 13) != 0LL)),
    a4);
  v19 = 0;
  v20 = 0LL;
  v8 = (__int64 *)winrt::operator+((volatile signed __int32 *)&v17, (__int64 *)a2, (__int64 *)a3);
  v9 = (__int64 *)winrt::operator+((volatile signed __int32 *)&v16, v8, (__int64)L"\\");
  v10 = (winrt::hstring *)winrt::operator+((volatile signed __int32 *)&v15, v9, (__int64 *)a4);
  v11 = winrt::hstring::c_str(v10);
  v12 = RegDeleteKeyW(HKEY_CURRENT_USER, v11);
  if ( v12 > 0 )
  {
    v12 = (unsigned __int16)v12 | 0x80070000;
  }
  winrt::check_hresult(&v24, v12, &v19);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v15);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v16);
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v17);
  LOBYTE(v24) = 0;
  v13 = winrt::make<winrt::Windows::Internal::Shell::implementation::RegistrationData,winrt::hstring,winrt::hstring &,unsigned short const (&)[1]>(
          (unsigned __int64 *)&v18,
          (__int64)a4,
          a3);
  winrt::Windows::Internal::Shell::implementation::RemoteSystemProvider::UpdateRegistrationData(
    (const struct winrt::Windows::Internal::Shell::RegistrationData *)v13,
    (const bool *)&v24);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v18);
  tip2::details::shared_data<1,0,0>::complete_without_lock((__int64)(v23 + 2));
  tip2::test_watcher<tip2::details::merged_data<_tip_AppThumbnailTest,_tip_AppThumbnailTest>>::~test_watcher<tip2::details::merged_data<_tip_AppThumbnailTest,_tip_AppThumbnailTest>>((__int64)&v21);
}
