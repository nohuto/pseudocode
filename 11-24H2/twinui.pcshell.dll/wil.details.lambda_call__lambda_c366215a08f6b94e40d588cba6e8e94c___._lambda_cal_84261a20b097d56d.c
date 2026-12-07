/*
 * XREFs of wil::details::lambda_call__lambda_c366215a08f6b94e40d588cba6e8e94c___::_lambda_call__lambda_c366215a08f6b94e40d588cba6e8e94c___
 * Callers:
 *     _UnderlayInstance::TryDismissAsync$_ResumeCoro$1_::_1_::dtor$11
 *     _UnderlayInstance::TryShowAsync$_ResumeCoro$1_::_1_::dtor$12
 * Callees:
 *     <none>
 */

__int64 __fastcall wil::details::lambda_call__lambda_c366215a08f6b94e40d588cba6e8e94c___::_lambda_call__lambda_c366215a08f6b94e40d588cba6e8e94c___(
        __int64 *a1)
{
  __int64 result; // rax

  if ( *((_BYTE *)a1 + 8) )
  {
    result = *a1;
    *((_BYTE *)a1 + 8) = 0;
    *(_BYTE *)(result + 312) = 0;
  }
  return result;
}
