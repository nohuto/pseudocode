/*
 * XREFs of McTemplateU0z_EtwEventWriteTransfer @ 0x1800EFEB8
 * Callers:
 *     ?_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z @ 0x1800B4378 (-_OnSearchComplete@CAutoComplete@@IEAAXPEAUSearchResults@@PEAU_DPA@@@Z.c)
 *     ?_StartCompletion@CAutoComplete@@IEAAXHH@Z @ 0x1800B497C (-_StartCompletion@CAutoComplete@@IEAAXHH@Z.c)
 *     ?_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z @ 0x1800F0CA0 (-_UpdateCompletion@CAutoComplete@@IEAAXPEBGHH@Z.c)
 *     ?RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z @ 0x180134514 (-RunInstallUninstallStubsWorker@@YAXPEBG0_N1@Z.c)
 *     ?RunPendingGPOs@@YAXXZ @ 0x1801348C8 (-RunPendingGPOs@@YAXXZ.c)
 *     ?Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIPropertyStore@@I@Z @ 0x180195E60 (-Begin@CPackageInstallStateStore@@UEAAJW4__MIDL_IWindowsStoreInstallProgress_0002@@PEBGPEAPEAUIP.c)
 *     ?s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z @ 0x1803008E8 (-s_LaunchDXP@CDeviceEventHandler@@SAJAEBU_GUID@@PEBG1HPEAH@Z.c)
 *     ?VerifyInformation@CApplicationTileInformation@@UEAAJXZ @ 0x18034A830 (-VerifyInformation@CApplicationTileInformation@@UEAAJXZ.c)
 *     ?_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z @ 0x18034B24C (-_PersistToStream@CApplicationTileInformation@@AEAAJPEAUIUnknown@@PEAUIStream@@@Z.c)
 *     ?_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z @ 0x18034B324 (-_SerializeAppInfo@CApplicationTileInformation@@AEAAJPEAUIStream@@W4SERIALIZE_INFO_TYPE@1@@Z.c)
 *     ?_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV?$CDSA@USEARCHRESULTAPPLET@CControlPanelCategoryModuleInner@@@@PEAVElement@DirectUI@@@Z @ 0x18035CA20 (-_AddRankedAppletsToPanel@CControlPanelCategoryModuleInner@@AEAAXPEAV-$CDSA@USEARCHRESULTAPPLET@.c)
 *     ?_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z @ 0x18035F684 (-_UpdateAppletModeLinks@CControlPanelNavModuleInner@@AEAAXPEAVCControlPanelNavLinks@@@Z.c)
 *     ?_StartSearch@CAutoComplete@@IEAAHPEBG@Z @ 0x1804434F0 (-_StartSearch@CAutoComplete@@IEAAHPEBG@Z.c)
 * Callees:
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800F01B4 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

__int64 __fastcall McTemplateU0z_EtwEventWriteTransfer(__int64 a1, __int64 a2, const wchar_t *a3)
{
  __int64 v3; // rax

  if ( a3 )
  {
    v3 = -1LL;
    do
      ++v3;
    while ( a3[v3] );
  }
  if ( !a3 )
    a3 = L"NULL";
  return McGenEventWrite_EtwEventWriteTransfer(L"NULL", a2, a3, 2LL);
}
