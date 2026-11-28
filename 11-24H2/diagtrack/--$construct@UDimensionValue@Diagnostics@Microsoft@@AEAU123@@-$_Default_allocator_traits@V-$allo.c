/*
 * XREFs of ??$construct@UDimensionValue@Diagnostics@Microsoft@@AEAU123@@?$_Default_allocator_traits@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@1@QEAUDimensionValue@Diagnostics@Microsoft@@AEAU345@@Z @ 0x1802CFF98
 * Callers:
 *     ??$_Uninitialized_copy@PEAUDimensionValue@Diagnostics@Microsoft@@PEAU123@V?$allocator@UDimensionValue@Diagnostics@Microsoft@@@std@@@std@@YAPEAUDimensionValue@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UDimensionValue@Diagnostics@Microsoft@@@0@@Z @ 0x1802CFC6C (--$_Uninitialized_copy@PEAUDimensionValue@Diagnostics@Microsoft@@PEAU123@V-$allocator@UDimension.c)
 * Callees:
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??0?$vector@EV?$allocator@E@std@@@std@@QEAA@AEBV01@@Z @ 0x18012777C (--0-$vector@EV-$allocator@E@std@@@std@@QEAA@AEBV01@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::DimensionValue>>::construct<Microsoft::Diagnostics::DimensionValue,Microsoft::Diagnostics::DimensionValue &>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  *(_DWORD *)a2 = *(_DWORD *)a3;
  std::vector<unsigned char>::vector<unsigned char>((_QWORD *)(a2 + 8), (_QWORD *)(a3 + 8));
  *(_DWORD *)(a2 + 32) = *(_DWORD *)(a3 + 32);
  return std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>(a2 + 40, a3 + 40);
}
