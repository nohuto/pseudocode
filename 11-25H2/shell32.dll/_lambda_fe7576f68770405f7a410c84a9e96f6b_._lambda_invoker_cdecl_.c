/*
 * XREFs of ?_lambda_invoker_cdecl_@_lambda_fe7576f68770405f7a410c84a9e96f6b_@@CA@XZ
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall _lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_()
{
  LPVOID Context; // [rsp+20h] [rbp-28h] BYREF
  BOOL fPending; // [rsp+28h] [rbp-20h] BYREF

  Context = 0LL;
  fPending = 0;
  if ( __std_init_once_begin_initialize(&`DesktopIconLayoutLogging::Instance'::`2'::wrapper, 1u, &fPending, &Context) )
  {
    if ( !fPending )
    {
      (*(void (__fastcall **)(LPVOID, _QWORD))(*(_QWORD *)Context + 24LL))(Context, 0LL);
    }
  }
}
