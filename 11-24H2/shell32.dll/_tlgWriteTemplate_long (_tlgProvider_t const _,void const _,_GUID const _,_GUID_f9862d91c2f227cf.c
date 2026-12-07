/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@@Z
 * Callers:
 *     ?ItemsFromViewAreOffscreen@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXI@Z
 *     ?StartActivity@ActionSourcePerf@FileExplorerPerf@@QEAAXXZ
 *     ?StartActivity@AreAllItemsAvailable@FileExplorerTelemetry@@QEAAXXZ
 *     ?StartActivity@BurnDisc@Shell32LoggingTelemetry@@QEAAXXZ
 *     ?StartActivity@CommandHandlerInvokePerf@FileExplorerPerf@@QEAAXXZ
 *     ?StartActivity@DataModelLoad@BannerTelemetry@@QEAAXXZ
 *     ?StartActivity@DefView_Filter@FileExplorerTelemetry@@QEAAXXZ
 *     ?StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXXZ
 *     ?StartActivity@DragDrop@FileExplorerTelemetry@@QEAAXXZ
 *     ?StartActivity@FilePreviewGeneration@FileExplorerTelemetry@@QEAAXXZ
 *     ?StartActivity@FormatDialog@Shell32LoggingTelemetry@@QEAAXXZ
 *     ?StartActivity@FormatDiscUdf@Shell32LoggingTelemetry@@QEAAXXZ
 *     ?StartActivity@HandleAssociationChange@IconCacheTelemetry@@QEAAXXZ
 *     ?StartActivity@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ
 *     ?StartActivity@Initialization@BannerTelemetry@@QEAAXXZ
 *     ?StartActivity@InitializeCache@IconCacheTelemetry@@QEAAXXZ
 *     ?StartActivity@ItemsUnavailableDialog@CloudFilesTelemetry@@QEAAXXZ
 *     ?StartActivity@LoadCache@IconCacheTelemetry@@QEAAXXZ
 *     ?StartActivity@LowDisk@Shell32LoggingTelemetry@@QEAAXXZ
 *     ?StartActivity@OnCreateDesktopApiSurface@DesktopWallpaperTelemetry@@QEAAXXZ
 *     ?StartActivity@OpenWithMenuInitMenuPopup@OpenWithTelemetry@@QEAAXXZ
 *     ?StartActivity@OpenWithMenuInvokeCommand@OpenWithTelemetry@@QEAAXXZ
 *     ?StartActivity@PersistFrequentOrdering@FileExplorerTelemetry@@QEAAXXZ
 *     ?StartActivity@PinningActivity@TaskbarPinningTelemetry@@QEAAXXZ
 *     ?StartActivity@s_SetWallpaperToInternalFile@DesktopWallpaperTelemetry@@QEAAXXZ
 *     ?StartActivity@SaveCache@IconCacheTelemetry@@QEAAXXZ
 *     ?StartActivity@SendTo@FileExplorerTelemetry@@QEAAXXZ
 *     ?StartActivity@SetDesktopWallpaper@DesktopWallpaperTelemetry@@QEAAXXZ
 *     ?StartActivity@SetShowRecommendations@FileExplorerTelemetry@@QEAAXXZ
 *     ?StartActivity@SetSlideShow@DesktopWallpaperTelemetry@@QEAAXXZ
 *     ?StartActivity@SetWallpaper@DesktopWallpaperTelemetry@@QEAAXXZ
 *     ?StartActivity@SetWallpaperNoGP@DesktopWallpaperTelemetry@@QEAAXXZ
 *     ?StartActivity@Shell_Favorites_QueryLinksActivity@FavoritesTelemetry@@QEAAXXZ
 *     ?StartActivity@Shell_Favorites_RibbonActivity@FavoritesTelemetry@@QEAAXXZ
 *     ?StartActivity@ShellNew_CentennialCacheGeneration@FileExplorerTelemetry@@QEAAXXZ
 *     ?StartActivity@ShellNewContextFileCreate@FileExplorerTelemetry@@QEAAXXZ
 *     ?StartActivity@ShellNewContextMenuCreate@FileExplorerTelemetry@@QEAAXXZ
 *     ?StartActivity@SpotlightIconPositioning@DesktopIconLayoutTelemetry@@QEAAXXZ
 *     ?StartActivity@TaskbarLayoutAppendDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ
 *     ?StartActivity@TaskbarLayoutPrependDefaultActivity@TaskbarFlexibleLayoutTelemetry@@QEAAXXZ
 *     ?StartActivity@TaskServerDelegateStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ
 *     ?StartActivity@TaskServerDelegateStop@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ
 *     ?StartActivity@TaskServerStart@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ
 *     ?StartActivity@TaskServerStop@CoCreateInstanceAsSystemTelemetry@@QEAAXXZ
 *     ?StartActivity@TempProfileWarningActivity@PostBootReminderTelemetry@@QEAAXXZ
 *     ?StartActivity@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEAAXXZ
 * Callees:
 *     __security_check_cookie
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        const GUID *a3,
        const GUID *a4,
        __int64 a5,
        __int64 a6)
{
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-21h] BYREF
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+50h] [rbp-9h] BYREF
  unsigned __int8 *v9; // [rsp+60h] [rbp+7h]
  int v10; // [rsp+68h] [rbp+Fh]
  int v11; // [rsp+6Ch] [rbp+13h]
  __int64 v12; // [rsp+70h] [rbp+17h]
  int v13; // [rsp+78h] [rbp+1Fh]
  int v14; // [rsp+7Ch] [rbp+23h]
  __int64 v15; // [rsp+80h] [rbp+27h]
  int v16; // [rsp+88h] [rbp+2Fh]
  int v17; // [rsp+8Ch] [rbp+33h]

  v17 = 0;
  v14 = 0;
  v15 = a6;
  v12 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  EventDescriptor.Keyword = *(_QWORD *)(a2 + 3);
  UserData.Ptr = *(_QWORD *)(a1 + 8);
  v16 = 4;
  v13 = 8;
  UserData.Size = *(unsigned __int16 *)UserData.Ptr;
  v10 = *(unsigned __int16 *)(a2 + 11);
  v9 = a2 + 11;
  UserData.Reserved = 2;
  v11 = 1;
  return EtwEventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, a3, a4, 4u, &UserData);
}
