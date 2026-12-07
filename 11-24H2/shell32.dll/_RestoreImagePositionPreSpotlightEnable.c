/*
 * XREFs of ?_RestoreImagePositionPreSpotlightEnable@@YAXXZ
 * Callers:
 *     ?_RemoveDesktopSpotlightIcon@@YAJ_N@Z
 * Callees:
 *     ??1?$com_ptr_t@UICustomCollection3@@Uerr_returncode_policy@wil@@@wil@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void _RestoreImagePositionPreSpotlightEnable(void)
{
  unsigned int v0; // ebx
  int v1; // eax
  unsigned int v2; // [rsp+30h] [rbp-28h] BYREF
  LPVOID ppv; // [rsp+38h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::GetImpl'::`2'::impl);
  ppv = 0LL;
  v0 = 4;
  if ( CoCreateInstance(&CLSID_DesktopWallpaper, 0LL, 4u, &GUID_b92b56a9_8b55_4e14_9a89_0199bbb6f93b, &ppv) >= 0 )
  {
    wil::details::FeatureImpl<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_ResetImagePositionOnDesktopSpotlightDisableBugFix>::GetImpl'::`2'::impl);
    v2 = 0;
    if ( SHRegGetDWORD(
           HKEY_CURRENT_USER,
           L"SOFTWARE\\Microsoft\\Windows\\CurrentVersion\\DesktopSpotlight\\Settings",
           L"WallpaperPositionPreSpotlight",
           &v2) >= 0 )
    {
      v0 = v2;
    }
    v1 = (*(__int64 (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)ppv + 80LL))(ppv, v0);
    if ( v1 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        502LL,
        (__int64)"shell\\shell32\\unicpp\\desktopwallpaper.cpp",
        (const char *)(unsigned int)v1);
    }
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  wil::com_ptr_t<ICustomCollection3,wil::err_returncode_policy>::~com_ptr_t<ICustomCollection3,wil::err_returncode_policy>((__int64 *)&ppv);
}
