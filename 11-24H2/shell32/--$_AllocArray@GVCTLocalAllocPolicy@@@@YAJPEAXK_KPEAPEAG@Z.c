/*
 * XREFs of ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800F1E40
 * Callers:
 *     ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x180020B34 (-DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x180045554 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x180072680 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800B4E6C (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?CreateACString@@YAPEAVCACString@@PEBGHK@Z @ 0x1800F1838 (-CreateACString@@YAPEAVCACString@@PEBGHK@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800F19E4 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800F1B68 (--$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x18019A584 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     GetCombinedSHIPCParam @ 0x18025F6B8 (GetCombinedSHIPCParam.c)
 *     GetEncodedSHIPCPropertiesParam @ 0x18025F7AC (GetEncodedSHIPCPropertiesParam.c)
 *     ?PrintersGetCommand_RunDLL@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBDH@Z @ 0x18025F8D0 (-PrintersGetCommand_RunDLL@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBDH@Z.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x18028C388 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x180339368 (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z @ 0x1803A307C (-BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z.c)
 *     ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x1803E2FCC (-_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z.c)
 *     ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z @ 0x1804271F0 (-_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x18043AA24 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ?Reset@CAutoComplete@@UEAAJXZ @ 0x180441C70 (-Reset@CAutoComplete@@UEAAJXZ.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x180444770 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z @ 0x1805090E4 (-_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x18050973C (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 *     ?get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x18054DE40 (-get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z.c)
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x180552808 (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x18058DAB0 (-_InitializeChunkBuffer@CGrep@@AEAAJXZ.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1805B1C4C (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall _AllocArray<unsigned short,CTLocalAllocPolicy>(__int64 a1, char a2, unsigned __int64 a3, _QWORD *a4)
{
  HLOCAL v5; // rax

  *a4 = 0LL;
  if ( !is_mul_ok(a3, 2uLL) )
    return 2147942934LL;
  v5 = LocalAlloc(a2 & 0x40, 2 * a3);
  *a4 = v5;
  return v5 == 0LL ? 0x8007000E : 0;
}
