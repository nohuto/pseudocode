/*
 * XREFs of ?SHRegSetString@@YAJPEAUHKEY__@@PEBG11@Z
 * Callers:
 *     ??$SetUserChoiceAndHash@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEAUIMigrationContext@@PEBG22A6AX2@Z@Z
 *     ??$WriteRotationHashToSubKey@$$A6AXPEBG@Z@@YAJPEAUHKEY__@@PEBG1I1111A6AX1@Z@Z
 *     ?_ApplyWallpaper@CActiveDesktop@@AEAAJPEBGK0@Z
 *     ?_SetDefaultHandler@@YAJW4AUTOPLAY_DEFAULT_TYPE@@PEBG11@Z
 *     ?_SetSpotlightHotspot@CDesktopWallpaper@@AEAAJPEBG000_N1000000AEBV?$vector@URelatedContentData@@V?$allocator@URelatedContentData@@@std@@@std@@0@Z
 *     ?s_SetBackgroundColor@CDesktopWallpaper@@CAJK@Z
 *     ?s_UpdateImageHistory@CDesktopWallpaper@@CAJPEBG@Z
 *     ?SaveKnownDeviceInfo@CAutoplayDeviceHandler@@UEAAJXZ
 *     ?SetCachedValueWithReason@UnsupportedHardwareNotificationCache@Internal@Settings@@QEAAXPEBG_N0@Z
 *     ?SetDriveLabel@CMtPtLocal@@UEAAJPEAUHWND__@@PEBG@Z
 *     ?WriteWallpaperStyleToReg@@YAJK@Z
 *     CreatePerUserProtocolIdentifier
 *     SaveAndEmitDesktopSpotlightIconShown
 *     SaveFlyoutPosition
 *     SetProgIdAndHash__lambda_8ae475174ef77ae8879de97baf49958a___
 *     SetUserChoice__lambda_baf5d6d1cf956a8c951be3cc9f691ba9___
 *     SetUserChoiceAndHash__lambda_8ae475174ef77ae8879de97baf49958a___
 *     WriteRotationHashToSubKey__lambda_8ae475174ef77ae8879de97baf49958a___
 * Callees:
 *     ?_RegSetKeyValueWithSDDL@@YAKPEAUHKEY__@@PEBG1KPEBXKPEAU_SECURITY_ATTRIBUTES@@@Z
 */

__int64 __fastcall SHRegSetString(HKEY a1, const unsigned __int16 *a2, const unsigned __int16 *a3, BYTE *a4)
{
  unsigned __int64 v4; // rax
  __int64 result; // rax

  v4 = -1LL;
  do
  {
    ++v4;
  }
  while ( *(_WORD *)&a4[2 * v4] );
  if ( v4 >= 0x7FFFFFFF )
  {
    LOWORD(result) = 534;
  }
  else
  {
    result = _RegSetKeyValueWithSDDL(a1, a2, a3, 1u, a4, 2 * (int)v4 + 2);
    if ( (int)result <= 0 )
    {
      return result;
    }
  }
  return (unsigned __int16)result | 0x80070000;
}
