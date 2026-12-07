/*
 * XREFs of ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 * Callers:
 *     ??$_tlgWriteActivityAutoStop@$0A@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ??$_tlgWriteActivityAutoStop@$0CAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ??$_tlgWriteActivityAutoStop@$0EAAAAAAAAAAA@$04@@YAXPEBU_tlgProvider_t@@PEBU_GUID@@@Z
 *     ?AttemptedCompleteIndexerCheck@StatusBarModuleTelemetry@@SAXXZ
 *     ?AutoCompleteSelected@RunDialogLoggingTelemetry@@SAXXZ
 *     ?Cancel@RunDialogLoggingTelemetry@@SAXXZ
 *     ?DefView_CleanupAfterContextMenu@FileExplorerTelemetry@@SAXXZ
 *     ?Drop@RunDialogLoggingTelemetry@@SAXXZ
 *     ?GridSizeChangeFromContextMenu@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?GridSizeChangeFromKeyboard@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?GridSizeChangeFromScroll@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?GridSizeChangeFromZoom@DesktopIconLayoutTelemetry@@SAXXZ
 *     ?HomegroupExplorerNavigation@HomegroupTelemetry@@SAXXZ
 *     ?LibraryQueryFolder_CreateFilterCondition@LibraryQueryFolderTelemetry@@SAXXZ
 *     ?LibraryQueryFolder_GetAttributesOf@LibraryQueryFolderTelemetry@@SAXXZ
 *     ?LibraryQueryFolder_Initialize@LibraryQueryFolderTelemetry@@SAXXZ
 *     ?LibraryQueryFolder_Load@LibraryQueryFolderTelemetry@@SAXXZ
 *     ?LibraryQueryFolder_NoSourcesInScopeLibrary@LibraryQueryFolderTelemetry@@SAXXZ
 *     ?NoElementOnRefreshBackgroundColor@DuiFrameTelemetry@@SAXXZ
 *     ?OnDemandFolder_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ
 *     ?OnDemandZip_NavPaneNavigation@CloudFilesTelemetry@@SAXXZ
 *     ?OOBECriticalFailure@ShellInfraCriticalFailureProvider@@SAXXZ
 *     ?ProgressAggregratorTelemetry_DelayProgressStart@ProgressAggregratorTelemetry@@SAXXZ
 *     ?Repaint@DesktopWallpaperTelemetry@@SAXXZ
 *     ?RestoreMessageRecieved@DesktopWallpaperTelemetry@@SAXXZ
 *     ?ShellNew_CentennialCacheReset@FileExplorerTelemetry@@SAXXZ
 *     ?Submitting@DesktopWallpaperTelemetry@@SAXXZ
 *     ?WallpaperUpdatedViaUpdateImageToSystemSetting@DesktopPersonalizationTelemetry@@SAXXZ
 *     ?WallpaperUpdateImageDone@DesktopWallpaperTelemetry@@SAXXZ
 *     ?WallpaperUpdateImageEnter@DesktopWallpaperTelemetry@@SAXXZ
 * Callees:
 *     __security_check_cookie
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3)
{
  ULONGLONG v3; // rax
  unsigned __int16 *v4; // rdx
  EVENT_DESCRIPTOR v6; // [rsp+38h] [rbp-40h] BYREF
  _EVENT_DATA_DESCRIPTOR v7; // [rsp+48h] [rbp-30h] BYREF
  unsigned __int16 *v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+60h] [rbp-18h]
  int v10; // [rsp+64h] [rbp-14h]

  *(_DWORD *)&v6.Id = *a2 << 24;
  *(_DWORD *)&v6.Level = *(unsigned __int16 *)(a2 + 1);
  v3 = *(_QWORD *)(a2 + 3);
  v4 = (unsigned __int16 *)(a2 + 11);
  v6.Keyword = v3;
  v7.Ptr = *(_QWORD *)(a1 + 8);
  v7.Size = *(unsigned __int16 *)v7.Ptr;
  LODWORD(v3) = *v4;
  v7.Reserved = 2;
  v8 = v4;
  v9 = v3;
  v10 = 1;
  return EtwEventWriteTransfer(*(_QWORD *)(a1 + 32), &v6, a3, 0LL, 2u, &v7);
}
