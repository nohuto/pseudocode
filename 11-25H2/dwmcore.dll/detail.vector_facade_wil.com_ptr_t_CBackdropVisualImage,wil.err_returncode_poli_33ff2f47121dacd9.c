/*
 * XREFs of ??1?$vector_facade@V?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAA@XZ
 * Callers:
 *     ??1CTreeData@@UEAA@XZ
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 */

int __fastcall detail::vector_facade<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,1,1,detail::liberal_expansion_policy>>::~vector_facade<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,1,1,detail::liberal_expansion_policy>>(
        __int64 a1)
{
  CResource **v2; // rcx
  __int64 v3; // rbx
  CResource **v4; // rbx
  int result; // eax
  bool v6; // zf
  __int64 v7; // rbx
  HANDLE ProcessHeap; // rax

  v2 = *(CResource ***)a1;
  v3 = (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v2) >> 3;
  if ( v3 )
  {
    v7 = v3;
    std::_Destroy_range<std::allocator<wil::com_ptr_t<CHolographicExclusiveMode,wil::err_returncode_policy>>>(
      v2,
      &v2[v7]);
    *(_QWORD *)(a1 + 8) -= v7 * 8;
  }
  v4 = *(CResource ***)a1;
  result = a1 + 24;
  v6 = *(_QWORD *)a1 == a1 + 24;
  *(_QWORD *)a1 = 0LL;
  if ( v6 )
  {
    v4 = 0LL;
  }
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    return HeapFree(ProcessHeap, 0, v4);
  }
  return result;
}
