/*
 * XREFs of ?Initialize@TabProxyWindowFactory@implementation@Shell@Internal@Windows@winrt@@QEAAJXZ
 * Callers:
 *     ??0WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAA@XZ
 * Callees:
 *     ??0TileStore@Tiles@Internal@Windows@winrt@@QEAA@AEBUUser@System@34@@Z
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_64618900@@@details@wil@@QEAA_NXZ
 *     ?_Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_returncode_policy@3@@wil@@QEAAJW4EventOptions@2@PEBGPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z
 *     ?InternalAddRef@?$ComPtr@UIAppLayoutOperationItem@@@WRL@Microsoft@@IEBAXXZ
 *     ?RegisterClass@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@SAGXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall winrt::Windows::Internal::Shell::implementation::TabProxyWindowFactory::Initialize(
        winrt::Windows::Internal::Shell::implementation::TabProxyWindowFactory *this)
{
  winrt::Windows::Internal::Shell::implementation::TabProxyWindowFactory *v1; // rsi
  ATOM v2; // ax
  const char *v3; // r9
  int event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z; // eax
  int v5; // eax
  __int64 v6; // rcx
  HRESULT Instance; // eax
  __int64 v8; // rcx
  HRESULT v9; // eax
  int v10; // eax
  const char *v11; // r9
  __int64 *v12; // rax
  wil::details *Thread; // rax
  const char *v14; // r9
  const char *v15; // r9
  __int64 result; // rax
  int ppv; // [rsp+20h] [rbp-28h]
  int ppva; // [rsp+20h] [rbp-28h]
  int ppvb; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  winrt::Windows::Internal::Shell::implementation::TabProxyWindowFactory *v23; // [rsp+58h] [rbp+10h] BYREF
  char v24; // [rsp+60h] [rbp+18h] BYREF

  v1 = this;
  v2 = winrt::Windows::Internal::Shell::implementation::TabProxyWindow::RegisterClass();
  try
  {
    if ( !v2 )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x11,
        (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindowfactory.cpp",
        v3);
    }
    event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((wil::details **)v1 + 5, 1, 0LL);
    if ( event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        19LL,
        (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindowfactory.cpp",
        (const char *)(unsigned int)event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z,
        ppv);
    }
    v5 = _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_returncode_policy_3__wil__QEAAJW4EventOptions_2_PEBGPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
           (wil::details **)v1 + 4,
           1,
           0LL);
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        20LL,
        (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindowfactory.cpp",
        (const char *)(unsigned int)v5,
        ppv);
    }
    v6 = *((_QWORD *)v1 + 7);
    *((_QWORD *)v1 + 7) = 0LL;
    if ( v6 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    }
    Instance = CoCreateInstance(
                 &CLSID_WICImagingFactory2,
                 0LL,
                 1u,
                 &GUID_ec5ec8a9_c395_4314_9c77_54d7a935ff70,
                 (LPVOID *)v1 + 7);
    if ( Instance < 0 )
    {
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        23LL,
        (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindowfactory.cpp",
        (const char *)(unsigned int)Instance,
        ppva);
    }
    try
    {
      v8 = *((_QWORD *)v1 + 8);
      *((_QWORD *)v1 + 8) = 0LL;
      if ( v8 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
      }
      v9 = CoCreateInstance(&CLSID_TaskbarList, 0LL, 1u, &GUID_c43dc798_95d1_4bea_9030_bb99e2983a1a, (LPVOID *)v1 + 8);
      if ( v9 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          28LL,
          (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindowfactory.cpp",
          (const char *)(unsigned int)v9,
          ppvb);
      }
      v10 = (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)v1 + 8) + 24LL))(*((_QWORD *)v1 + 8));
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          29LL,
          (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindowfactory.cpp",
          (const char *)(unsigned int)v10,
          ppvb);
      }
    }
    catch ( ... )
    {
      wil::details::in1diag3::Log_CaughtException(
        retaddr,
        (void *)0x1F,
        (unsigned int)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindowfactory.cpp",
        v11);
      v1 = this;
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_64618900>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_64618900>::GetImpl'::`2'::impl) )
    {
      v23 = 0LL;
      v12 = (__int64 *)winrt::Windows::Internal::Tiles::TileStore::TileStore(
                         (winrt::Windows::Internal::Tiles::TileStore *)&v24,
                         (const struct winrt::Windows::System::User *)&v23);
      winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((__int64 *)v1 + 9, v12);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v24);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
    }
    v23 = 0LL;
    if ( v1 )
    {
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
      v23 = v1;
      Microsoft::WRL::ComPtr<IAppLayoutOperationItem>::InternalAddRef((__int64 *)&v23);
    }
    Thread = (wil::details *)CreateThread(
                               0LL,
                               0LL,
                               lambda_6253fb7fa39e306eb5856bbeabd9d57d_::_lambda_invoker_cdecl_,
                               v1,
                               0,
                               0LL);
    _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
      (wil::details **)v1 + 3,
      Thread);
    if ( !*((_QWORD *)v1 + 3) )
    {
      wil::details::in1diag3::_Throw_GetLastError(
        retaddr,
        (void *)0x40,
        (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindowfactory.cpp",
        v14);
    }
    v23 = 0LL;
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v23);
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x48,
                           (__int64)"pcshell\\twinui\\windowtabhost\\lib\\tabproxywindowfactory.cpp",
                           v15);
  }
  return result;
}
