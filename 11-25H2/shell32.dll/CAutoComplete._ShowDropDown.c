/*
 * XREFs of ?_ShowDropDown@CAutoComplete@@IEAAXXZ
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z
 *     ?Show@CAutoComplete@@UEAAJH@Z
 * Callees:
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_59270880@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoComplete_FixFlickers@@@details@wil@@QEAA_NXZ
 *     ?_HideDropDown@CAutoComplete@@IEAAXXZ
 *     ?_IsComboboxDropped@CAutoComplete@@IEAAHXZ
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ
 *     ?_SetDropDownRedirectionFillColor@CAutoComplete@@IEAAXXZ
 *     _lambda_65af5e97991e7935de5848bb9a9c8f3f_::operator()
 *     SetWindowSubclass
 */

void __fastcall CAutoComplete::_ShowDropDown(CAutoComplete *this)
{
  HWND v2; // rbx
  DWORD CurrentThreadId; // esi
  HWND Parent; // rbx
  HWND Focus; // rsi
  HWND v6; // rax
  __int64 *v7; // rax
  __int64 v8; // rdx
  struct IRawElementProviderSimple **v9; // r8
  __int64 v10; // [rsp+30h] [rbp+8h] BYREF

  if ( !*((_QWORD *)this + 160)
    || (unsigned int)CAutoComplete::_IsComboboxDropped(this)
    || (*((_BYTE *)this + 1252) & 0x40) != 0 )
  {
    return;
  }
  if ( !IsWindowVisible(*((HWND *)this + 141)) )
  {
    Parent = GetParent(*((HWND *)this + 141));
    Focus = GetFocus();
    if ( !Parent || !IsWindowVisible(Parent) || Parent == Focus || IsChild(Focus, Parent) || IsChild(Parent, Focus) )
    {
      goto LABEL_6;
    }
LABEL_17:
    CAutoComplete::_HideDropDown(this);
    return;
  }
  if ( *((HWND *)this + 141) != GetFocus() )
  {
    goto LABEL_17;
  }
LABEL_6:
  if ( !IsWindowVisible(*((HWND *)this + 160)) )
  {
    if ( CAutoComplete::s_hwndDropDown )
    {
      ShowWindow(CAutoComplete::s_hwndDropDown, 0);
    }
    CAutoComplete::s_hwndDropDown = (HWND)*((_QWORD *)this + 160);
    AcquireSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
    if ( CAutoComplete::s_hhookMouse )
    {
      UnhookWindowsHookEx(CAutoComplete::s_hhookMouse);
    }
    CAutoComplete::s_hhookMouse = SetWindowsHookExW(7, CAutoComplete::s_MouseHook, g_hinst, 0);
    ReleaseSRWLockExclusive(&CAutoComplete::s_srwMouseHookLock);
    v2 = (HWND)*((_QWORD *)this + 141);
    CurrentThreadId = GetCurrentThreadId();
    while ( 1 )
    {
      v6 = GetParent(v2);
      v2 = v6;
      if ( !v6 )
      {
        break;
      }
      if ( CurrentThreadId == GetWindowThreadProcessId(v6, 0LL) )
      {
        SetWindowSubclass(v2, CAutoComplete::s_ParentWndProc, 0LL, (DWORD_PTR)this);
      }
    }
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_AutoComplete_FixFlickers>::GetImpl'::`2'::impl)
    || wil::details::FeatureImpl<__WilFeatureTraits_Feature_59270880>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_59270880>::GetImpl'::`2'::impl)
    && *((_DWORD *)this + 356) )
  {
    CAutoComplete::_SetDropDownRedirectionFillColor(this);
  }
  CAutoComplete::_PositionDropDown(this);
  v7 = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::abi_guard::abi_guard(
         &v10,
         (__int64)this);
  lambda_65af5e97991e7935de5848bb9a9c8f3f_::operator()(v7, v8, v9);
}
