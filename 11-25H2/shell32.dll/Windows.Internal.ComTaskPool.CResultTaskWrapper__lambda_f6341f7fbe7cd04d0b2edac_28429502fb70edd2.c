/*
 * XREFs of ?Run@?$CResultTaskWrapper@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@QEBAJXZ
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper<_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_ const &>::Run(
        __int64 a1)
{
  __int64 result; // rax

  result = _lambda_f6341f7fbe7cd04d0b2edacab2987c9c_::operator()((bool **)(a1 + 16));
  **(_DWORD **)(a1 + 24) = result;
  return result;
}
