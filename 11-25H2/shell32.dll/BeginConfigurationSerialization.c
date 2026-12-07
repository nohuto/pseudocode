/*
 * XREFs of BeginConfigurationSerialization
 * Callers:
 *     ?SerializeConfiguration@TODSolarScheduler@@UEBAJAEAV?$vector@GV?$allocator@G@std@@@std@@@Z
 * Callees:
 *     ??B?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string_view@GU?$char_traits@G@std@@@1@XZ
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     ?to_wstring@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@I@Z
 *     __security_check_cookie
 *     AppendConfigurationField
 */

// Hidden C++ exception states: #wind=1
char *__fastcall BeginConfigurationSerialization(__int128 *a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  __int128 v6; // [rsp+20h] [rbp-58h] BYREF
  __int64 v7; // [rsp+30h] [rbp-48h] BYREF
  _BYTE v8[32]; // [rsp+40h] [rbp-38h] BYREF

  if ( *a2 != a2[1] )
  {
    a2[1] = *a2;
  }
  v4 = (_QWORD *)std::to_wstring((__int64)v8, 1u);
  v6 = *(_OWORD *)std::wstring::operator std::basic_string_view<unsigned short>(v4, &v7);
  AppendConfigurationField((__int64)a2, (__int64)&v6);
  std::wstring::_Tidy_deallocate((__int64)v8);
  v6 = *a1;
  return AppendConfigurationField((__int64)a2, (__int64)&v6);
}
