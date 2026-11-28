/*
 * XREFs of ?SerializeToBinary@RADARActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18032A5C0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180132720 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::RADARActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  __int64 v8; // rax
  char v9; // bl
  __int64 (__fastcall *v10)(__int64, _BYTE *, __int64 *); // r9
  char *Src; // rax
  __int64 v12[2]; // [rsp+50h] [rbp-69h] BYREF
  __int128 v13; // [rsp+60h] [rbp-59h] BYREF
  _BYTE v14[32]; // [rsp+80h] [rbp-39h] BYREF
  _BYTE v15[32]; // [rsp+A0h] [rbp-19h] BYREF
  _BYTE v16[32]; // [rsp+C0h] [rbp+7h] BYREF

  *(_OWORD *)v12 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v12);
  if ( a4 )
  {
    *(_OWORD *)v12 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 128);
    v8 = v10(a4, v15, v12);
    v9 = 2;
  }
  else
  {
    v8 = std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v16, a1 + 128);
    v9 = 1;
  }
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v14, v8);
  if ( (v9 & 2) != 0 )
  {
    v9 &= ~2u;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
  }
  if ( (v9 & 1) != 0 )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v14);
  v12[0] = (__int64)L"pid";
  v12[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(&v13, (size_t)a2, 0, (__int64)a3, (char **)v12, Src);
  if ( *(_BYTE *)(a1 + 168) )
  {
    v12[0] = (__int64)L"wm";
    v12[1] = 2LL;
    JsonBuilder::AddValue(a2, &v13, 0, (__int64)a3, (char **)v12, 0xF6u, 8u, (char *)(a1 + 160));
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v14);
}
