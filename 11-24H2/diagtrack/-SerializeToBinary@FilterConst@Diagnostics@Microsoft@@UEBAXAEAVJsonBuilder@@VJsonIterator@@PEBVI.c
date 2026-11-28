/*
 * XREFs of ?SerializeToBinary@FilterConst@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802A5EA0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@6@@Z @ 0x18011BB20 (-ScriptVariantToString@ScriptFilter@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_t.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::FilterConst::SerializeToBinary(__int64 a1, signed __int64 *a2, __int64 a3)
{
  __int64 v6; // rax
  char *Src; // rax
  char v8[8]; // [rsp+40h] [rbp-9h] BYREF
  __int64 v9; // [rsp+48h] [rbp-1h] BYREF
  __int64 v10; // [rsp+50h] [rbp+7h]
  __int128 v11; // [rsp+58h] [rbp+Fh] BYREF
  _BYTE v12[32]; // [rsp+68h] [rbp+1Fh] BYREF

  *(_DWORD *)v8 = *(_DWORD *)(a1 + 40);
  v9 = (__int64)L"ty";
  v10 = 2LL;
  JsonBuilder::AddValue(a2, &v11, 0, a3, (char **)&v9, 0xF6u, 4u, v8);
  *(_DWORD *)v8 = *(_DWORD *)(a1 + 48);
  v9 = (__int64)L"vty";
  v10 = 3LL;
  JsonBuilder::AddValue(a2, &v11, 0, a3, (char **)&v9, 0xF6u, 4u, v8);
  v6 = Microsoft::Diagnostics::Utils::ScriptFilter::ScriptVariantToString((__int64)v12, (__int64 *)(a1 + 56));
  Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v6);
  v9 = (__int64)L"vl";
  v10 = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v11, (size_t)a2, 0, a3, (char **)&v9, Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v12);
}
