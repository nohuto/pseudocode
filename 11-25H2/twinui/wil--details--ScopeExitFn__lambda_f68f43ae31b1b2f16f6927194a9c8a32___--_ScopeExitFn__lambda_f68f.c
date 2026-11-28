/*
 * XREFs of wil::details::ScopeExitFn__lambda_f68f43ae31b1b2f16f6927194a9c8a32___::_ScopeExitFn__lambda_f68f43ae31b1b2f16f6927194a9c8a32___ @ 0x18027A3E4
 * Callers:
 *     __lambda_08f6fd65b52a42fdc259b6039ef35871_::operator()_::_1_::dtor$0 @ 0x1803BE954 (__lambda_08f6fd65b52a42fdc259b6039ef35871_--operator()_--_1_--dtor$0.c)
 *     __lambda_08f6fd65b52a42fdc259b6039ef35871_::operator()_::_1_::dtor$1 @ 0x1803BE966 (__lambda_08f6fd65b52a42fdc259b6039ef35871_--operator()_--_1_--dtor$1.c)
 *     __lambda_08f6fd65b52a42fdc259b6039ef35871_::operator()_::_1_::dtor$2 @ 0x1803BE978 (__lambda_08f6fd65b52a42fdc259b6039ef35871_--operator()_--_1_--dtor$2.c)
 *     __lambda_08f6fd65b52a42fdc259b6039ef35871_::operator()_::_1_::dtor$3 @ 0x1803BE98A (__lambda_08f6fd65b52a42fdc259b6039ef35871_--operator()_--_1_--dtor$3.c)
 *     __lambda_08f6fd65b52a42fdc259b6039ef35871_::operator()_::_1_::dtor$4 @ 0x1803BE99C (__lambda_08f6fd65b52a42fdc259b6039ef35871_--operator()_--_1_--dtor$4.c)
 * Callees:
 *     <none>
 */

ATOM __fastcall wil::details::ScopeExitFn__lambda_f68f43ae31b1b2f16f6927194a9c8a32___::_ScopeExitFn__lambda_f68f43ae31b1b2f16f6927194a9c8a32___(
        __int64 a1)
{
  ATOM result; // ax

  if ( *(_BYTE *)(a1 + 2) )
  {
    *(_BYTE *)(a1 + 2) = 0;
    return GlobalDeleteAtom(*(_WORD *)a1);
  }
  return result;
}
