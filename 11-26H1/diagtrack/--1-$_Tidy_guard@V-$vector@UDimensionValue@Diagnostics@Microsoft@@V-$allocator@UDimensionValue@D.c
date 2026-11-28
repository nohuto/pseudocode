/*
 * XREFs of ??1?$_Tidy_guard@V?$vector@UDimensionValue@Diagnostics@Microsoft@@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@@std@@QEAA@XZ @ 0x180198C0C
 * Callers:
 *     _std::vector_Microsoft::Diagnostics::DimensionValue_std::allocator_Microsoft::Diagnostics::DimensionValue___::_Construct_n_Microsoft::Diagnostics::DimensionValue___const_&_Microsoft::Diagnostics::DimensionValue___const_&__::_1_::dtor$0 @ 0x18036B467 (_std--vector_Microsoft--Diagnostics--DimensionValue_std--allocator_Microsoft--Diagnostics--Dimen.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::_Tidy_guard<std::vector<Microsoft::Diagnostics::DimensionValue>>::~_Tidy_guard<std::vector<Microsoft::Diagnostics::DimensionValue>>(
        Microsoft::Diagnostics::DimensionValue ***a1)
{
  Microsoft::Diagnostics::DimensionValue **v1; // rcx
  __int64 result; // rax

  v1 = *a1;
  if ( v1 )
    return std::vector<Microsoft::Diagnostics::DimensionValue>::_Tidy(v1);
  return result;
}
