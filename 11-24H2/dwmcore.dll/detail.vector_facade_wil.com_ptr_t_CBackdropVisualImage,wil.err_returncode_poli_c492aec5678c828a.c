/*
 * XREFs of ?clear@?$vector_facade@V?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@V?$buffer_impl@V?$com_ptr_t@VCBackdropVisualImage@@Uerr_returncode_policy@wil@@@wil@@$00$00Vliberal_expansion_policy@detail@@@detail@@@detail@@QEAAXXZ
 * Callers:
 *     ?ClearAllBackdropVisualImages@CVisual@@AEAAXXZ
 *     ?Initialize@CDesktopTreeData@@MEAAXPEAVCVisualTree@@PEAVCVisual@@@Z
 * Callees:
 *     ??$_Destroy_range@V?$allocator@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@std@@@std@@YAXPEAV?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@QEAV12@AEAV?$allocator@V?$com_ptr_t@VCHolographicExclusiveMode@@Uerr_returncode_policy@wil@@@wil@@@0@@Z
 */

__int64 __fastcall detail::vector_facade<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,detail::buffer_impl<wil::com_ptr_t<CBackdropVisualImage,wil::err_returncode_policy>,1,1,detail::liberal_expansion_policy>>::clear(
        __int64 a1)
{
  CResource **v2; // rcx
  __int64 v3; // rbx
  __int64 v4; // rbx
  __int64 result; // rax

  v2 = *(CResource ***)a1;
  v3 = (__int64)(*(_QWORD *)(a1 + 8) - (_QWORD)v2) >> 3;
  if ( v3 )
  {
    v4 = v3;
    result = std::_Destroy_range<std::allocator<wil::com_ptr_t<CHolographicExclusiveMode,wil::err_returncode_policy>>>(
               v2,
               &v2[v4]);
    *(_QWORD *)(a1 + 8) -= v4 * 8;
  }
  return result;
}
