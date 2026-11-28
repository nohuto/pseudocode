/*
 * XREFs of _alloca_probe @ 0x1805E6F30
 * Callers:
 *     Shell_NotifyIconW @ 0x18001ECB0 (Shell_NotifyIconW.c)
 *     SHCleanupUrlForDisplay @ 0x1800262CC (SHCleanupUrlForDisplay.c)
 *     ?GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z @ 0x180026614 (-GetUnescapedUrlIfAppropriate@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAGK@Z.c)
 *     ?_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z @ 0x180027C34 (-_UpdateFromTLClient@CTravelEntry@@IEAAJPEAUIUnknown@@PEAPEAUIStream@@H@Z.c)
 *     ?_IsSearchUrl@CTravelEntry@@KAHPEBG@Z @ 0x180028064 (-_IsSearchUrl@CTravelEntry@@KAHPEBG@Z.c)
 *     ?s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180048E80 (-s_Write@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z @ 0x180049260 (-FireEvent@CUserAssist@@UEAAJPEBU_GUID@@W4tagUAEVENT@@PEBGK@Z.c)
 *     ?QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180049910 (-QueryEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x18004A820 (-s_Read@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAPEAU3@PEBGPEAPEBGK@Z @ 0x180072B48 (-_CheckItem@CShellUrl@@AEAAJPEAUIShellFolder@@PEBU_ITEMIDLIST_ABSOLUTE@@PEFBU_ITEMID_CHILD@@PEAP.c)
 *     ??$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x18007F6B4 (--$ReportFailure_Return@$00@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureO.c)
 *     ??$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x18007FBEC (--$ReportFailure_Return@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureO.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800B497C (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z @ 0x1800B5898 (-_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z.c)
 *     ?ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z @ 0x1800E4644 (-ReportTraceLoggingMessage@TraceLoggingProvider@wil@@IEAAXPEBDPEAD@Z.c)
 *     ?PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z @ 0x1800E46D4 (-PrintLoggingMessage@details@wil@@YAXPEAG_KPEBDPEAD@Z.c)
 *     ?DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800E89AC (-DataObj_GetIDList@@YAJPEAUIDataObject@@W4DATAOBJ_GET_ITEM_FLAGS@@PEAPEAU_ITEMIDLIST_ABSOLUTE@@@.c)
 *     ??$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z @ 0x180127D88 (--$ReportFailure_CaughtException@$01@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z.c)
 *     ?wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV?$heap_vector@Uwil_details_FeatureUsageSRUM@@@details_abi@wil@@@Z @ 0x1801285AC (-wil_details_WriteSRUMWnfUsageBuffer@@YAJPEAV-$heap_vector@Uwil_details_FeatureUsageSRUM@@@detai.c)
 *     ?RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z @ 0x180128838 (-RecordWnfUsageIndex@details_abi@wil@@YAXPEBU__WIL__WNF_STATE_NAME@@_KAEBVRawUsageIndex@12@@Z.c)
 *     ?_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z @ 0x1801A0E18 (-_GetNextItem@CACLHistory@@IEAAJPEAPEAGPEAU_FILETIME@@@Z.c)
 *     ?_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z @ 0x1801B28E4 (-_DropDownDrawItem@CAutoComplete@@IEAAXPEAUtagDRAWITEMSTRUCT@@@Z.c)
 *     ?_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z @ 0x1801D46D8 (-_DropDownNotify@CAutoComplete@@IEAAHPEAUtagNMHDR@@@Z.c)
 *     ?GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z @ 0x1801DBB68 (-GetDiskInformation@@YAJPEAXPEAUDISK_INFORMATION@@@Z.c)
 *     ??$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x1801DD8B4 (--$ReportFailure_NoReturn@$0A@@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailu.c)
 *     ?_OnKeyDown@CAutoComplete@@IEAAH_K@Z @ 0x1801E0F1C (-_OnKeyDown@CAutoComplete@@IEAAH_K@Z.c)
 *     ??$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailureOptions@01@@Z @ 0x1801E7FE8 (--$ReportFailure_NoReturn@$02@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@PEBGW4ReportFailur.c)
 *     ?PromptForMedia@@YAHPEAUHWND__@@PEBG@Z @ 0x180219FD8 (-PromptForMedia@@YAHPEAUHWND__@@PEBG@Z.c)
 *     ?SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z @ 0x18022E314 (-SHMapUrlToZoneEx@@YAJPEBGPEAUIUnknown@@KPEAK@Z.c)
 *     AppendNTPathWithAutoexecPath @ 0x1802476F4 (AppendNTPathWithAutoexecPath.c)
 *     CopyVariableToUserEnvironment @ 0x180247A30 (CopyVariableToUserEnvironment.c)
 *     RegenerateUserEnvironment @ 0x180248200 (RegenerateUserEnvironment.c)
 *     ??$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z @ 0x1802489DC (--$ReportFailure_CaughtException@$00@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z.c)
 *     ?what@ResultException@wil@@UEBAPEBDXZ @ 0x18024A3E0 (-what@ResultException@wil@@UEBAPEBDXZ.c)
 *     ?GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z @ 0x18024D578 (-GetOpenWithExtension@@YAJPEBU_openasinfo@@PEAGK@Z.c)
 *     ??$ReportFailure_Msg@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z @ 0x1802755F8 (--$ReportFailure_Msg@$01@details@wil@@YAXPEAXIPEBD110AEBUResultStatus@01@1PEAD@Z.c)
 *     ?_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z @ 0x18028CF2C (-_AddTryHarderPinnedOpenSearch@CTryHarderFactory@@AEAAJPEAUIObjectCollection@@HH@Z.c)
 *     ?v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z @ 0x1802AFC70 (-v_InvokeCmd@CSearchEverywhereTask@@UEAAJPEAUIUnknown@@PEAUIShellItemArray@@PEAUIBindCtx@@@Z.c)
 *     ??$ReportFailure_HrMsg@$00@details@wil@@YAXPEAXIPEBD110J1PEAD@Z @ 0x1802C3BB8 (--$ReportFailure_HrMsg@$00@details@wil@@YAXPEAXIPEBD110J1PEAD@Z.c)
 *     ?GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosticsInfo@3@JPEAX@Z @ 0x1802C7DD8 (-GetCaughtExceptionError@ThreadLocalData@details_abi@wil@@QEAA_NAEAUFailureInfo@3@IPEBUDiagnosti.c)
 *     ?_GetKid@CIDLNode@@IEAAPEAU?$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z @ 0x1802CC070 (-_GetKid@CIDLNode@@IEAAPEAU-$CLinkedNode@VCIDLNode@@@@PEFBU_ITEMIDLIST_RELATIVE@@@Z.c)
 *     ?_OfferToPrepPath@CBrowseForFolder@@AEAAJPEAGK@Z @ 0x1802D095C (-_OfferToPrepPath@CBrowseForFolder@@AEAAJPEAGK@Z.c)
 *     ?_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z @ 0x1802D1F34 (-_ProcessEditChangeOnOK@CBrowseForFolder@@AEAAJH@Z.c)
 *     ?ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z @ 0x180305620 (-ShowAdminInfoUrlIfConfigured@@YAIPEAUHWND__@@PEBG@Z.c)
 *     ?HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z @ 0x1803F6600 (-HandleEvent@CHWShellExecute@@UEAAJPEBG00@Z.c)
 *     ?_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVARIANT@@12HPEAPEAUICondition@@@Z @ 0x180419538 (-_CreateDateTimeConditionRange@@YAJAEBU_tagpropertykey@@W4tagCONDITION_OPERATION@@AEBUtagPROPVAR.c)
 *     ?GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z @ 0x1804322F0 (-GetToolTipText@CTravelLog@@UEAAJPEAUIUnknown@@HHPEAGK@Z.c)
 *     ?GetURL@CTravelEntry@@UEAAJPEAPEAG@Z @ 0x1804323F0 (-GetURL@CTravelEntry@@UEAAJPEAPEAG@Z.c)
 *     ?TravelToUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z @ 0x180432D10 (-TravelToUrl@CTravelLog@@UEAAJPEAUIUnknown@@IPEAG@Z.c)
 *     ?InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z @ 0x18043D970 (-InitTree@CRegTreeOptions@@UEAAJPEAUHWND__@@PEAUHKEY__@@PEBD2@Z.c)
 *     ?Tree_AddItem@@YAPEAU_TREEITEM@@PEAU1@PEBG0HPEAUHWND__@@PEAX1PEAH@Z @ 0x18043E1BC (-Tree_AddItem@@YAPEAU_TREEITEM@@PEAU1@PEBG0HPEAUHWND__@@PEAX1PEAH@Z.c)
 *     ?Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z @ 0x18043FBF0 (-Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z.c)
 *     ?GetDropDownStatus@CAutoComplete@@UEAAJPEAKPEAPEAG@Z @ 0x180441630 (-GetDropDownStatus@CAutoComplete@@UEAAJPEAKPEAPEAG@Z.c)
 *     ?_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z @ 0x1804421F4 (-_Append@CAutoComplete@@IEAAXAEBVCACString@@H@Z.c)
 *     ?_QuickEnter@CAutoComplete@@IEAAPEAGH@Z @ 0x180442D9C (-_QuickEnter@CAutoComplete@@IEAAPEAGH@Z.c)
 *     ?get_accName@CAutoComplete@@UEAAJUtagVARIANT@@PEAPEAG@Z @ 0x1804437D0 (-get_accName@CAutoComplete@@UEAAJUtagVARIANT@@PEAPEAG@Z.c)
 *     ?InvokeURLSearchHook@@YAJPEAUIURLSearchHook@@PEBGPEAGIPEAUISearchContext@@@Z @ 0x180444680 (-InvokeURLSearchHook@@YAJPEAUIURLSearchHook@@PEBGPEAGIPEAUISearchContext@@@Z.c)
 *     ?TryURLSearchHooks@@YAJPEBGPEAGIPEAUISearchContext@@@Z @ 0x1804452E0 (-TryURLSearchHooks@@YAJPEBGPEAGIPEAUISearchContext@@@Z.c)
 *     ?_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z @ 0x180445474 (-_GenDispNameFromPidl@CShellUrl@@AEAAJPEBG@Z.c)
 *     ?_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z @ 0x180445820 (-_GetNextPossibleSegment@CShellUrl@@AEAAJPEBGPEAPEBGPEAGKH@Z.c)
 *     ?_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x180445AD4 (-_IsNetworkServer@CShellUrl@@AEAAHPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?Initialize@CSharePointView@@QEAAJPEBG@Z @ 0x18047ADB8 (-Initialize@CSharePointView@@QEAAJPEBG@Z.c)
 *     ?_Navigate@CSharePointView@@AEAAJXZ @ 0x18047CBD0 (-_Navigate@CSharePointView@@AEAAJXZ.c)
 *     ?_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z @ 0x18047D2E0 (-_ProcessResult@CSharePointView@@AEAAJPEBDPEAGH1H@Z.c)
 *     ?_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ @ 0x1804C1D70 (-_LogDesktopSQM@CDesktopBrowser@@IEAAXXZ.c)
 *     ?EnumConnectionPoints@?$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEnumConnectionPoints@@@Z @ 0x1804D7630 (-EnumConnectionPoints@-$IConnectionPointContainerImpl@VCShellFolderViewOC@@@ATL@@UEAAJPEAPEAUIEn.c)
 *     ?_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z @ 0x1804DB378 (-_AtlVerifyStackAvailable@_ATL_SAFE_ALLOCA_IMPL@ATL@@YA_N_K@Z.c)
 *     ?InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z @ 0x1804DCEC0 (-InvokeCommand@CNewMenu@@UEAAJPEAU_CMINVOKECOMMANDINFO@@@Z.c)
 *     ?SHPropertyBag_ReadIcon@@YAJPEAUIPropertyBag@@HIPEAGIPEAH@Z @ 0x1804EA214 (-SHPropertyBag_ReadIcon@@YAJPEAUIPropertyBag@@HIPEAGIPEAH@Z.c)
 *     ??R_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@XZ @ 0x1804F2AB8 (--R_lambda_27adb98fefe0f53a7d9f503c1a3d0ba7_@@QEAA@XZ.c)
 *     ?_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z @ 0x1804F8DE0 (-_RefreshRemoteWallpaperCache@CTranscodedImage@@IEAAJPEBG@Z.c)
 *     ??$ReportFailure_CaughtException@$02@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z @ 0x1804FAA00 (--$ReportFailure_CaughtException@$02@details@wil@@YAJPEAXIPEBD110W4SupportedExceptions@1@@Z.c)
 *     ?DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z @ 0x180510370 (-DeleteEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG@Z.c)
 *     ?RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z @ 0x180510560 (-RenameEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBG1@Z.c)
 *     ?SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z @ 0x180510670 (-SetEntry@CUserAssist@@UEAAJPEBU_GUID@@PEBGPEAUtagUEMINFO@@@Z.c)
 *     ?s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z @ 0x180511D70 (-s_Delete@CUADBLog@@KAJPEAXKPEAUNRWINFO@@@Z.c)
 *     ?_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z @ 0x18053D46C (-_InvokeInternetSearchExtension@@YAJPEBGPEAUHWND__@@@Z.c)
 *     ?LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ @ 0x180547938 (-LogMSEdgeInfo@ChangeDefaultBrowser@DefaultAssocTelemetry@@QEAAXXZ.c)
 *     ?IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x18055C3D8 (-IsLinkSafe@@YAHPEAUHWND__@@PEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 *     ?OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z @ 0x18055C6A4 (-OpenPidlOrderStream@@YAPEAUIStream@@PEBU_ITEMIDLIST_ABSOLUTE@@0PEBDK@Z.c)
 *     ?TranslateDriveLetterToDiskNumber@@YAKGPEAK@Z @ 0x180584238 (-TranslateDriveLetterToDiskNumber@@YAKGPEAK@Z.c)
 *     ?BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z @ 0x1805A64B4 (-BuildDavSendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1PEAK@Z.c)
 *     ?BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z @ 0x1805A6778 (-BuildDavVerifySendBuffer@@YAJPEAU_DAV_HTTP_SEND_BUFFER@@KPEBG1UURL_COMPONENTSW@@PEAK@Z.c)
 *     ?BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z @ 0x1805A6A34 (-BuildDavVerifySendBufferAndPost@@YAJPEAXPEBG1UURL_COMPONENTSW@@@Z.c)
 *     ?BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z @ 0x1805A6B78 (-BuildSharepointPathAndQuery@@YAJPEBG0000PEAG_K@Z.c)
 *     ?Compress@@YAJPEBG_KPEAPEAG@Z @ 0x1805E397C (-Compress@@YAJPEBG_KPEAPEAG@Z.c)
 * Callees:
 *     <none>
 */

unsigned __int64 __fastcall alloca_probe()
{
  unsigned __int64 result; // rax
  char *v1; // r10
  char *StackLimit; // r11
  char v3; // [rsp+18h] [rbp+8h] BYREF

  v1 = &v3 - result;
  if ( (unsigned __int64)&v3 < result )
    v1 = 0LL;
  StackLimit = (char *)NtCurrentTeb()->NtTib.StackLimit;
  if ( v1 < StackLimit )
  {
    LOWORD(v1) = (unsigned __int16)v1 & 0xF000;
    do
    {
      StackLimit -= 4096;
      *StackLimit = 0;
    }
    while ( v1 != StackLimit );
  }
  return result;
}
