/*
 * XREFs of ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z
 * Callers:
 *     ??$BannerAddFailed@AEBJ@BannerTelemetry@@SAXAEBJ@Z
 *     ??$BannerInitFailed@AEAJ@BannerTelemetry@@SAXAEAJ@Z
 *     ??$BannerSuppressed@I@BannerTelemetry@@SAX$$QEAI@Z
 *     ??$ChangeExplorerLaunch@AEAK@FileExplorerTelemetry@@SAXAEAK@Z
 *     ??$EmptyRecycleBin@AEAJ@Shell32LoggingTelemetry@@SAXAEAJ@Z
 *     ??$IconOverlayHandlers_RegistryQueried@AEAH@CloudFilesTelemetry@@SAXAEAH@Z
 *     ??$IconOverlayHandlers_SizeLimitExceed@H@CloudFilesTelemetry@@SAX$$QEAH@Z
 *     ??$InvalidDeviceDetected@AEBJ@DesktopWallpaperTelemetry@@SAXAEBJ@Z
 *     ??$LibraryQueryFolder_FailedToCreateFilterCondition@AEBJ@LibraryQueryFolderTelemetry@@SAXAEBJ@Z
 *     ??$LibraryQueryFolder_FailedToFetchFolderScopeLocations@AEBJ@LibraryQueryFolderTelemetry@@SAXAEBJ@Z
 *     ??$LibraryQueryFolder_IndexerIsScopeInQueue@AEBJ@LibraryQueryFolderTelemetry@@SAXAEBJ@Z
 *     ??$NotifyHomeFolderUpdated@I@FileExplorerTelemetry@@SAX$$QEAI@Z
 *     ??$ProgressAggregratorTelemetry_StopTarget@AEAI@ProgressAggregratorTelemetry@@SAXAEAI@Z
 *     ??$ShellNew_CachedCentennialItemsRetrieved@_K@FileExplorerTelemetry@@SAX$$QEA_K@Z
 *     ??$UserDragToRearrangeIcons@AEAI@DesktopIconLayoutTelemetry@@SAXAEAI@Z
 *     ??$WallpaperPaintDone@AEAI@DesktopWallpaperTelemetry@@SAXAEAI@Z
 *     ??$WallpaperPaintEnter@AEAI@DesktopWallpaperTelemetry@@SAXAEAI@Z
 *     ??$WallpaperTranscodeDone@AEAJ@DesktopWallpaperTelemetry@@SAXAEAJ@Z
 * Callees:
 *     __security_check_cookie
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
  _EVENT_DATA_DESCRIPTOR UserData; // [rsp+48h] [rbp-38h] BYREF
  unsigned __int16 *v10; // [rsp+58h] [rbp-28h]
  int v11; // [rsp+60h] [rbp-20h]
  int v12; // [rsp+64h] [rbp-1Ch]
  __int64 v13; // [rsp+68h] [rbp-18h]
  int v14; // [rsp+70h] [rbp-10h]
  int v15; // [rsp+74h] [rbp-Ch]

  v15 = 0;
  v13 = a5;
  *(_DWORD *)&EventDescriptor.Id = *a2 << 24;
  *(_DWORD *)&EventDescriptor.Level = *(unsigned __int16 *)(a2 + 1);
  v5 = *(_QWORD *)(a2 + 3);
  v6 = (unsigned __int16 *)(a2 + 11);
  EventDescriptor.Keyword = v5;
  UserData.Ptr = *(_QWORD *)(a1 + 8);
  v14 = 4;
  UserData.Size = *(unsigned __int16 *)UserData.Ptr;
  v11 = *v6;
  v10 = v6;
  UserData.Reserved = 2;
  v12 = 1;
  return EtwEventWriteTransfer(*(_QWORD *)(a1 + 32), &EventDescriptor, 0LL, 0LL, 3u, &UserData);
}
