/*
 * XREFs of ??$_Reallocate@$0A@@?$vector@IV?$allocator@I@std@@@std@@AEAAXAEA_K@Z
 * Callers:
 *     ?Update@CVisualGroupProxy@@QEAAJPEAPEAVCVisualProxy@@I@Z
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z
 *     ??$_Uninitialized_move@PEAIV?$allocator@I@std@@@std@@YAPEAIQEAI0PEAIAEAV?$allocator@I@0@@Z
 *     ?_Change_array@?$vector@IV?$allocator@I@std@@@std@@AEAAXQEAI_K1@Z
 *     ?_Throw_bad_array_new_length@std@@YAXXZ
 */

__int64 __fastcall std::vector<unsigned int>::_Reallocate<0>(__int64 a1, const struct std::nothrow_t *a2)
{
  __int64 v4; // rdi
  char *v5; // rbx

  v4 = (__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2;
  if ( *(_QWORD *)a2 > 0x3FFFFFFFFFFFFFFFuLL )
  {
    std::_Throw_bad_array_new_length();
  }
  v5 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(4LL * *(_QWORD *)a2, a2);
  std::_Uninitialized_move<unsigned int *>(*(void **)a1, *(_QWORD *)(a1 + 8), v5);
  return std::vector<unsigned int>::_Change_array(a1, (__int64)v5, v4, *(_QWORD *)a2);
}
