/*
 * XREFs of _Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfiedWorker_::_1_::catch$16 @ 0x1803858E1
 * Callers:
 *     <none>
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?ResultFromCaughtException@wil@@YAJXZ @ 0x18019D85C (-ResultFromCaughtException@wil@@YAJXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::ServiceStatusFilterDef::IsSatisfiedWorker_::_1_::catch_16(
        wil *a1,
        __int64 a2)
{
  unsigned int v3; // ebx
  unsigned int *v4; // rcx

  v3 = wil::ResultFromCaughtException(a1);
  wil::details::in1diag3::Log_Hr(
    *(wil::details::in1diag3 **)(a2 + 104),
    (void *)0xA4,
    (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\servicestatusfilter.cpp",
    (const char *)v3);
  v4 = *(unsigned int **)(a2 + 48);
  *v4 = v3;
  v4[1] = 0;
  return 0LL;
}
