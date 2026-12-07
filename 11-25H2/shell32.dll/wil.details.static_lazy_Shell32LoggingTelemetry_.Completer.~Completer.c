/*
 * XREFs of ??1Completer@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAA@XZ
 * Callers:
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AXXZ@Z
 * Callees:
 *     ?InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ
 *     ?Provider@Shell32Logging@@SAPEBU_tlgProvider_t@@XZ
 */

BOOL __fastcall wil::details::static_lazy<Shell32LoggingTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v3; // rbx

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v3 = *(LPINIT_ONCE *)a1;
    v3[2].Ptr = Shell32Logging::Provider(a1);
    LOBYTE(v3[3].Ptr) = 0;
    wil::TraceLoggingProvider::InternalInitialize((wil::TraceLoggingProvider *)&v3[1]);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
