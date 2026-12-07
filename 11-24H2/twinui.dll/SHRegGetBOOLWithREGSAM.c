/*
 * XREFs of ?SHRegGetBOOLWithREGSAM@@YAJPEAUHKEY__@@PEBG1KPEAH@Z
 * Callers:
 *     ?_CalculateFlyoutPosition@CAutoPlayHandlerChooser@@AEAAJPEAUtagPOINT@@@Z
 *     ?_InvokeWin10DevicesFlow@CImmersiveHotkeyNotification@@AEAAJXZ
 *     ?_OnViewEvent@FullscreenCXHExperienceManagerBase@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@3456@@Z
 *     ?GetDefaultUserSessionNextAppLaunch@@YAJPEA_N@Z
 *     ?GetShouldNavPaneShowLibrariesFromRegistry@@YAHXZ
 *     ?HandleMinShareIfNecessary@SharingUI@@AEAAJXZ
 *     ?HasConvertibleSlateModeChanged@TabletModeHelpers@@YA_NXZ
 *     ?IsAllowedModeSwitch@TabletModeController@@AEBA_NW4_TABLETMODESTATE@@@Z
 *     ?IsCamCxhOnlyUser@@YA_NPEBG@Z
 *     ?isDarkModeEnabled@CSharePickerExperienceManager@@AEAA_NXZ
 *     ?IsFirstLaunch@PenSignalManagerImpl@@UEAAJPEAH@Z
 *     ?IsFullscreenCXHRunning@@YA_NXZ
 *     ?IsNarratorOn@InputGlobalToolHandler@@SA_NXZ
 *     ?IsNCBEnabledForType@@YAJPEBG0W4LOCK_SCREEN_APPLICATION_CAPABILITIES@@PEAH@Z
 *     ?IsOobeInEnduserSession@@YA_NXZ
 *     ?IsPreReleaseExperience@ExperienceManagerUtils@@YA_NXZ
 *     ?LaunchDisplaySwitchUI@@YAJPEAUIPopupBase@@PEBG_N@Z
 *     ?PerformDelayedInitialization@TouchpadGestureComponent@@UEAAJXZ
 *     ?RuntimeClassInitialize@CSettingsManager@@QEAAJPEAVCConnectedSearchTransport@@PEBG@Z
 *     ?RuntimeClassInitialize@CTemplateDownloader@@QEAAJPEAVCConnectedSearchTransport@@@Z
 *     ?SubscribeToServices@CKeyboardOcclusionMitigation@@UEAAJPEAUIServiceProvider@@@Z
 *     _anonymous_namespace_::IsPenWorkSpaceLaunchOnPenDetachEnabled
 *     _IsUnmaximizeAppEnabled
 * Callees:
 *     <none>
 */

__int64 __fastcall SHRegGetBOOLWithREGSAM(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        unsigned int a4,
        int *a5)
{
  LSTATUS ValueW; // eax
  unsigned __int32 v6; // ecx
  int v8; // ecx
  bool v9; // zf
  DWORD v10; // [rsp+40h] [rbp-18h] BYREF
  DWORD v11[5]; // [rsp+44h] [rbp-14h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+20h] BYREF

  v12 = a4;
  v10 = 0;
  v11[0] = 4;
  ValueW = RegGetValueW(a1, a2, a3, 0x10000012u, &v10, &v12, v11);
  v6 = ValueW;
  if ( !ValueW )
  {
    LOWORD(v6) = 13;
    if ( v10 == 4 )
    {
      if ( v12 > 1 )
      {
        return (unsigned __int16)v6 | 0x80070000;
      }
      v8 = 0;
      v9 = v12 == 1;
    }
    else
    {
      if ( v11[0] != 4 || (unsigned __int16)(v12 - 48) > 1u )
      {
        return (unsigned __int16)v6 | 0x80070000;
      }
      v8 = 0;
      v9 = (_WORD)v12 == 49;
    }
    LOBYTE(v8) = v9;
    *a5 = v8;
    return 0;
  }
  if ( ValueW == 234 )
  {
    LOWORD(v6) = 13;
    return (unsigned __int16)v6 | 0x80070000;
  }
  if ( ValueW > 0 )
  {
    return (unsigned __int16)v6 | 0x80070000;
  }
  return v6;
}
