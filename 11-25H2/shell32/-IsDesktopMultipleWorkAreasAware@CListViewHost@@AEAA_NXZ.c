/*
 * XREFs of ?IsDesktopMultipleWorkAreasAware@CListViewHost@@AEAA_NXZ @ 0x1800AB174
 * Callers:
 *     ?OnSettingsChanged@CListViewHost@@UEAAJK@Z @ 0x18000CEC0 (-OnSettingsChanged@CListViewHost@@UEAAJK@Z.c)
 *     ?_SetIconSizeInternal@CListViewHost@@AEAAXI@Z @ 0x18000D2A4 (-_SetIconSizeInternal@CListViewHost@@AEAAXI@Z.c)
 *     ?_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z @ 0x18000DAEC (-_OnWinIniChange@CListViewHost@@AEAAX_KPEBG@Z.c)
 *     ?FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z @ 0x1800828E0 (-FinishAndSaveBatchPositionChanges@CListViewHost@@UEAAX_N@Z.c)
 *     ?s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z @ 0x18008BF20 (-s_ListViewSubclassWndProc@CListViewHost@@CA_JPEAUHWND__@@I_K_J11@Z.c)
 *     ?UpdateIconSpacing@CListViewHost@@AEAAJXZ @ 0x1800AABF8 (-UpdateIconSpacing@CListViewHost@@AEAAJXZ.c)
 *     ?GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z @ 0x1800AB0C0 (-GetPhysicalIconSizeAdjustedForDPI@CListViewHost@@AEAAIH@Z.c)
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x1800B8E90 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x18017908C (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z @ 0x180191C80 (-OnSettingsSave@CListViewHost@@UEAAJPEAUIPropertyBag@@@Z.c)
 *     ?_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x1801B4A44 (-_OnEndLabelEdit@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?ReloadImageServices@CListViewHost@@AEAAJXZ @ 0x180226398 (-ReloadImageServices@CListViewHost@@AEAAJXZ.c)
 *     ?ClearDesktopSorting@CListViewHost@@AEAAJXZ @ 0x180227100 (-ClearDesktopSorting@CListViewHost@@AEAAJXZ.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_192e3bd7c499c15b9387b356ba78f1e4___ @ 0x180470BA4 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_192e3bd7c499c15b9387b356ba78f1e4__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_5f728cafc66dc9ebdb8f4d47a3f22003___ @ 0x180470D58 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_5f728cafc66dc9ebdb8f4d47a3f22003__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_911bdbaac311dc0adfe2e88c8d5029d7___ @ 0x180470F3C (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_911bdbaac311dc0adfe2e88c8d5029d7__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_a3f83ad82e162aced2d7be3b13651a6c___ @ 0x180471124 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_a3f83ad82e162aced2d7be3b13651a6c__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_e4c425418bec8938a306ac74c26f35f5___ @ 0x180471310 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_e4c425418bec8938a306ac74c26f35f5__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_ecbfdf39f333f35ae79f65576b80e815___ @ 0x1804714F8 (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_ecbfdf39f333f35ae79f65576b80e815__.c)
 *     CListViewHost::IterateThroughImageServicesPerWorkArea__lambda_f905301d7fd86e79c9cb35f44bf9d318___ @ 0x1804716AC (CListViewHost--IterateThroughImageServicesPerWorkArea__lambda_f905301d7fd86e79c9cb35f44bf9d318__.c)
 *     _lambda_69ab169ce144bca343610c158cee24b1_::operator() @ 0x180472898 (_lambda_69ab169ce144bca343610c158cee24b1_--operator().c)
 *     ?_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z @ 0x1804790EC (-_OnBeginLabelEdit@CListViewHost@@AEAA_JPEBUtagLVDISPINFOW@@@Z.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1804794FC (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall CListViewHost::IsDesktopMultipleWorkAreasAware(CListViewHost *this)
{
  bool result; // al

  result = 0;
  if ( (*((_BYTE *)this + 1032) & 0x20) != 0 )
    return *((_BYTE *)this + 800) != 0;
  return result;
}
