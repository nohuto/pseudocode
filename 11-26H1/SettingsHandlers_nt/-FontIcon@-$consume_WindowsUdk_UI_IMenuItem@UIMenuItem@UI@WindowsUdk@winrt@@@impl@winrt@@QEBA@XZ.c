/*
 * XREFs of ?FontIcon@?$consume_WindowsUdk_UI_IMenuItem@UIMenuItem@UI@WindowsUdk@winrt@@@impl@winrt@@QEBA@XZ @ 0x18011DF34
 * Callers:
 *     ?RemoveStickersFromCurrentWallpaper@@YAXXZ @ 0x180122940 (-RemoveStickersFromCurrentWallpaper@@YAXXZ.c)
 *     ?GetProperty@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x18015EDD0 (-GetProperty@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@UEAAJPEAUHSTRING__@.c)
 *     LockScreenWidgetPackageHelperBase::GetVolumeToInstallPackageAsync$_ResumeCoro$1 @ 0x1801610D0 (LockScreenWidgetPackageHelperBase--GetVolumeToInstallPackageAsync$_ResumeCoro$1.c)
 *     ?IsFileSystemSupported@LockScreenWidgetPackageHelperBase@@IEAA_NUPackageVolume@Deployment@Management@Windows@winrt@@@Z @ 0x180165004 (-IsFileSystemSupported@LockScreenWidgetPackageHelperBase@@IEAA_NUPackageVolume@Deployment@Manage.c)
 *     ?SetValue@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJK@Z @ 0x1801BFFB0 (-SetValue@CInputTouchPadFeedbackIntensity@Input@SystemSettings@@UEAAJK@Z.c)
 *     ?SetValue@CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@UEAAJK@Z @ 0x1801C00E0 (-SetValue@CInputTouchPadHapticSignalsIntensity@Input@SystemSettings@@UEAAJK@Z.c)
 * Callees:
 *     ?check_hresult@winrt@@YA?AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z @ 0x1800E3E04 (-check_hresult@winrt@@YA-AUhresult@1@U21@AEBUslim_source_location@impl@1@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

_QWORD *__fastcall winrt::impl::consume_WindowsUdk_UI_IMenuItem<winrt::WindowsUdk::UI::IMenuItem>::FontIcon(
        __int64 **a1,
        _QWORD *a2)
{
  __int64 *v2; // rcx
  __int64 v4; // rax
  int v5; // eax
  int v7; // [rsp+28h] [rbp-20h] BYREF
  __int128 v8; // [rsp+30h] [rbp-18h]
  __int64 v9; // [rsp+50h] [rbp+8h] BYREF
  _QWORD *v10; // [rsp+58h] [rbp+10h] BYREF

  v10 = a2;
  v2 = *a1;
  v9 = 0LL;
  v7 = 0;
  v4 = *v2;
  v8 = 0LL;
  v5 = (*(__int64 (__fastcall **)(__int64 *, __int64 *))(v4 + 64))(v2, &v9);
  winrt::check_hresult((int *)&v10, v5, (__int64)&v7);
  *a2 = v9;
  return a2;
}
