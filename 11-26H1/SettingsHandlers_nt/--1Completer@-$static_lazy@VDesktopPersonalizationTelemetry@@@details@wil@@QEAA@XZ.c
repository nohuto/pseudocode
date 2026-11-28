/*
 * XREFs of ??1Completer@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAA@XZ @ 0x18019A8BC
 * Callers:
 *     ?get@?$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizationTelemetry@@P6AXXZ@Z @ 0x18019D894 (-get@-$static_lazy@VDesktopPersonalizationTelemetry@@@details@wil@@QEAAPEAVDesktopPersonalizatio.c)
 * Callees:
 *     ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationLogging@@P6AXXZ@Z @ 0x18019D7CC (-get@-$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationL.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18028D010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

BOOL __fastcall wil::details::static_lazy<DesktopPersonalizationTelemetry>::Completer::~Completer(__int64 a1)
{
  LPINIT_ONCE v2; // rbx
  _RTL_RUN_ONCE v3; // rdx
  _RTL_RUN_ONCE v4; // rax

  if ( !*(_DWORD *)(a1 + 8) )
  {
    v2 = *(LPINIT_ONCE *)a1;
    v3.Ptr = *(PVOID *)(wil::details::static_lazy<DesktopPersonalizationLogging>::get(
                          a1,
                          _lambda_74b04fc8804a52d048babdf78391f8d5_::_lambda_invoker_cdecl_)
                      + 8);
    v4.Ptr = v2[1].Ptr;
    v2[2].Ptr = v3.Ptr;
    LOBYTE(v2[3].Ptr) = 0;
    HIDWORD(v2[3].Ptr) = 1;
    (*((void (__fastcall **)(LPINIT_ONCE))v4.Ptr + 1))(v2 + 1);
  }
  return InitOnceComplete(*(LPINIT_ONCE *)a1, *(_DWORD *)(a1 + 8), (LPVOID)(*(_QWORD *)a1 + 8LL));
}
