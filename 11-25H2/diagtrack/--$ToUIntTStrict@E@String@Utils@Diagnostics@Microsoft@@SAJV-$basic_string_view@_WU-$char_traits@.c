/*
 * XREFs of ??$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAEE_N@Z @ 0x18015B264
 * Callers:
 *     ?ConvertStringToStateOrdinal@StateDef@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAE@Z @ 0x1800E49E4 (-ConvertStringToStateOrdinal@StateDef@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_t.c)
 * Callees:
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     ??$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAEE_N@Z @ 0x18018D990 (--$ToUIntTStrict@E@String@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@_WU-$char_traits@_W.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

__int64 __fastcall Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned char>(__int64 a1, __int64 a2)
{
  unsigned __int64 v2; // r8
  const void *v4; // rdx
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-38h] BYREF
  __int128 v9; // [rsp+30h] [rbp-28h]

  v2 = *(_QWORD *)(a1 + 8);
  v4 = *(const void **)a1;
  v8 = 0LL;
  v9 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v8, v4, v2);
  v5 = Microsoft::Diagnostics::Utils::String::ToUIntTStrict<unsigned char>(&v8, a2);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v8) )
    std::wstring::_Deallocate_for_capacity(v6, v8, *((_QWORD *)&v9 + 1));
  return v5;
}
