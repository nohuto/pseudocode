/*
 * XREFs of ?SerializeToBinary@RunExeWithArgsActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180317F70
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
void __fastcall Microsoft::Diagnostics::RunExeWithArgsActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  __int64 v8; // rax
  int v9; // ebx
  __int64 (__fastcall *v10)(__int64, _BYTE *, __int64 *); // r9
  char *Src; // rax
  char *v12; // rax
  __int64 v13[2]; // [rsp+40h] [rbp-79h] BYREF
  int v14; // [rsp+50h] [rbp-69h]
  __int128 v15; // [rsp+58h] [rbp-61h] BYREF
  _BYTE v16[32]; // [rsp+78h] [rbp-41h] BYREF
  _BYTE v17[32]; // [rsp+98h] [rbp-21h] BYREF
  _BYTE v18[32]; // [rsp+B8h] [rbp-1h] BYREF

  v14 = 0;
  *(_OWORD *)v13 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v13);
  if ( a4 )
  {
    *(_OWORD *)v13 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 168);
    v8 = v10(a4, v17, v13);
    v9 = 2;
  }
  else
  {
    v8 = std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v18, a1 + 168);
    v9 = 1;
  }
  v14 = v9;
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v16, v8);
  if ( (v9 & 2) != 0 )
  {
    LOBYTE(v9) = v9 & 0xFD;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
  }
  if ( (v9 & 1) != 0 )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 128);
  v13[0] = (__int64)L"en";
  v13[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v15, (size_t)a2, 0, (__int64)a3, (char **)v13, Src);
  v12 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v16);
  v13[0] = (__int64)L"cl";
  v13[1] = 2LL;
  JsonImplementType<wchar_t *>::AddValue(&v15, (size_t)a2, 0, (__int64)a3, (char **)v13, v12);
  v13[0] = (__int64)L"mr";
  v13[1] = 2LL;
  JsonBuilder::AddValue(a2, &v15, 0, (__int64)a3, (char **)v13, 0xF6u, 8u, (char *)(a1 + 160));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
}
