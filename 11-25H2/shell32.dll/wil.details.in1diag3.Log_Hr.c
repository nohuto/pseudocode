/*
 * XREFs of ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z
 * Callers:
 *     ??$_MigrateConsumerEntry_FirstMigration@$$A6AXPEBG@Z@@YA?AW4MigrationEntryResult@@AEBUConsumerMigrationContext@@PEAUIQuerySource@@PEBGA6AX2@Z@Z
 *     ??$_MigrateConsumerEntry_Rotation@$$A6AXPEBG@Z@@YA?AW4MigrationEntryResult@@AEBUConsumerMigrationContext@@PEAUIQuerySource@@PEAUHKEY__@@PEBG3AEBV?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@A6AX3@Z@Z
 *     ?_Init@CBasicWallpaperWindow@@AEAAJXZ
 *     ?_InitMenuPopup@CNewMenu@@AEAAHPEAUHMENU__@@@Z
 *     ?_RefreshDisplayConfigForMonitor@CMultimonWallpaperState@@SAJPEAUREFRESH_DISPLAY_CONFIG_DATA@1@PEAUHMONITOR__@@UtagRECT@@PEBGI@Z
 *     ?ActivateForDeviceAutoPlayThreadProc@CAutoplayHandler@@SAKPEAX@Z
 *     ?CreateViewWindow3@CDefView@@UEAAJPEAUIShellBrowser@@PEAUIShellView@@KW4FOLDERFLAGS@@2W4FOLDERVIEWMODE@@PEBU_GUID@@PEBUtagRECT@@PEAPEAUHWND__@@@Z
 *     ?Drop@CFSDropTarget@@UEAAJPEAUIDataObject@@KU_POINTL@@PEAK@Z
 *     ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z
 *     ?s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z
 *     ?s_GetCachePath@CWallpaperRenderer@@SAJPEAGI@Z
 *     ?ScaleSpotlightImageHelper@CWallpaperRenderer@@QEAAJPEBGPEBUtagRECT@@PEAUIStream@@@Z
 *     ?SubmitVisuals@PaintBatch@@AEAAXXZ
 *     ?TryGetStagedPackagePathByFullNameAlloc@Common@ShellMRTHelper@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@PEBG_N@Z
 *     ?TryMakeSharedComposition@Composition@@SA?AV?$shared_ptr@VComposition@@@std@@XZ
 *     ?v_AllowVerb@CTaskbandPin@@MEAAHI@Z
 *     _CDesktopWatermark::s_IsMachineUnsupported_::_1_::catch$2
 *     _lambda_c9fd1312adcaacb987ba558ac1f7a826_::operator()
 *     _PaintBatch::ApplyMonitorBrush_::_1_::catch$134
 * Callees:
 *     ??$ReportFailure_Hr@$01@details@wil@@YAXPEAXIPEBD110J@Z
 */

__int64 __fastcall wil::details::in1diag3::Log_Hr(wil::details::in1diag3 *this, __int64 a2, __int64 a3, const char *a4)
{
  unsigned int v4; // ebx
  wil::details *v6; // [rsp+30h] [rbp-18h]
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v4 = (unsigned int)a4;
  LODWORD(v6) = (_DWORD)a4;
  wil::details::ReportFailure_Hr<2>((__int64)this, a2, a3, 0LL, 0LL, retaddr, v6);
  return v4;
}
