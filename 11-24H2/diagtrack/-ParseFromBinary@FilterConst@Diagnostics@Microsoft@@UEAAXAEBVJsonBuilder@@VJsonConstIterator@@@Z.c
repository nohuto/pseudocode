/*
 * XREFs of ?ParseFromBinary@FilterConst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x180126010
 * Callers:
 *     <none>
 * Callees:
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18007B470 (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x18008B080 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@W4JsonType@@@Z @ 0x180126148 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic__ea_180126148.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18017755C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?4AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x18017988C (--$-4AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$0A@@-$variant@V-$basic.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FilterConst::ParseFromBinary(__int64 a1, __int64 *a2, __int128 *a3)
{
  int v6; // eax
  __int64 result; // rax
  __int64 v8; // rcx
  int v9; // [rsp+20h] [rbp-39h]
  _DWORD v10[4]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v11; // [rsp+40h] [rbp-19h] BYREF
  __int128 v12; // [rsp+50h] [rbp-9h] BYREF
  int v13[4]; // [rsp+60h] [rbp+7h] BYREF
  __m128i si128; // [rsp+70h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v10[0] = 0;
  v11 = *(_OWORD *)&off_180385E78;
  v12 = *a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
         a2,
         (__int64)&v12,
         &v11,
         0,
         v10) )
  {
    *(_DWORD *)(a1 + 48) = v10[0];
  }
  *(_OWORD *)v13 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v13[0]) = 0;
  v12 = *(_OWORD *)&off_180385E88;
  v11 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v11, &v12, 0, (__m128i *)v13);
  std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<std::wstring &,0>(a1 + 56, v13);
  v6 = Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1 + 56, *(unsigned int *)(a1 + 48));
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x1A6,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)(unsigned int)v6,
      v9);
  result = std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v13);
  if ( (_BYTE)result )
    return std::wstring::_Deallocate_for_capacity(v8, *(_QWORD *)v13, si128.m128i_i64[1]);
  return result;
}
