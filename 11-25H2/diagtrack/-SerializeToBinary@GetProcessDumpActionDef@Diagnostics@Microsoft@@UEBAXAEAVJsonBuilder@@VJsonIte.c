/*
 * XREFs of ?SerializeToBinary@GetProcessDumpActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180336B30
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z @ 0x18008C608 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@AEBV01@@Z.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180132720 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::GetProcessDumpActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  __int64 (__fastcall *v8)(__int64, _BYTE *, __int64 *); // r9
  __int64 v9; // rax
  char *Src; // rax
  char *v11; // rax
  char v12[16]; // [rsp+40h] [rbp-59h] BYREF
  __int64 v13[2]; // [rsp+50h] [rbp-49h] BYREF
  __int128 v14; // [rsp+60h] [rbp-39h] BYREF
  _OWORD v15[2]; // [rsp+70h] [rbp-29h] BYREF
  _BYTE v16[32]; // [rsp+90h] [rbp-9h] BYREF

  *(_OWORD *)v13 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v13);
  v15[0] = 0LL;
  v15[1] = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v15[0]) = 0;
  if ( a4 )
  {
    *(_OWORD *)v13 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 136);
    v9 = v8(a4, v16, v13);
    std::wstring::operator=((__int64)v15, v9);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v16);
  }
  else
  {
    std::wstring::operator=((char *)v15, (char *)(a1 + 136));
  }
  Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v15);
  v13[0] = (__int64)L"pid";
  v13[1] = 3LL;
  JsonImplementType<wchar_t *>::AddValue(&v14, (size_t)a2, 0, (__int64)a3, (char **)v13, Src);
  v12[0] = *(_BYTE *)(a1 + 128);
  v13[0] = (__int64)L"dt";
  v13[1] = 2LL;
  JsonBuilder::AddValue(a2, &v14, 0, (__int64)a3, (char **)v13, 0xF6u, 1u, v12);
  if ( *(_QWORD *)(a1 + 184) )
  {
    v11 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 168);
    v13[0] = (__int64)L"ppl";
    v13[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(&v14, (size_t)a2, 0, (__int64)a3, (char **)v13, v11);
  }
  v13[0] = (__int64)L"md";
  v13[1] = 2LL;
  JsonBuilder::AddValue(a2, &v14, 0, (__int64)a3, (char **)v13, 0xF7u, 4u, (char *)(a1 + 200));
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v15);
}
