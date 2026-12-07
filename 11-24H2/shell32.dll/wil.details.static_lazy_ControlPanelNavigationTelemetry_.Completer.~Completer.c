/*
 * XREFs of ??1Completer@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?get@?$static_lazy@VBannerLogging@@@details@wil@@QEAAPEAVBannerLogging@@P6AXXZ@Z
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemTaskServerLogging@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemTaskServerLogging@@P6AXXZ@Z
 *     ?get@?$static_lazy@VControlPanelNavigationTelemetry@@@details@wil@@QEAAPEAVControlPanelNavigationTelemetry@@P6AXXZ@Z
 *     ?get@?$static_lazy@VDefaultAssocLogging@@@details@wil@@QEAAPEAVDefaultAssocLogging@@P6AXXZ@Z
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z
 *     ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationLogging@@P6AXXZ@Z
 *     ?get@?$static_lazy@VDesktopWallpaperProvider@@@details@wil@@QEAAPEAVDesktopWallpaperProvider@@P6AXXZ@Z
 *     ?get@?$static_lazy@VFileExplorerErrorFallback@@@details@wil@@QEAAPEAVFileExplorerErrorFallback@@P6AXXZ@Z
 *     ?get@?$static_lazy@VFileExplorerLogging@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVFileExplorerLogging@FileExplorerTelemetryCommon@@P6AXXZ@Z
 *     ?get@?$static_lazy@VFileExplorerPerf@@@details@wil@@QEAAPEAVFileExplorerPerf@@P6AXXZ@Z
 *     ?get@?$static_lazy@VHomegroupLogging@@@details@wil@@QEAAPEAVHomegroupLogging@@P6AXXZ@Z
 *     ?get@?$static_lazy@VLibraryLogging@@@details@wil@@QEAAPEAVLibraryLogging@@P6AXXZ@Z
 *     ?get@?$static_lazy@VMobilityExperienceLogging@Telemetry@MobilityExperience@@@details@wil@@QEAAPEAVMobilityExperienceLogging@Telemetry@MobilityExperience@@P6AXXZ@Z
 *     ?get@?$static_lazy@VMountPointTelemetry@@@details@wil@@QEAAPEAVMountPointTelemetry@@P6AXXZ@Z
 *     ?get@?$static_lazy@VOOBEHealthLogging@@@details@wil@@QEAAPEAVOOBEHealthLogging@@P6AXXZ@Z
 *     ?get@?$static_lazy@VPostBootReminderLogger@@@details@wil@@QEAAPEAVPostBootReminderLogger@@P6AXXZ@Z
 *     ?get@?$static_lazy@VProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@@details@wil@@QEAAPEAVProgrammableTaskbarTelemetryProvider@ProgrammableTaskbarTelemetry@@P6AXXZ@Z
 *     ?get@?$static_lazy@VPropertyThumbnailHandlerLogging@@@details@wil@@QEAAPEAVPropertyThumbnailHandlerLogging@@P6AXXZ@Z
 *     ?get@?$static_lazy@VRunDialogLogging@@@details@wil@@QEAAPEAVRunDialogLogging@@P6AXXZ@Z
 *     ?get@?$static_lazy@VShellInfraCriticalFailureProvider@@@details@wil@@QEAAPEAVShellInfraCriticalFailureProvider@@P6AXXZ@Z
 *     ?get@?$static_lazy@VShieldProviderServiceLogging@@@details@wil@@QEAAPEAVShieldProviderServiceLogging@@P6AXXZ@Z
 *     ?get@?$static_lazy@VTaskbarLogging@@@details@wil@@QEAAPEAVTaskbarLogging@@P6AXXZ@Z
 * Callees:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z
 */

BOOL __fastcall wil::details::static_lazy<ControlPanelNavigationTelemetry>::Completer::~Completer(
        _DWORD *a1,
        __int64 a2,
        void (*a3)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *))
{
  if ( !a1[2] )
  {
    wil::TraceLoggingProvider::Register(
      (wil::TraceLoggingProvider *)(*(_QWORD *)a1 + 8LL),
      *(char **)(*(_QWORD *)a1 + 32LL),
      a3);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, a1[2], (LPVOID)(*(_QWORD *)a1 + 8LL));
}
