/*
 * XREFs of ?WatchCurrentThread@CoCreateInstanceAsSystemTelemetry@@SA?AVActivityThreadWatcher@wil@@PEBD@Z @ 0x18021BC64
 * Callers:
 *     ?CreateInstance@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x1801D3650 (-CreateInstance@CreateObjectTaskServer@@UEAAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z @ 0x18005198C (--0ActivityThreadWatcher@wil@@QEAA@PEAUIFailureCallback@details@1@PEBD@Z.c)
 *     ?get@?$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAAPEAVCoCreateInstanceAsSystemTelemetry@@P6AXXZ@Z @ 0x18021BCA4 (-get@-$static_lazy@VCoCreateInstanceAsSystemTelemetry@@@details@wil@@QEAAPEAVCoCreateInstanceAsS.c)
 */

wil::ActivityThreadWatcher *__fastcall CoCreateInstanceAsSystemTelemetry::WatchCurrentThread(
        wil::ActivityThreadWatcher *a1,
        const char *a2,
        __int64 a3)
{
  struct wil::details::IFailureCallback *v5; // rax

  v5 = (struct wil::details::IFailureCallback *)wil::details::static_lazy<CoCreateInstanceAsSystemTelemetry>::get(
                                                  a1,
                                                  _lambda_1ed552633946a27b818d04b3bf9896b5_::_lambda_invoker_cdecl_,
                                                  a3);
  wil::ActivityThreadWatcher::ActivityThreadWatcher(a1, v5, a2);
  return a1;
}
