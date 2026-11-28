/*
 * XREFs of ?InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ @ 0x1800E41F0
 * Callers:
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x180076354 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     ??1Completer@?$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAA@XZ @ 0x1800E419C (--1Completer@-$static_lazy@VDesktopWallpaperTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x1800E4388 (--1Completer@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ @ 0x1800E47EC (--1Completer@-$static_lazy@VFileExplorerTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAA@XZ @ 0x1802D816C (--1Completer@-$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEA.c)
 *     ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ @ 0x180347F90 (--1Completer@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAA@XZ @ 0x18046624C (--1Completer@-$static_lazy@VDesktopIconLayoutTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QEAA@XZ @ 0x1804A7C24 (--1Completer@-$static_lazy@VTaskbarPinningTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAA@XZ @ 0x1804ECD2C (--1Completer@-$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAA@XZ.c)
 *     ??1Completer@?$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAA@XZ @ 0x180545BB8 (--1Completer@-$static_lazy@VDefaultAssocTelemetry@@@details@wil@@QEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::TraceLoggingProvider::InternalInitialize(wil::TraceLoggingProvider *this)
{
  __int64 v1; // rax
  void (*v2)(void); // rax

  v1 = *(_QWORD *)this;
  *((_DWORD *)this + 5) = 1;
  v2 = *(void (**)(void))(v1 + 8);
  if ( (char *)v2 == (char *)FileExplorerTelemetryDesktop::Initialize )
    FileExplorerTelemetryDesktop::Initialize(this);
  else
    v2();
}
