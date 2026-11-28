/*
 * XREFs of _Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch$1 @ 0x18037EB35
 * Callers:
 *     <none>
 * Callees:
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ @ 0x18022FC98 (-FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall __noreturn Microsoft::Diagnostics::ResultFromCaughtExceptionBase_::_1_::catch_1(__int64 a1, __int64 a2)
{
  const char *v3; // rax

  v3 = (const char *)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a2 + 48) + 8LL))(*(_QWORD *)(a2 + 48));
  wil::details::in1diag3::FailFast_UnexpectedMsg(
    *(wil::details::in1diag3 **)(a2 + 72),
    (void *)0x2D,
    (__int64)"onecore\\base\\telemetry\\utc\\include\\WilHelpers.h",
    "%hs",
    v3);
}
