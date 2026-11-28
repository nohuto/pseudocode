/*
 * XREFs of ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001C34C
 * Callers:
 *     ?_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z @ 0x18001C218 (-_LoadExtensionState@CExtensionStateManager@@AEAAJPEBGPEAUEXTENSION_STATE@@@Z.c)
 *     ?GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z @ 0x180022118 (-GetRegKey@CDataPersistence@DataPersistence@@AEAAJPEBG0_NPEAPEAUHKEY__@@@Z.c)
 *     ?GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AEAAJPEAUHWND__@@PEAGI@Z @ 0x18003DC44 (-GetProcessPathOrAppIdFromHwnd@QuietHoursService@@AEAAJPEAUHWND__@@PEAGI@Z.c)
 *     ?ConvertWin32PathToNtPath@CApplicationPreLaunchNotifications@@AEAAJPEBGKPEAG@Z @ 0x1800CD17C (-ConvertWin32PathToNtPath@CApplicationPreLaunchNotifications@@AEAAJPEBGKPEAG@Z.c)
 *     ?StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z @ 0x1800CEB80 (-StopRecording@InternalFeedbackBroker@Feedback@Internal@Windows@@AEAAJ_N@Z.c)
 *     ?_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z @ 0x1800FDF70 (-_GetIconFromPath@AutoPlayTile@@AEAAJPEBGPEAPEAUHBITMAP__@@@Z.c)
 *     ?NotifyDefaultWin32ForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z @ 0x180102378 (-NotifyDefaultWin32ForProtocol@CApplicationPreLaunchNotifications@@AEAAJPEBG_N@Z.c)
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z @ 0x18010DE24 (-CopyTo@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAG_K@Z.c)
 *     ?CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z @ 0x18011BCF0 (-CreateFromValueInternal@SemaphoreValue@details_abi@wil@@AEAAJPEBG_N_K@Z.c)
 *     ?MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z @ 0x18012F0CC (-MakeUniqueScreenshotName@@YAJPEAGKPEBG1@Z.c)
 *     ?_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z @ 0x1801307E0 (-_SaveToFile@ScreenShooter@@AEAAJPEAUHBITMAP__@@PEBG@Z.c)
 *     ?InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z @ 0x18016DAE0 (-InitDirectAutoPlay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBGPEAUHWND__@@@Z.c)
 *     ?InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND__@@@Z @ 0x18016DCB0 (-InitVolumeAutoplay@CAutoplayDialog@@UEAAJPEAUIAutoPlayDeviceDataManager@@PEBG1KKK11H11PEAUHWND_.c)
 *     ?Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z @ 0x180172C4C (-Initialize@CAutoplayUIData@@QEAAJPEBG_N@Z.c)
 *     ?SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z @ 0x180172DAC (-SetExclusive@CAutoplayUIManager@@QEAAJPEBG@Z.c)
 *     ?GetExtensionClass@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UEBAJPEAG_K@Z @ 0x1801A42E0 (-GetExtensionClass@ExtensionRegistrationRegistry@Details@PlatformExtensions@Internal@Windows@@UE.c)
 *     ?s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z @ 0x1801DA104 (-s_LoadGlyphFont@EdgeUiHint@@CAPEAUHFONT__@@W4DEVICE_SCALE_FACTOR@@@Z.c)
 *     ?LoadFonts@BadgeWindow@@AEAAJI@Z @ 0x1801DC724 (-LoadFonts@BadgeWindow@@AEAAJI@Z.c)
 *     ?SHExePathFromPid@@YAJKPEAGI@Z @ 0x18021BD20 (-SHExePathFromPid@@YAJKPEAGI@Z.c)
 *     ?_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ @ 0x180261774 (-_SetDialogContent@CLockScreenConsentDialog@@AEAAJXZ.c)
 *     ?SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z @ 0x1802622D0 (-SetCallTitle@CLockScreenCallBroker@@UEAAJAEBU_GUID@@PEBG@Z.c)
 *     ?_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z @ 0x1802964AC (-_LikeOpCompareValuesWorker@@YAHAEBUtagPROPVARIANT@@0W4tagCONDITION_OPERATION@@KK@Z.c)
 *     AllocString @ 0x1802DB6EC (AllocString.c)
 *     ?GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z @ 0x1802F0CC8 (-GenerateStringWithSourceTitle@@YAJW4SOURCE_TYPE@@PEBGPEAUHWND__@@W4AppNameType@@HPEAG_K@Z.c)
 *     GenerateUserAssocChangeNotification @ 0x18036F000 (GenerateUserAssocChangeNotification.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180374418 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@PEAVLoadIconW@ImmersiveIconsLoggingTelemetry@@@Z @ 0x18037776C (-GetIconData@ImmersiveIcons@@YAJPEBGAEBULoadIconParams@1@PEAUIconData2@1@PEAVLoadIconW@Immersive.c)
 *     Str_SetPtrW @ 0x18037C330 (Str_SetPtrW.c)
 *     GetDataObjectFormatNameFromFriendlyName @ 0x18038331C (GetDataObjectFormatNameFromFriendlyName.c)
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z @ 0x18038FA38 (-GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z.c)
 *     ?GetRunningState@@YAJW4INBOXAT@@PEAH@Z @ 0x18039EB30 (-GetRunningState@@YAJW4INBOXAT@@PEAH@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchCopyW(char *a1, __int64 a2, char *a3)
{
  __int64 v3; // r9
  signed __int64 v4; // r10
  unsigned __int16 v5; // ax
  unsigned __int16 *v6; // rax
  __int64 result; // rax

  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
  {
    result = 2147942487LL;
    if ( a2 )
      *(_WORD *)a1 = 0;
  }
  else
  {
    v3 = 2147483646 - a2;
    v4 = a3 - a1;
    do
    {
      if ( !(v3 + a2) )
        break;
      v5 = *(_WORD *)&a1[v4];
      if ( !v5 )
        break;
      *(_WORD *)a1 = v5;
      a1 += 2;
      --a2;
    }
    while ( a2 );
    v6 = (unsigned __int16 *)(a1 - 2);
    if ( a2 )
      v6 = (unsigned __int16 *)a1;
    *v6 = 0;
    return a2 == 0 ? 0x8007007A : 0;
  }
  return result;
}
