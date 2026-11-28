/*
 * XREFs of std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_5e6603b6430d001e800cccbb865a7997___ @ 0x18008228C
 * Callers:
 *     ?GetPossibleValues@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectable@@@Z @ 0x180085A20 (-GetPossibleValues@CNarratorAudioChannelSetting@DataModel@SystemSettings@@MEAAJPEAPEAUIInspectab.c)
 * Callees:
 *     _lambda_5e6603b6430d001e800cccbb865a7997_::operator() @ 0x180083874 (_lambda_5e6603b6430d001e800cccbb865a7997_--operator().c)
 */

_QWORD *std::for_each_std::_Vector_const_iterator_std::_Vector_val_std::_Simple_types_std::basic_string_unsigned_short_std::char_traits_unsigned_short__std::allocator_unsigned_short___________lambda_5e6603b6430d001e800cccbb865a7997___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        ...)
{
  __int64 v3; // rbx
  __int64 i; // rsi
  _QWORD *result; // rax
  __int64 v8; // [rsp+48h] [rbp+20h] BYREF
  va_list va; // [rsp+48h] [rbp+20h]
  va_list va1; // [rsp+50h] [rbp+28h] BYREF

  va_start(va1, a3);
  va_start(va, a3);
  v8 = va_arg(va1, _QWORD);
  v3 = v8;
  for ( i = a2; i != a3; i += 32LL )
    lambda_5e6603b6430d001e800cccbb865a7997_::operator()((__int64 *)va, i);
  result = a1;
  *a1 = v3;
  return result;
}
