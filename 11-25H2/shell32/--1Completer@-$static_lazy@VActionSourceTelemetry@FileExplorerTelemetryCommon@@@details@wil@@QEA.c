/*
 * XREFs of ??1Completer@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAA@XZ @ 0x1802DADBC
 * Callers:
 *     ?get@?$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVActionSourceTelemetry@FileExplorerTelemetryCommon@@P6AXXZ@Z @ 0x18020B404 (-get@-$static_lazy@VActionSourceTelemetry@FileExplorerTelemetryCommon@@@details@wil@@QEAAPEAVAct.c)
 * Callees:
 *     ?InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ @ 0x1800E22B0 (-InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ.c)
 *     ?Provider@FileExplorerLogging@FileExplorerTelemetryCommon@@SAPEBU_tlgProvider_t@@XZ @ 0x18020C3F8 (-Provider@FileExplorerLogging@FileExplorerTelemetryCommon@@SAPEBU_tlgProvider_t@@XZ.c)
 */

BOOL __fastcall wil::details::static_lazy<FileExplorerTelemetryCommon::ActionSourceTelemetry>::Completer::~Completer(
        __int64 a1)
{
  LPINIT_ONCE v2; // rbx

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v2[2].Ptr = FileExplorerTelemetryCommon::FileExplorerLogging::Provider(a1);
    LOBYTE(v2[3].Ptr) = 0;
    wil::TraceLoggingProvider::InternalInitialize((wil::TraceLoggingProvider *)&v2[1]);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
