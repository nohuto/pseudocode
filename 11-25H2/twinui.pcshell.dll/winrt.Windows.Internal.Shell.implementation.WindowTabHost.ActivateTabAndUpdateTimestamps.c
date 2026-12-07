/*
 * XREFs of ?ActivateTabAndUpdateTimestamps@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA?AUWindowTabView@3UI@456@_KAEBU738456@@Z
 * Callers:
 *     ?OnActiveTabChanged@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabDataModel@3UI@456@AEBUWindowTabDataModelActiveTabChangedEventArgs@38456@@Z
 * Callees:
 *     ??$find@X@?$_Hash@V?$_Umap_traits@_KUWindowData@implementation@Shell@Internal@Windows@winrt@@V?$_Uhash_compare@_KU?$hash@_K@std@@U?$equal_to@_K@2@@std@@V?$allocator@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@8@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@std@@@std@@@1@AEB_K@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??8Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?ActivateTab@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_N_KUguid@6@@Z
 *     ?add_ref@IUnknown@Foundation@Windows@winrt@@AEBAXXZ
 *     ?at@?$unordered_map@_KUWindowData@implementation@Shell@Internal@Windows@winrt@@U?$hash@_K@std@@U?$equal_to@_K@8@V?$allocator@U?$pair@$$CB_KUWindowData@implementation@Shell@Internal@Windows@winrt@@@std@@@8@@std@@QEAAAEAUWindowData@implementation@Shell@Internal@Windows@winrt@@AEB_K@Z
 *     ?GetTabProxyWindowHwnd@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAAPEAUHWND__@@Uguid@6@@Z
 *     ?GetTabProxyWindowOwnerWindow@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAAPEAUHWND__@@Uguid@6@@Z
 *     ?HideTabProxyWindowFromAltTab@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAAXUguid@6@_N@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?SyncAllAppWindows@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_KXZ
 *     ?TabProxyWindowExists@WindowData@implementation@Shell@Internal@Windows@winrt@@QEAA_NUguid@6@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?UpdateActivationTimestamps@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXPEAUHWND__@@0@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
winrt::impl::implements_delegate_base **__fastcall winrt::Windows::Internal::Shell::implementation::WindowTabHost::ActivateTabAndUpdateTimestamps(
        RTL_SRWLOCK *a1,
        winrt::impl::implements_delegate_base **a2,
        __int64 a3,
        winrt::impl::implements_delegate_base **a4)
{
  RTL_SRWLOCK *v8; // r14
  winrt::impl::implements_delegate_base *v9; // rcx
  signed int v10; // eax
  __int64 v11; // r8
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  RTL_SRWLOCK *v17; // rdi
  __int64 v18; // r8
  __int64 v19; // r9
  HWND TabProxyWindowOwnerWindow; // r12
  HWND TabProxyWindowHwnd; // rax
  _BYTE v23[24]; // [rsp+20h] [rbp-60h] BYREF
  __int64 v24; // [rsp+40h] [rbp-40h] BYREF
  RTL_SRWLOCK *v25; // [rsp+48h] [rbp-38h] BYREF
  __int128 v26; // [rsp+60h] [rbp-20h] BYREF

  v24 = a3;
  v8 = a1 + 82;
  AcquireSRWLockExclusive(a1 + 82);
  v25 = v8;
  if ( (PVOID)*std::_Hash<std::_Umap_traits<unsigned __int64,winrt::Windows::Internal::Shell::implementation::WindowData,std::_Uhash_compare<unsigned __int64,std::hash<unsigned __int64>,std::equal_to<unsigned __int64>>,std::allocator<std::pair<unsigned __int64 const,winrt::Windows::Internal::Shell::implementation::WindowData>>,0>>::find<void>(
                 &a1[83].Ptr,
                 v23,
                 &v24) == a1[84].Ptr
    || (*(_QWORD *)v23 = 0LL,
        winrt::Windows::Foundation::operator==((void (__fastcall ****)(_QWORD, __int64 *, __int64 *))a4, v23)) )
  {
    *a2 = 0LL;
    CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v25);
  }
  else
  {
    v26 = 0LL;
    v9 = *a4;
    *(_DWORD *)v23 = 0;
    *(_OWORD *)&v23[8] = 0LL;
    v10 = (*(__int64 (__fastcall **)(winrt::impl::implements_delegate_base *, __int128 *))(*(_QWORD *)v9 + 48LL))(
            v9,
            &v26);
    if ( v10 < 0 )
    {
      winrt::throw_hresult(v10, (unsigned int *)v23, v11);
    }
    *(_OWORD *)v23 = v26;
    if ( winrt::Windows::Internal::Shell::implementation::WindowTabHost::ActivateTab(a1, a3, (__m128i *)v23) )
    {
      LOBYTE(v12) = 3;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
        1u,
        v12,
        v13);
      winrt::Windows::Internal::Shell::implementation::WindowTabHost::SyncAllAppWindows(
        (winrt::Windows::Internal::Shell::implementation::WindowTabHost *)a1,
        v14,
        v15,
        v16);
    }
    v17 = (RTL_SRWLOCK *)std::unordered_map<unsigned __int64,winrt::Windows::Internal::Shell::implementation::WindowData>::at(
                           &a1[83].Ptr,
                           &v24);
    *(_OWORD *)v23 = v26;
    if ( winrt::Windows::Internal::Shell::implementation::WindowData::TabProxyWindowExists(v17, v23) )
    {
      LOBYTE(v18) = 3;
      wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::ReportUsage(
        (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_WTMPublic>::GetImpl'::`2'::impl,
        1u,
        v18,
        v19);
      *(_OWORD *)v23 = v26;
      TabProxyWindowOwnerWindow = (HWND)winrt::Windows::Internal::Shell::implementation::WindowData::GetTabProxyWindowOwnerWindow(
                                          v17,
                                          v23);
      if ( TabProxyWindowOwnerWindow == GetForegroundWindow() )
      {
        *(_OWORD *)v23 = v26;
        TabProxyWindowHwnd = (HWND)winrt::Windows::Internal::Shell::implementation::WindowData::GetTabProxyWindowHwnd(
                                     v17,
                                     v23);
        winrt::Windows::Internal::Shell::implementation::WindowTabHost::UpdateActivationTimestamps(
          (winrt::Windows::Internal::Shell::implementation::WindowTabHost *)a1,
          TabProxyWindowHwnd,
          TabProxyWindowOwnerWindow);
      }
      *(_OWORD *)v23 = v26;
      winrt::Windows::Internal::Shell::implementation::WindowData::HideTabProxyWindowFromAltTab(v17, v23);
    }
    *a2 = *a4;
    winrt::Windows::Foundation::IUnknown::add_ref(a2);
    if ( v8 )
    {
      ReleaseSRWLockExclusive(v8);
    }
  }
  return a2;
}
