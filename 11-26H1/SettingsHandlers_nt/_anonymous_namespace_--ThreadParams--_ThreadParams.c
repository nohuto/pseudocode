/*
 * XREFs of _anonymous_namespace_::ThreadParams::_ThreadParams @ 0x18009626C
 * Callers:
 *     std::unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams___::_unique_ptr__anonymous_namespace_::ThreadParams_std::default_delete__anonymous_namespace_::ThreadParams____0 @ 0x18009623C (std--unique_ptr__anonymous_namespace_--ThreadParams_std--default_delete__anonymous__ea_18009623C.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180046218 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

__int64 __fastcall anonymous_namespace_::ThreadParams::_ThreadParams(__int64 a1)
{
  std::_Ref_count_base *v2; // rcx

  v2 = *(std::_Ref_count_base **)(a1 + 40);
  if ( v2 )
    std::_Ref_count_base::_Decref(v2);
  return std::wstring::_Tidy_deallocate(a1);
}
