/*
 * XREFs of ?_AddColumnVerbsToMenu@CDefView@@AEAAJAEBU_tagpropertykey@@PEAUHMENU__@@K@Z @ 0x1802F1CBC
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1802EB6C0 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180014EC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?IViewSettings_GetViewMode@@YA?AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z @ 0x180019624 (-IViewSettings_GetViewMode@@YA-AW4FOLDERVIEWMODE@@PEAUIViewSettings@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003829C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??8@YAHAEBU_tagpropertykey@@0@Z @ 0x18012ACF8 (--8@YAHAEBU_tagpropertykey@@0@Z.c)
 *     ??0abi_guard@?$root_implements@Uiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@winrt@@U?$IIterator@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAA@AEAUiterator@?$iterable_base@U?$map_impl@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@V?$map@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@U?$less@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@@std@@V?$allocator@U?$pair@$$CBW4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@std@@@9@@std@@Usingle_threaded_collection_base@impl@6@@impl@winrt@@U?$IKeyValuePair@W4WallpaperAttribute@DesktopSpotlight@Shell@UI@WindowsUdk@winrt@@Uhstring@6@@Collections@Foundation@Windows@3@Ucollection_version@23@@3@@Z @ 0x18021721C (--0abi_guard@-$root_implements@Uiterator@-$iterable_base@U-$map_impl@W4WallpaperAttribute@Deskto.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CDefView::_AddColumnVerbsToMenu(CDefView *this, const struct _tagpropertykey *a2, HMENU a3)
{
  __int64 v5; // rdi
  __int64 (__fastcall *v6)(__int64, _QWORD, GUID *, __int64 *); // rbx
  int v7; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v11; // r14d
  int v12; // ebx
  int v13; // edi
  HMENU hMenu; // [rsp+30h] [rbp-D0h] BYREF
  int v16; // [rsp+38h] [rbp-C8h] BYREF
  __int64 v17; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v18; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v19; // [rsp+50h] [rbp-B0h] BYREF
  int v20; // [rsp+60h] [rbp-A0h]
  __int128 v21; // [rsp+68h] [rbp-98h] BYREF
  int v22; // [rsp+78h] [rbp-88h]
  WCHAR Buffer[264]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  hMenu = a3;
  v17 = 0LL;
  v5 = *((_QWORD *)this + 173);
  v6 = *(__int64 (__fastcall **)(__int64, _QWORD, GUID *, __int64 *))(*(_QWORD *)v5 + 120LL);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v7 = v6(v5, 0LL, &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b, &v17);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 5026LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (int)"shell\\SrcPkg\\FileExplorer\\DefView\\src\\DefView.cpp",
      (const char *)(unsigned int)v7);
    goto LABEL_35;
  }
  v16 = 0;
  v7 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)v17 + 24LL))(v17, &v16);
  v8 = v7;
  if ( v7 < 0 )
  {
    v9 = 5028LL;
    goto LABEL_5;
  }
  if ( v16 > 0 )
  {
    if ( (*((_DWORD *)this + 222) & 0x10000000) == 0
      && (unsigned int)IViewSettings_GetViewMode(*((struct IViewSettings **)this + 173)) == 4 )
    {
      if ( !(unsigned int)operator==((__int64)a2, (__int64)&PKEY_Null) )
      {
        LoadStringW(g_hinst, 0x9150u, Buffer, 80);
        AppendMenuW(hMenu, 0, 0x7049uLL, Buffer);
      }
      LoadStringW(g_hinst, 0x9151u, Buffer, 80);
      AppendMenuW(hMenu, 0, 0x704AuLL, Buffer);
      AppendMenuW(hMenu, 0x800u, 0LL, 0LL);
    }
    v21 = 0LL;
    v22 = 0;
    if ( (*(int (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v17 + 32LL))(v17, 0LL, &v21) >= 0
      && (*(int (__fastcall **)(_QWORD, __int128 *, WCHAR *, __int64))(**((_QWORD **)this + 173) + 136LL))(
           *((_QWORD *)this + 173),
           &v21,
           Buffer,
           260LL) >= 0 )
    {
      AppendMenuW(hMenu, 9u, 0x7500uLL, Buffer);
    }
    v11 = 0;
    v12 = 1;
    v13 = 1;
    do
    {
      if ( v13 >= v16 )
        break;
      v19 = 0LL;
      v20 = 0;
      if ( (*(int (__fastcall **)(__int64, _QWORD, __int128 *))(*(_QWORD *)v17 + 32LL))(v17, (unsigned int)v13, &v19) >= 0 )
      {
        LODWORD(v18) = 0;
        if ( (*(int (__fastcall **)(_QWORD, __int128 *, __int64 *))(**((_QWORD **)this + 173) + 152LL))(
               *((_QWORD *)this + 173),
               &v19,
               &v18) >= 0
          && (v18 & 0x100) == 0 )
        {
          if ( (v18 & 0x80u) == 0LL || (v18 & 0x10) != 0 )
          {
            if ( v12 < 25
              && (*(int (__fastcall **)(_QWORD, __int128 *, WCHAR *, __int64))(**((_QWORD **)this + 173) + 136LL))(
                   *((_QWORD *)this + 173),
                   &v19,
                   Buffer,
                   260LL) >= 0 )
            {
              AppendMenuW(hMenu, ((unsigned int)v18 >> 1) & 8, (unsigned int)(v13 + 29952), Buffer);
            }
            ++v12;
          }
          else
          {
            v11 = 1;
          }
        }
      }
      ++v13;
    }
    while ( v12 <= 25 );
    winrt::impl::root_implements<winrt::iterable_base<winrt::impl::map_impl<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring,std::map<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::single_threaded_collection_base>,winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Windows::Foundation::Collections::IKeyValuePair<enum winrt::WindowsUdk::UI::Shell::DesktopSpotlight::WallpaperAttribute,winrt::hstring>>>::abi_guard::abi_guard(
      &v18,
      (__int64)&hMenu);
    if ( v11 || v12 > 25 )
    {
      LoadStringW(g_hinst, 0x1099u, Buffer, 80);
      AppendMenuW(hMenu, 0x800u, 0LL, 0LL);
      AppendMenuW(hMenu, 0, 0x7033uLL, Buffer);
    }
  }
  v8 = 0;
LABEL_35:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v8;
}
