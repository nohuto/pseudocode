/*
 * XREFs of wil::details::ScopeExitFn__lambda_fc932d63664d2bfc6485dbf73b698f74___::_ScopeExitFn__lambda_fc932d63664d2bfc6485dbf73b698f74___
 * Callers:
 *     __lambda_08f6fd65b52a42fdc259b6039ef35871_::operator()_::_1_::dtor$5
 *     __lambda_08f6fd65b52a42fdc259b6039ef35871_::operator()_::_1_::dtor$6
 *     __lambda_08f6fd65b52a42fdc259b6039ef35871_::operator()_::_1_::dtor$7
 *     __lambda_08f6fd65b52a42fdc259b6039ef35871_::operator()_::_1_::dtor$8
 * Callees:
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

void __fastcall wil::details::ScopeExitFn__lambda_fc932d63664d2bfc6485dbf73b698f74___::_ScopeExitFn__lambda_fc932d63664d2bfc6485dbf73b698f74___(
        unsigned __int16 *a1)
{
  int v1; // edx
  const char *v2; // r9
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( *((_BYTE *)a1 + 2) )
  {
    v1 = *a1;
    *((_BYTE *)a1 + 2) = 0;
    if ( !UnregisterHotKey(0LL, v1) )
    {
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x121,
        (__int64)"shell\\twinui\\oobeexperiencemanager\\lib\\oobeexperiencemanager.cpp",
        v2);
    }
  }
}
