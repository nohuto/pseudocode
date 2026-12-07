/*
 * XREFs of std::_Func_impl_no_alloc__lambda_1a42eb8597e18d7e6910782b4d073b4f__void_IAudioStreamInfo___::_Move
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_1a42eb8597e18d7e6910782b4d073b4f__void_IAudioStreamInfo___::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = off_180184B28;
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  *(_QWORD *)(a2 + 24) = *(_QWORD *)(a1 + 24);
  return result;
}
