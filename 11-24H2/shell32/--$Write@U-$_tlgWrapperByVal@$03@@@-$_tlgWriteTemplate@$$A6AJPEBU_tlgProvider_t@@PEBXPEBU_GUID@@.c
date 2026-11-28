/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180157828
 * Callers:
 *     ??$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z @ 0x1800B8EA4 (--$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z.c)
 *     ??$BannerInitFailed@AEBJ@BannerTelemetry@@SAXAEBJ@Z @ 0x18016D8BC (--$BannerInitFailed@AEBJ@BannerTelemetry@@SAXAEBJ@Z.c)
 *     ??$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z @ 0x1801888CC (--$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z.c)
 *     ??$ShellNew_CachedCentennialItemsRetrieved@_K@FileExplorerTelemetry@@SAX$$QEA_K@Z @ 0x1801B4308 (--$ShellNew_CachedCentennialItemsRetrieved@_K@FileExplorerTelemetry@@SAX$$QEA_K@Z.c)
 *     ??$ProgressAggregratorTelemetry_StopTarget@AEAI@ProgressAggregratorTelemetry@@SAXAEAI@Z @ 0x18020F8C8 (--$ProgressAggregratorTelemetry_StopTarget@AEAI@ProgressAggregratorTelemetry@@SAXAEAI@Z.c)
 *     ??$InvalidDeviceDetected@AEBJ@DesktopWallpaperTelemetry@@SAXAEBJ@Z @ 0x18022A698 (--$InvalidDeviceDetected@AEBJ@DesktopWallpaperTelemetry@@SAXAEBJ@Z.c)
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z @ 0x180230598 (--$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z.c)
 *     ??$LibraryQueryFolder_FailedToCreateFilterCondition@AEBJ@LibraryQueryFolderTelemetry@@SAXAEBJ@Z @ 0x180231028 (--$LibraryQueryFolder_FailedToCreateFilterCondition@AEBJ@LibraryQueryFolderTelemetry@@SAXAEBJ@Z.c)
 *     ??$WallpaperPaintEnter@AEAI@DesktopWallpaperTelemetry@@SAXAEAI@Z @ 0x180234E48 (--$WallpaperPaintEnter@AEAI@DesktopWallpaperTelemetry@@SAXAEAI@Z.c)
 *     ??$WallpaperPaintDone@AEAI@DesktopWallpaperTelemetry@@SAXAEAI@Z @ 0x180235004 (--$WallpaperPaintDone@AEAI@DesktopWallpaperTelemetry@@SAXAEAI@Z.c)
 *     ??$IconOverlayHandlers_SizeLimitExceed@H@CloudFilesTelemetry@@SAX$$QEAH@Z @ 0x1802C3B78 (--$IconOverlayHandlers_SizeLimitExceed@H@CloudFilesTelemetry@@SAX$$QEAH@Z.c)
 *     ??$NotifyHomeFolderUpdated@I@FileExplorerTelemetry@@SAX$$QEAI@Z @ 0x180366DB8 (--$NotifyHomeFolderUpdated@I@FileExplorerTelemetry@@SAX$$QEAI@Z.c)
 *     ??$EmptyRecycleBin@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z @ 0x1803E02B8 (--$EmptyRecycleBin@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z.c)
 *     ??$LibraryQueryFolder_FailedToFetchFolderScopeLocations@AEBJ@LibraryQueryFolderTelemetry@@SAXAEBJ@Z @ 0x1804576CC (--$LibraryQueryFolder_FailedToFetchFolderScopeLocations@AEBJ@LibraryQueryFolderTelemetry@@SAXAEB.c)
 *     ??$LibraryQueryFolder_IndexerIsScopeInQueue@AEBJ@LibraryQueryFolderTelemetry@@SAXAEBJ@Z @ 0x18045770C (--$LibraryQueryFolder_IndexerIsScopeInQueue@AEBJ@LibraryQueryFolderTelemetry@@SAXAEBJ@Z.c)
 *     ??$ChangeExplorerLaunch@AEAK@FileExplorerTelemetry@@SAXAEAK@Z @ 0x1804C44C8 (--$ChangeExplorerLaunch@AEAK@FileExplorerTelemetry@@SAXAEAK@Z.c)
 *     ??$WallpaperTranscodeDone@AEAJ@DesktopWallpaperTelemetry@@SAXAEAJ@Z @ 0x1804F2104 (--$WallpaperTranscodeDone@AEAJ@DesktopWallpaperTelemetry@@SAXAEAJ@Z.c)
 *     ??$BannerAddFailed@AEBJ@BannerTelemetry@@SAXAEBJ@Z @ 0x18059CAE0 (--$BannerAddFailed@AEBJ@BannerTelemetry@@SAXAEBJ@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

ULONG __fastcall _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        __int64 a1,
        unsigned __int8 *a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  ULONGLONG v5; // rax
  unsigned __int16 *v6; // rdx
  EVENT_DESCRIPTOR EventDescriptor; // [rsp+38h] [rbp-48h] BYREF
  unsigned __int16 *UserData; // [rsp+48h] [rbp-38h] BYREF
  int v10; // [rsp+50h] [rbp-30h]
  int v11; // [rsp+54h] [rbp-2Ch]
  unsigned __int16 *v12; // [rsp+58h] [rbp-28h]
  int v13; // [rsp+60h] [rbp-20h]
  int v14; // [rsp+64h] [rbp-1Ch]
  __int64 v15; // [rsp+68h] [rbp-18h]
  int v16; // [rsp+70h] [rbp-10h]
  int v17; // [rsp+74h] [rbp-Ch]

  v17 = 0;
  v15 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v5 = *(_QWORD *)(a2 + 3);
  v6 = (unsigned __int16 *)(a2 + 11);
  EventDescriptor.Keyword = v5;
  UserData = *(unsigned __int16 **)(a1 + 8);
  v16 = 4;
  v10 = *UserData;
  v13 = *v6;
  v12 = v6;
  v11 = 2;
  v14 = 1;
  return EtwEventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, 0LL, 0LL, 3u, (PEVENT_DATA_DESCRIPTOR)&UserData);
}
