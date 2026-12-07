/*
 * XREFs of ??1_Vaporization_guard@?$vector@EV?$allocator@E@std@@@std@@QEAA@XZ
 * Callers:
 *     _std::vector_unsigned_char_std::allocator_unsigned_char___::_Insert_counted_range_unsigned_char_const____::_1_::dtor$2
 * Callees:
 *     <none>
 */

__int64 __fastcall std::vector<unsigned char>::_Vaporization_guard::~_Vaporization_guard(_QWORD *a1)
{
  __int64 result; // rax

  if ( *a1 )
  {
    result = a1[1];
    *(_QWORD *)(*a1 + 8LL) = result;
  }
  return result;
}
