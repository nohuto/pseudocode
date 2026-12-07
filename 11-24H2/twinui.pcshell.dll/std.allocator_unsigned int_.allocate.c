/*
 * XREFs of ?allocate@?$allocator@I@std@@QEAAPEAI_K@Z
 * Callers:
 *     ??$_Emplace_back_internal@AEBI@?$deque@IV?$allocator@I@std@@@std@@AEAAXAEBI@Z
 *     ??$_Emplace_reallocate@AEBI@?$vector@IV?$allocator@I@std@@@std@@AEAAPEAIQEAIAEBI@Z
 *     ??$_Emplace_reallocate@I@?$vector@IV?$allocator@I@std@@@std@@AEAAPEAIQEAI$$QEAI@Z
 *     ??$_Reallocate@$0A@@?$vector@IV?$allocator@I@std@@@std@@AEAAXAEA_K@Z
 * Callees:
 *     ??$_Allocate_manually_vector_aligned@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z
 *     ??2@YAPEAX_K@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

void *__fastcall std::allocator<unsigned int>::allocate(__int64 a1, unsigned __int64 a2)
{
  __int64 v2; // rcx
  void *result; // rax

  if ( a2 > 0x3FFFFFFFFFFFFFFFLL )
  {
    std::_Throw_bad_array_new_length();
  }
  v2 = 4 * a2;
  if ( 4 * a2 >= 0x1000 )
  {
    return (void *)std::_Allocate_manually_vector_aligned<std::_Default_allocate_traits>(v2);
  }
  result = 0LL;
  if ( v2 )
  {
    return operator new(v2);
  }
  return result;
}
