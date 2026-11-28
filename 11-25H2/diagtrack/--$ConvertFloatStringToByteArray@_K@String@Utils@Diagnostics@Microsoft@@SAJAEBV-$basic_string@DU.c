/*
 * XREFs of ??$ConvertFloatStringToByteArray@_K@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@5@@Z @ 0x1802CA8E0
 * Callers:
 *     ??$ConvertJsonTypeStringToByteArray@_KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@Json@Utils@Diagnostics@Microsoft@@SAJW4JsonType@@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAV?$vector@EV?$allocator@E@std@@@6@@Z @ 0x18001609C (--$ConvertJsonTypeStringToByteArray@_KV-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@s.c)
 * Callees:
 *     ?_Myptr@?$_String_val@U?$_Simple_types@D@std@@@std@@QEBAPEBDXZ @ 0x18004CFC0 (-_Myptr@-$_String_val@U-$_Simple_types@D@std@@@std@@QEBAPEBDXZ.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ConvertFloatStringToByteArray<unsigned __int64>(
        __int64 a1,
        _QWORD *a2)
{
  const char *v3; // rax
  double v4; // xmm0_8
  unsigned __int64 v5; // rax

  v3 = (const char *)std::_String_val<std::_Simple_types<char>>::_Myptr(a1);
  v4 = atof(v3);
  v5 = 0LL;
  if ( v4 >= 9.223372036854776e18 )
  {
    v4 = v4 - 9.223372036854776e18;
    if ( v4 < 9.223372036854776e18 )
      v5 = 0x8000000000000000uLL;
  }
  return Microsoft::Diagnostics::Utils::String::ToByteArray<unsigned __int64>(v5 + (unsigned int)(int)v4, a2);
}
