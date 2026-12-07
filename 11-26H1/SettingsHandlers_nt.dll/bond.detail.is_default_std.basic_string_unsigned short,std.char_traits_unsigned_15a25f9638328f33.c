/*
 * XREFs of ??$is_default@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@detail@bond@@YA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBUMetadata@1@@Z
 * Callers:
 *     ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@Utype@CompactBinaryCounter@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 *     ??$Field@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@?$Serializer@V?$CompactBinaryWriter@V?$OutputMemoryStream@V?$allocator@D@std@@@bond@@@bond@@UBuiltInProtocols@2@@bond@@QEBA_NGAEBUMetadata@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z
 * Callees:
 *     ??$_Traits_compare@U?$char_traits@G@std@@@std@@YAHQEBG_K01@Z
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@G@std@@@std@@QEBAX_K@Z
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ
 */

bool __fastcall bond::detail::is_default<std::wstring>(__int64 a1, __int64 a2)
{
  unsigned int v2; // esi
  __int64 v3; // rdi
  const wchar_t *v4; // rbx
  __int64 v5; // rdx
  const wchar_t *v6; // rax
  size_t v7; // rdx
  int v8; // eax

  v2 = *(_DWORD *)(a1 + 16);
  v3 = a2 + 144;
  v4 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1);
  std::_String_val<std::_Simple_types<unsigned short>>::_Check_offset(v3, 0LL);
  v5 = -1LL;
  if ( *(_QWORD *)(v3 + 16) != -1LL )
  {
    v5 = *(_QWORD *)(v3 + 16);
  }
  v6 = (const wchar_t *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v3, v5);
  LOBYTE(v8) = std::_Traits_compare<std::char_traits<unsigned short>>(v6, v7, v4, v2);
  return v8 == 0;
}
