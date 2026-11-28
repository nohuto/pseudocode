/*
 * XREFs of ??$_AllocArray@GVCTLocalAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x1800E96E0
 * Callers:
 *     ?DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z @ 0x18001D784 (-DUI_LoadUIFileFromResources@@YAJPEAUHINSTANCE__@@IPEAPEAG@Z.c)
 *     ?SetSize@ShStrW@@QEAAJK@Z @ 0x1800740A4 (-SetSize@ShStrW@@QEAAJK@Z.c)
 *     ?_GetEditText@CAutoComplete@@IEAAXXZ @ 0x1800A00AC (-_GetEditText@CAutoComplete@@IEAAXXZ.c)
 *     ?_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z @ 0x1800D7250 (-_ParseNextSegment@CShellUrl@@AEAAJPEBU_ITEMIDLIST_ABSOLUTE@@PEBGPEAHH@Z.c)
 *     ?CreateACString@@YAPEAVCACString@@PEBGHK@Z @ 0x1800E90D8 (-CreateACString@@YAPEAVCACString@@PEBGHK@Z.c)
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800E9284 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ??$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z @ 0x1800E9408 (--$_AllocString@VCTLocalAllocPolicy@@@@YAJPEAXKPEBGPEAPEAG@Z.c)
 *     ?_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x180193AD4 (-_EnumMountPointsNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 *     GetCombinedSHIPCParam @ 0x18025BFD8 (GetCombinedSHIPCParam.c)
 *     GetEncodedSHIPCPropertiesParam @ 0x18025C0CC (GetEncodedSHIPCPropertiesParam.c)
 *     ?PrintersGetCommand_RunDLL@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBDH@Z @ 0x18025C1F0 (-PrintersGetCommand_RunDLL@@YAXPEAUHWND__@@PEAUHINSTANCE__@@PEBDH@Z.c)
 *     ?SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z @ 0x180288528 (-SHDisplayNameFromScopeAndSubQueries@@YAJPEAUIScope@@PEAUIShellItemArray@@KKW4_SIGDN@@PEAPEAG@Z.c)
 *     ?_AddStatus@CTransferConfirmation@@AEAAJXZ @ 0x1803408F8 (-_AddStatus@CTransferConfirmation@@AEAAJXZ.c)
 *     ?BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z @ 0x1803AAECC (-BinaryToText@@YAJW4BINARY_TEXT_ENCODE_SCHEME@@PEAUIStream@@KPEAPEAG@Z.c)
 *     ?_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z @ 0x1803EB328 (-_DataObjToRecycleItems@CBitBucket@@AEAAJPEAUIDataObject@@PEAPEAGPEAI@Z.c)
 *     ?_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z @ 0x18042F670 (-_GetNextToken@@YAJPEBGHPEAW4PARSE_TOKEN_TYPE@@PEAPEAGPEAPEBG@Z.c)
 *     ?_EscapeField@@YAJPEBGPEAPEAG@Z @ 0x1804468F4 (-_EscapeField@@YAJPEBGPEAPEAG@Z.c)
 *     ?Reset@CAutoComplete@@UEAAJXZ @ 0x18044DCA0 (-Reset@CAutoComplete@@UEAAJXZ.c)
 *     ?ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z @ 0x1804507A0 (-ParseFromOutsideSource@CShellUrl@@UEAAJPEBGK@Z.c)
 *     ?_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z @ 0x180519564 (-_OnNotify@CBackPropSheetPage@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z @ 0x180519BBC (-_SetNewWallpaper@CBackPropSheetPage@@IEAAJPEBGH@Z.c)
 *     ?get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z @ 0x18055E400 (-get_SortColumns@CShellFolderView@@UEAAJPEAPEAG@Z.c)
 *     ?_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z @ 0x180562DC8 (-_MoveOrCopy@CFolder@@AEAAJIUtagVARIANT@@0@Z.c)
 *     ?_InitializeChunkBuffer@CGrep@@AEAAJXZ @ 0x1805A0BA0 (-_InitializeChunkBuffer@CGrep@@AEAAJXZ.c)
 *     ?_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z @ 0x1805C83F4 (-_EnumVolumesNonPrimaryProcess@CMountPoint@@CAJPEAVCCritSecDelayInitBase@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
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
