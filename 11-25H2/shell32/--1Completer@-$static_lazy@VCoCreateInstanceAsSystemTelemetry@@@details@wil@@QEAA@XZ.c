/*
 * XREFs of ??1Completer@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAA@XZ @ 0x18034F520
 * Callers:
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemTelemetry@@P6AXXZ@Z @ 0x180218EA0 (-get@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAAPEAVCoCreateInstanceAsS.c)
 * Callees:
 *     ?InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ @ 0x1800E22B0 (-InternalInitialize@TraceLoggingProvider@wil@@AEAAXXZ.c)
 *     ?Provider@CoCreateInstanceAsSystemTaskServerLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1801272F0 (-Provider@CoCreateInstanceAsSystemTaskServerLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

BOOL __fastcall wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rbx

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v2[2].Ptr = CoCreateInstanceAsSystemTaskServerLogging::Provider(a1);
    LOBYTE(v2[3].Ptr) = 0;
    wil::TraceLoggingProvider::InternalInitialize((wil::TraceLoggingProvider *)&v2[1]);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
