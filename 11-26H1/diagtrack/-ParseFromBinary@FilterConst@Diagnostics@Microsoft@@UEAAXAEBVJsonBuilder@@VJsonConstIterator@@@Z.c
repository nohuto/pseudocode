/*
 * XREFs of ?ParseFromBinary@FilterConst@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800FBB80
 * Callers:
 *     <none>
 * Callees:
 *     ?DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@23@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x18009BA5C (-DeserializeString@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIte.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@W4JsonType@@@Z @ 0x1800F87B8 (-ConvertToType@ScriptFilter@Utils@Diagnostics@Microsoft@@SAJAEAV-$variant@V-$basic_string@_WU-$c.c)
 *     ??$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@VDeserializeType@EnumDetails@12@AEAK@Z @ 0x1800FB954 (--$DeserializeSimpleConvertTo@K@ScenarioObjectCache@Diagnostics@Microsoft@@SA_NAEBVJsonBuilder@@.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$?4AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@$0A@$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@@Z @ 0x1802D5550 (--$-4AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@$0A@$0A@@-$variant@V-$b.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::FilterConst::ParseFromBinary(__int64 a1, __int64 *a2, __int128 *a3)
{
  int v6; // eax
  int v8; // [rsp+20h] [rbp-39h]
  _DWORD v9[4]; // [rsp+30h] [rbp-29h] BYREF
  __int128 v10; // [rsp+40h] [rbp-19h] BYREF
  __int128 v11; // [rsp+50h] [rbp-9h] BYREF
  _QWORD v12[4]; // [rsp+60h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]

  v9[0] = 0;
  v10 = *(_OWORD *)&off_180393128;
  v11 = *a3;
  if ( Microsoft::Diagnostics::ScenarioObjectCache::DeserializeSimpleConvertTo<unsigned long>(
         a2,
         (__int64)&v11,
         &v10,
         0LL,
         v9) )
  {
    *(_DWORD *)(a1 + 48) = v9[0];
  }
  std::wstring::wstring(v12);
  v11 = *(_OWORD *)&off_180393138;
  v10 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::DeserializeString(a2, (__int64)&v10, &v11, 0, (__int64)v12);
  std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<std::wstring &,0,0>(a1 + 56, v12);
  v6 = Microsoft::Diagnostics::Utils::ScriptFilter::ConvertToType(a1 + 56, *(_DWORD *)(a1 + 48));
  if ( v6 < 0 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x199,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)(unsigned int)v6,
      v8);
  return std::wstring::_Tidy_deallocate((__int64)v12);
}
