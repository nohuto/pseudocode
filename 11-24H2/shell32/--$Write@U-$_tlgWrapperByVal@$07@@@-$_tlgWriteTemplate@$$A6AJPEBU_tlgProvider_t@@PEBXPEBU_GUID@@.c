/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x1800B8098
 * Callers:
 *     ??$DVDropTargetDragLeave@AEAPEAUIItem@@@DefViewTelemetry@@SAXAEAPEAUIItem@@@Z @ 0x1801BDED4 (--$DVDropTargetDragLeave@AEAPEAUIItem@@@DefViewTelemetry@@SAXAEAPEAUIItem@@@Z.c)
 *     ?ShellNew_CentennialGetEntriesTimeout@FileExplorerTelemetry@@SAXXZ @ 0x180232B48 (-ShellNew_CentennialGetEntriesTimeout@FileExplorerTelemetry@@SAXXZ.c)
 *     ?DesktopSpotlightPresenterFailed@DesktopWallpaperTelemetry@@SAXXZ @ 0x1802DBC84 (-DesktopSpotlightPresenterFailed@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?FriendlyDateOptionShown@FolderOptionsTelemetry@@SAXXZ @ 0x18043D844 (-FriendlyDateOptionShown@FolderOptionsTelemetry@@SAXXZ.c)
 *     ?SpotlightFlyoutOnIconHovered@DesktopIconLayoutTelemetry@@SAXXZ @ 0x18046B23C (-SpotlightFlyoutOnIconHovered@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?SpotlightIconDoubleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ @ 0x18046B28C (-SpotlightIconDoubleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?SpotlightIconManuallyMoved@DesktopIconLayoutTelemetry@@SAXXZ @ 0x18046B2DC (-SpotlightIconManuallyMoved@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?SpotlightIconSingleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ @ 0x18046B32C (-SpotlightIconSingleClickLaunch@DesktopIconLayoutTelemetry@@SAXXZ.c)
 *     ?SpotlightInfoTipShowed@DesktopWallpaperTelemetry@@SAXXZ @ 0x18046B37C (-SpotlightInfoTipShowed@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ @ 0x1804ACEC0 (-LegacyBrowserUpgrade@TaskbarFlexibleLayoutTelemetry@@SAXXZ.c)
 *     ?NonSecureBootToastSent@ShieldProviderServiceTelemetry@@SAXXZ @ 0x1804BF9A0 (-NonSecureBootToastSent@ShieldProviderServiceTelemetry@@SAXXZ.c)
 *     ?RestorationOfTabsInitiatedAtLogon_@FileExplorerTabsRestoreTelemetry@@QEBAXXZ @ 0x1804C0770 (-RestorationOfTabsInitiatedAtLogon_@FileExplorerTabsRestoreTelemetry@@QEBAXXZ.c)
 *     ?SpotlightSwitchedToNextCreative@DesktopWallpaperTelemetry@@SAXXZ @ 0x1804F0B80 (-SpotlightSwitchedToNextCreative@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?WallpaperTranscodeFallbackUsed@DesktopWallpaperTelemetry@@SAXXZ @ 0x1804F75DC (-WallpaperTranscodeFallbackUsed@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?InvalidArguments_SetSpotlightContent@DesktopWallpaperTelemetry@@SAXXZ @ 0x1804FDAC4 (-InvalidArguments_SetSpotlightContent@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?SpotlightDefaultWallpaper@DesktopWallpaperTelemetry@@SAXXZ @ 0x1804FFE68 (-SpotlightDefaultWallpaper@DesktopWallpaperTelemetry@@SAXXZ.c)
 *     ?SpotlightIconPlacedBackTopRightForAllUsers@DesktopIconLayoutTelemetry@@SAXXZ @ 0x1805A1F34 (-SpotlightIconPlacedBackTopRightForAllUsers@DesktopIconLayoutTelemetry@@SAXXZ.c)
 * Callees:
 *     _tlgWriteTransfer_EtwEventWriteTransfer @ 0x1800B7EE4 (_tlgWriteTransfer_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _BYTE v6[32]; // [rsp+30h] [rbp-48h] BYREF
  __int64 v7; // [rsp+50h] [rbp-28h]
  int v8; // [rsp+58h] [rbp-20h]
  int v9; // [rsp+5Ch] [rbp-1Ch]

  v9 = 0;
  v7 = a5;
  v8 = 8;
  return tlgWriteTransfer_EtwEventWriteTransfer(a1, a2, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)v6);
}
