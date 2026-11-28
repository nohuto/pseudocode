/*
 * XREFs of ?SerializeToBinary@StartTimeTravelDebuggingActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18031D7B0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800D52CC (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x180119838 (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180133360 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::StartTimeTravelDebuggingActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  void (__fastcall *v8)(__int64, _QWORD *, __int64 *); // r9
  char *Src; // rax
  __int64 v10[2]; // [rsp+40h] [rbp-49h] BYREF
  int v11[4]; // [rsp+50h] [rbp-39h] BYREF
  __m128i v12; // [rsp+60h] [rbp-29h] BYREF
  _BYTE v13[32]; // [rsp+70h] [rbp-19h] BYREF
  _QWORD v14[4]; // [rsp+90h] [rbp+7h] BYREF

  *(_OWORD *)v10 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v10);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v13, a1 + 128);
  if ( a4 )
  {
    *(_OWORD *)v10 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v13);
    v8(a4, v14, v10);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
  }
  Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v13);
  v10[0] = (__int64)L"pid";
  v10[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(v11, (size_t)a2, 0, (__int64)a3, (char **)v10, Src);
  if ( *(_DWORD *)(a1 + 160) != 120 )
  {
    v10[0] = (__int64)L"ms";
    v10[1] = 2LL;
    JsonBuilder::AddValue(a2, v11, 0, (__int64)a3, (char **)v10, 0xF6u, 4u, (char *)(a1 + 160));
  }
  if ( *(_QWORD *)(a1 + 184) )
  {
    *(_OWORD *)v10 = *(_OWORD *)std::string::operator std::string_view((_QWORD *)(a1 + 168), v14);
    v12 = *(__m128i *)&off_1803A3750;
    *(_OWORD *)v11 = *a3;
    Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString(a2, (__int64)v11, &v12, (__int64)v10);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v13);
}
