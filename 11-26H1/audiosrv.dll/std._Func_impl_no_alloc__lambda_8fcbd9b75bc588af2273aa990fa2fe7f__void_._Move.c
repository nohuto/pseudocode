/*
 * XREFs of std::_Func_impl_no_alloc__lambda_8fcbd9b75bc588af2273aa990fa2fe7f__void_::_Move
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Func_impl_no_alloc__lambda_8fcbd9b75bc588af2273aa990fa2fe7f__void_::_Move(
        __int64 a1,
        __int64 a2)
{
  __int64 result; // rax

  *(_QWORD *)a2 = off_180185C00;
  result = a2;
  *(_OWORD *)(a2 + 8) = *(_OWORD *)(a1 + 8);
  return result;
}
