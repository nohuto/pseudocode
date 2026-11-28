/*
 * XREFs of ?Run@?$CResultTaskWrapper@AEBV_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@@ComTaskPool@Internal@Windows@@UEAAXXZ @ 0x1805F1890
 * Callers:
 *     <none>
 * Callees:
 *     ??R_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@QEBAJXZ @ 0x1805EDC54 (--R_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_@@QEBAJXZ.c)
 */

__int64 __fastcall Windows::Internal::ComTaskPool::CResultTaskWrapper<_lambda_f6341f7fbe7cd04d0b2edacab2987c9c_ const &>::Run(
        __int64 a1,
        __int64 a2,
        unsigned int a3)
{
  __int64 result; // rax

  result = _lambda_f6341f7fbe7cd04d0b2edacab2987c9c_::operator()((bool **)(a1 + 16), a2, a3);
  **(_DWORD **)(a1 + 24) = result;
  return result;
}
