/*
 * XREFs of ?IsFileSystemSupported@LockScreenWidgetPackageHelperBase@@IEAA_NUPackageVolume@Deployment@Management@Windows@winrt@@@Z @ 0x1801BE780
 * Callers:
 *     LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync$_ResumeCoro$1 @ 0x1801BA340 (LockScreenWidgetPackageHelperBase--GetVolumeToInstallPackageAsync$_ResumeCoro$1.c)
 *     LockScreenWidgetPackageHelperBase::IsPackageVolumeSupportedForInstallAsync$_ResumeCoro$1 @ 0x1801BF220 (LockScreenWidgetPackageHelperBase--IsPackageVolumeSupportedForInstallAsync$_ResumeCoro$1.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18002C250 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBA_K_K@Z @ 0x180034AE0 (-_Calculate_growth@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEBA_K_K@Z.c)
 *     ??$_Get_size_of_n@$01@std@@YA_K_K@Z @ 0x180037E30 (--$_Get_size_of_n@$01@std@@YA_K_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ @ 0x18004CC90 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@AEAAXXZ.c)
 *     ??1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ @ 0x18004E748 (--1WidgetCanvasExtension@Widgets@Shell@UI@WindowsUdk@winrt@@QEAA@XZ.c)
 *     ?close@?$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ @ 0x180056A20 (-close@-$handle_type@Uhstring_traits@impl@winrt@@@winrt@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18005D880 (__security_check_cookie.c)
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KQEBG_K@Z @ 0x180092F6C (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KQEBG_K@Z.c)
 *     ?c_str@hstring@winrt@@QEBAPEBGXZ @ 0x1801806FC (-c_str@hstring@winrt@@QEBAPEBGXZ.c)
 *     ??Hwinrt@@YA?AUhstring@0@AEBU10@PEBG@Z @ 0x1801AE984 (--Hwinrt@@YA-AUhstring@0@AEBU10@PEBG@Z.c)
 *     ?FontIcon@?$consume_WindowsUdk_UI_IMenuItem@UIMenuItem@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x1801B4C8C (-FontIcon@-$consume_WindowsUdk_UI_IMenuItem@UIMenuItem@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall LockScreenWidgetPackageHelperBase::IsFileSystemSupported(__int64 a1, void *a2)
{
  unsigned __int64 v3; // rdi
  size_t size_of; // rax
  _QWORD *v5; // rdx
  bool v6; // bl
  _WORD *v7; // rdi
  __int64 i; // rcx
  __int64 *v9; // rax
  const WCHAR *v10; // rax
  LPWSTR lpFileSystemNameBuffer; // rdx
  void *v13; // [rsp+40h] [rbp-40h] BYREF
  void *v14[2]; // [rsp+48h] [rbp-38h] BYREF
  __int128 v15; // [rsp+58h] [rbp-28h] BYREF
  DWORD nFileSystemNameSize[4]; // [rsp+68h] [rbp-18h]

  v14[1] = a2;
  v15 = 0LL;
  *(__m128i *)nFileSystemNameSize = _mm_load_si128((const __m128i *)&_xmm);
  v3 = std::wstring::_Calculate_growth((__int64)&v15, 260LL);
  size_of = std::_Get_size_of_n<2>(v3 + 1);
  v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(size_of);
  *(_QWORD *)&v15 = v5;
  *(_QWORD *)nFileSystemNameSize = 260LL;
  *(_QWORD *)&nFileSystemNameSize[2] = v3;
  v6 = 0;
  v7 = v5;
  for ( i = 260LL; i; --i )
    *v7++ = 0;
  *((_WORD *)v5 + 260) = 0;
  v9 = winrt::impl::consume_WindowsUdk_UI_IMenuItem<winrt::WindowsUdk::UI::IMenuItem>::FontIcon((__int64 **)a2, v14);
  winrt::operator+((__int64)&v13, v9, (__int64)L"\\");
  winrt::handle_type<winrt::impl::hstring_traits>::close(v14);
  v10 = winrt::hstring::c_str((winrt::hstring *)&v13);
  if ( GetVolumeInformationW(v10, 0LL, 0, 0LL, 0LL, 0LL, lpFileSystemNameBuffer, nFileSystemNameSize[0]) )
    v6 = std::wstring::find(&v15, L"NTFS") != -1;
  winrt::handle_type<winrt::impl::hstring_traits>::close(&v13);
  std::wstring::_Tidy_deallocate((void **)&v15);
  winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension::~WidgetCanvasExtension((winrt::WindowsUdk::UI::Shell::Widgets::WidgetCanvasExtension *)a2);
  return v6;
}
