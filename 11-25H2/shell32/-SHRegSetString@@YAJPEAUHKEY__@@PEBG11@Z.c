/*
 * XREFs of ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z @ 0x18015EBF4
 * Callers:
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@0@Z @ 0x180202C08 (-_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV-$vector@URelatedContentData@@.c)
 *     ?SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UEAAJXZ @ 0x180402D50 (-SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UEAAJXZ.c)
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z @ 0x18040444C (-_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z.c)
 *     SaveFlyoutPosition @ 0x180476160 (SaveFlyoutPosition.c)
 *     ?SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z @ 0x1804CFB40 (-SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z.c)
 *     ?WriteWallpaperStyleToReg@@YAJK@Z @ 0x1804DB9D0 (-WriteWallpaperStyleToReg@@YAJK@Z.c)
 *     ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z @ 0x1804DBA6C (-_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z.c)
 *     SaveAndEmitDesktopSpotlightIconShown @ 0x18050DF84 (SaveAndEmitDesktopSpotlightIconShown.c)
 *     ?s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z @ 0x1805139A8 (-s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z.c)
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z @ 0x180513A5C (-s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z.c)
 *     SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180554108 (SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     SetUserChoice__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___ @ 0x1805549C4 (SetUserChoice__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___.c)
 *     SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180554B54 (SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___ @ 0x180555270 (WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___.c)
 *     CreatePerUserProtocolIdentifier @ 0x18055A7F0 (CreatePerUserProtocolIdentifier.c)
 *     ?SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z @ 0x1805C3CE0 (-SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z.c)
 *     ??$SetUserChoiceAndHash@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z @ 0x1805F6694 (--$SetUserChoiceAndHash@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z.c)
 *     ??$WriteRotationHashToSubKey@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEBG1I1111A6AX1@Z@Z @ 0x1805F6D90 (--$WriteRotationHashToSubKey@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEBG1I1111A6AX1@Z@Z.c)
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z @ 0x18015EC50 (-_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z.c)
 */

int __fastcall SHRegSetString(
        HKEY a1,
        const unsigned __int16 *a2,
        const unsigned __int16 *a3,
        const unsigned __int16 *a4)
{
  unsigned __int64 v4; // rax
  int result; // eax
  struct _SECURITY_ATTRIBUTES *v6; // [rsp+30h] [rbp-18h]

  v4 = -1LL;
  do
    ++v4;
  while ( a4[v4] );
  if ( v4 >= 0x7FFFFFFF )
  {
    LOWORD(result) = 534;
  }
  else
  {
    result = _RegSetKeyValueWithSDDL(a1, a2, a3, 1u, a4, 2 * v4 + 2, v6);
    if ( result <= 0 )
      return result;
  }
  return (unsigned __int16)result | 0x80070000;
}
