/*
 * XREFs of wil::details::ScopeExitFn__lambda_f2787e9d1a184c14b8b045177f3700f8___::_ScopeExitFn__lambda_f2787e9d1a184c14b8b045177f3700f8___ @ 0x180515234
 * Callers:
 *     _ShowShellInfrastuctureCriticalFailureDialogWorker_::_1_::dtor$1 @ 0x18060BF5E (_ShowShellInfrastuctureCriticalFailureDialogWorker_--_1_--dtor$1.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_f2787e9d1a184c14b8b045177f3700f8___::_ScopeExitFn__lambda_f2787e9d1a184c14b8b045177f3700f8___(
        __int64 a1)
{
  __int64 result; // rax

  if ( *(_BYTE *)(a1 + 1) )
  {
    *(_BYTE *)(a1 + 1) = 0;
    return UnInitProcessPriv(&_ImageBase);
  }
  return result;
}
