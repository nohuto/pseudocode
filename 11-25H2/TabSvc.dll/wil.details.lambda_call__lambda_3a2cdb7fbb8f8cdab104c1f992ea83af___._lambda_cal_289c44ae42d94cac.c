/*
 * XREFs of wil::details::lambda_call__lambda_3a2cdb7fbb8f8cdab104c1f992ea83af___::_lambda_call__lambda_3a2cdb7fbb8f8cdab104c1f992ea83af___
 * Callers:
 *     _CPenProcess::CreateProcessW_::_1_::dtor$0
 * Callees:
 *     <none>
 */

__int64 *__fastcall wil::details::lambda_call__lambda_3a2cdb7fbb8f8cdab104c1f992ea83af___::_lambda_call__lambda_3a2cdb7fbb8f8cdab104c1f992ea83af___(
        __int64 a1)
{
  __int64 *result; // rax
  __int64 v3; // rcx

  if ( *(_BYTE *)(a1 + 16) )
  {
    *(_BYTE *)(a1 + 16) = 0;
    v3 = **(_QWORD **)a1;
    if ( v3 )
    {
      operator delete[](v3);
    }
    result = *(__int64 **)(a1 + 8);
    if ( *result )
    {
      return (__int64 *)operator delete[](*result);
    }
  }
  return result;
}
