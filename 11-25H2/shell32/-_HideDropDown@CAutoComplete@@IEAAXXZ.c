/*
 * XREFs of ?_HideDropDown@CAutoComplete@@IEAAXXZ @ 0x1800A02B0
 * Callers:
 *     ?_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x18009EAF8 (-_EditWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_PositionDropDown@CAutoComplete@@IEAAXXZ @ 0x18009EFF0 (-_PositionDropDown@CAutoComplete@@IEAAXXZ.c)
 *     ?s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z @ 0x18009F460 (-s_ParentWndProc@CAutoComplete@@KA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x18009F5B8 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_OnChar@CAutoComplete@@IEAA_J_K_J@Z @ 0x18009FA3C (-_OnChar@CAutoComplete@@IEAA_J_K_J@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x18009FBBC (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z @ 0x1800B91CC (-_DropDownWndProc@CAutoComplete@@IEAA_JI_K_J@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x18018DDCC (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1801CE908 (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1801DBFD0 (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ?Enable@CAutoComplete@@UEAAJH@Z @ 0x18044D540 (-Enable@CAutoComplete@@UEAAJH@Z.c)
 *     ?Show@CAutoComplete@@UEAAJH@Z @ 0x18044E0F0 (-Show@CAutoComplete@@UEAAJH@Z.c)
 *     ?_ShowDropDown@CAutoComplete@@IEAAXXZ @ 0x18044F2C0 (-_ShowDropDown@CAutoComplete@@IEAAXXZ.c)
 * Callees:
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z @ 0x18021721C (--0abi_guard@-$root_implements@Uiterator@-$iterable_base@U-$map_impl@W4WallpaperAttribute@Deskto.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _lambda_62d0f6173432e3cb704775f14ac3ca1c_::operator() @ 0x18044CE5C (_lambda_62d0f6173432e3cb704775f14ac3ca1c_--operator().c)
 *     SyncMSAAFocusWithWin32 @ 0x18054A4F4 (SyncMSAAFocusWithWin32.c)
 */

void __fastcall CAutoComplete::_HideDropDown(CAutoComplete *this)
{
  HWND v2; // rcx
  HWND v3; // rcx
  HWND v4; // r10
  LONG bottom; // r9d
  LONG left; // r8d
  int v7; // ecx
  __int64 v8; // rax
  int cy; // [rsp+28h] [rbp-40h]
  _BYTE v10[8]; // [rsp+40h] [rbp-28h] BYREF
  tagRECT Rect; // [rsp+48h] [rbp-20h] BYREF

  v2 = (HWND)*((_QWORD *)this + 160);
  if ( v2 )
  {
    if ( IsWindowVisible(v2) )
    {
      ShowWindow(*((HWND *)this + 160), 0);
      SyncMSAAFocusWithWin32();
    }
    v3 = (HWND)*((_QWORD *)this + 141);
    Rect = 0LL;
    GetWindowRect(v3, &Rect);
    v4 = (HWND)*((_QWORD *)this + 160);
    bottom = Rect.bottom;
    left = Rect.left;
    if ( (*((_BYTE *)this + 1252) & 4) != 0 )
    {
      SetWindowPos(v4, 0LL, Rect.left, Rect.bottom, *((_DWORD *)this + 328), *((_DWORD *)this + 329), 0x210u);
    }
    else
    {
      v7 = Rect.right - Rect.left;
      cy = *((_DWORD *)this + 353);
      *((_DWORD *)this + 328) = Rect.right - Rect.left;
      SetWindowPos(v4, 0LL, left, bottom, v7, cy, 0x210u);
    }
    v8 = winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::abi_guard::abi_guard(
           v10,
           this);
    lambda_62d0f6173432e3cb704775f14ac3ca1c_::operator()(v8);
  }
}
