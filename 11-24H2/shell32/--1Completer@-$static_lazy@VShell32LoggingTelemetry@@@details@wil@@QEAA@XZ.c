/*
 * XREFs of ??1Completer@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAA@XZ @ 0x1800E4388
 * Callers:
 *     ?get@?$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AXXZ@Z @ 0x18008C980 (-get@-$static_lazy@VShell32LoggingTelemetry@@@details@wil@@QEAAPEAVShell32LoggingTelemetry@@P6AX.c)
 * Callees:
 *     ?Provider@Shell32Logging@@SAPEBU_tlgProvider_t@@XZ @ 0x18008CAA8 (-Provider@Shell32Logging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ?InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ @ 0x1800E41F0 (-InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ.c)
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
