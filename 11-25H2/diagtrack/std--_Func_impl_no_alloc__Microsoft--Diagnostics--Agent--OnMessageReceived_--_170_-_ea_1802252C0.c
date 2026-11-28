/*
 * XREFs of std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_::_170_::_lambda_8__void_::_Move @ 0x1802252C0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc__Microsoft::Diagnostics::Agent::OnMessageReceived_::_170_::_lambda_8__void_::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = off_180392070;
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_OWORD *)(a2 + 24) = *(_OWORD *)(a1 + 24);
  *(_OWORD *)(a2 + 40) = *(_OWORD *)(a1 + 40);
  return result;
}
