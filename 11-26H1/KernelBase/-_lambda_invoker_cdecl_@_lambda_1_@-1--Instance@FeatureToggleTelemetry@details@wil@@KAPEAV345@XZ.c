/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_1_@?1??Instance@FeatureToggleTelemetry@details@wil@@KAPEAV345@XZ@SA@XZ @ 0x180139570
 * Callers:
 *     <none>
 * Callees:
 *     InitOnceBeginInitialize @ 0x180026090 (InitOnceBeginInitialize.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1801A8010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall `wil::details::FeatureToggleTelemetry::Instance'::`2'::_lambda_1_::_lambda_invoker_cdecl_()
{
  BOOL fPending; // [rsp+20h] [rbp-28h] BYREF
  LPVOID Context; // [rsp+28h] [rbp-20h] BYREF

  Context = 0LL;
  fPending = 0;
  if ( InitOnceBeginInitialize(&`wil::details::FeatureToggleTelemetry::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
  }
}
