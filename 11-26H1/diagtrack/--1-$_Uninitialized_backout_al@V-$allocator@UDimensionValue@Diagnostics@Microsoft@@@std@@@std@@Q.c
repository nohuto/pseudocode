/*
 * XREFs of ??1?$_Uninitialized_backout_al@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@QEAA@XZ @ 0x1800AAFB4
 * Callers:
 *     _std::_Uninitialized_copy_Microsoft::Diagnostics::DimensionValue___Microsoft::Diagnostics::DimensionValue___std::allocator_Microsoft::Diagnostics::DimensionValue____::_1_::dtor$0 @ 0x18036B405 (_std--_Uninitialized_copy_Microsoft--Diagnostics--DimensionValue___Microsoft--Diagnostics--Dimen.c)
 * Callees:
 *     ??1DimensionValue@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800AB120 (--1DimensionValue@Diagnostics@Microsoft@@QEAA@XZ.c)
 */

void __fastcall std::_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::DimensionValue>>::~_Uninitialized_backout_al<std::allocator<Microsoft::Diagnostics::DimensionValue>>(
        Microsoft::Diagnostics::DimensionValue **a1)
{
  Microsoft::Diagnostics::DimensionValue *v1; // rdi
  Microsoft::Diagnostics::DimensionValue *i; // rbx

  v1 = a1[1];
  for ( i = *a1; i != v1; i = (Microsoft::Diagnostics::DimensionValue *)((char *)i + 72) )
    Microsoft::Diagnostics::DimensionValue::~DimensionValue(i);
}
