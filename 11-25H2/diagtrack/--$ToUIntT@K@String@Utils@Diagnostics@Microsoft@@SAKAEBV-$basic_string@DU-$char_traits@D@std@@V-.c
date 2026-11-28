/*
 * XREFs of ??$ToUIntT@K@String@Utils@Diagnostics@Microsoft@@SAKAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Z @ 0x180191A6C
 * Callers:
 *     ?ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x1802C41A0 (-ReceiveSetting@AggregatedEventManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 *     ??$ConvertJsonTypeStringToByteArray@KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x1802CABA4 (--$ConvertJsonTypeStringToByteArray@KV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@st.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntT<unsigned long>(__int64 a1)
{
  __int64 v1; // rax

  v1 = std::_String_val<std::_Simple_types<char>>::_Myptr(a1);
  return _o__strtoui64(v1, 0LL, 0LL);
}
