/*
 * XREFs of ?AreStickersPresentlyEnabled@@YA_NXZ @ 0x180173ABC
 * Callers:
 *     ?AreStickersOnCurrentWallpaper@@YA_NXZ @ 0x1801737B4 (-AreStickersOnCurrentWallpaper@@YA_NXZ.c)
 *     ?GetProperty@Background_Stickers@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180176690 (-GetProperty@Background_Stickers@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIIns.c)
 *     ?get_IsEnabled@Background_Stickers@Personalization@SystemSettings@@UEAAJPEAE@Z @ 0x180181580 (-get_IsEnabled@Background_Stickers@Personalization@SystemSettings@@UEAAJPEAE@Z.c)
 * Callees:
 *     ??1?$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ @ 0x1800294F0 (--1-$com_ptr_t@VRadialControllerAvailableAppSetting@RadialControllerSettings@SystemSettings@@Uer.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x18005A1D0 (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_constan.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18006DC2C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?put@?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@QEAAPEAPEAGXZ @ 0x1800DE150 (-put@-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU.c)
 *     ??$CoCreateInstance@VDesktopWallpaper@@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@wil@@YA?AV?$com_ptr_t@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@0@K@Z @ 0x18016E9E4 (--$CoCreateInstance@VDesktopWallpaper@@UIDesktopWallpaper@@Uerr_exception_policy@wil@@@wil@@YA-A.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
char AreStickersPresentlyEnabled(void)
{
  int v0; // eax
  LPVOID v2; // rbx
  __int64 (__fastcall *v3)(LPVOID, _QWORD, void **); // rdi
  void **v4; // r8
  int v5; // eax
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, void *, void **); // rdi
  void **v8; // rax
  int v9; // eax
  int v10; // eax
  int v11[2]; // [rsp+20h] [rbp-28h] BYREF
  void *v12[4]; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  int v14; // [rsp+50h] [rbp+8h] BYREF
  int v15; // [rsp+58h] [rbp+10h] BYREF
  LPARAM dwData; // [rsp+60h] [rbp+18h] BYREF
  LPVOID v17; // [rsp+68h] [rbp+20h] BYREF

  wil::CoCreateInstance<DesktopWallpaper,IDesktopWallpaper,wil::err_exception_policy>(&v17);
  v14 = 0;
  v0 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v17 + 136LL))(v17, &v14);
  if ( v0 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      73LL,
      (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\StickerHelpers.h",
      (const char *)(unsigned int)v0,
      v11[0]);
  if ( (v14 & 3) == 3 )
  {
    wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v17);
    return 0;
  }
  else
  {
    v12[0] = 0LL;
    v2 = v17;
    v3 = *(__int64 (__fastcall **)(LPVOID, _QWORD, void **))(*(_QWORD *)v17 + 40LL);
    v4 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put(v12);
    v5 = v3(v2, 0LL, v4);
    if ( v5 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        83LL,
        (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\StickerHelpers.h",
        (const char *)(unsigned int)v5,
        v11[0]);
    *(_QWORD *)v11 = 0LL;
    v6 = v17;
    v7 = *(__int64 (__fastcall **)(LPVOID, void *, void **))(*(_QWORD *)v17 + 32LL);
    v8 = wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>>::put((void **)v11);
    v9 = v7(v6, v12[0], v8);
    if ( v9 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        86LL,
        (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\StickerHelpers.h",
        (const char *)(unsigned int)v9,
        v11[0]);
    if ( !**(_WORD **)v11 )
      goto LABEL_14;
    v15 = 0;
    v10 = (*(__int64 (__fastcall **)(LPVOID, int *))(*(_QWORD *)v17 + 88LL))(v17, &v15);
    if ( v10 < 0 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        94LL,
        (__int64)"ShellCommonDesktopBase\\Internal\\ShellCommonDesktopBase\\Inc\\StickerHelpers.h",
        (const char *)(unsigned int)v10,
        v11[0]);
    if ( v15 == 4
      && (LODWORD(dwData) = 0, EnumDisplayMonitors(0LL, 0LL, MonitorEnumProc, (LPARAM)&dwData), (int)dwData <= 1) )
    {
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v11);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v12);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v17);
      return 1;
    }
    else
    {
LABEL_14:
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((void **)v11);
      wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>(v12);
      wil::com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>::~com_ptr_t<SystemSettings::RadialControllerSettings::RadialControllerAvailableAppSetting,wil::err_returncode_policy>((__int64 *)&v17);
      return 0;
    }
  }
}
