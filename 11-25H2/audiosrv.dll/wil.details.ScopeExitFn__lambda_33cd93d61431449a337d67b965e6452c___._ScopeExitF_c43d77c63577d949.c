/*
 * XREFs of wil::details::ScopeExitFn__lambda_33cd93d61431449a337d67b965e6452c___::_ScopeExitFn__lambda_33cd93d61431449a337d67b965e6452c___
 * Callers:
 *     _BuildDeviceGraphForStream_::_1_::dtor$7
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::ScopeExitFn__lambda_33cd93d61431449a337d67b965e6452c___::_ScopeExitFn__lambda_33cd93d61431449a337d67b965e6452c___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_QWORD *)(result + 144) = 0LL;
  }
  return result;
}
