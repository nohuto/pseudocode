/*
 * XREFs of ?SerializeToBinary@StopSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180321560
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
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180133360 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::StopSnapshotActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  __int64 (__fastcall *v8)(__int64, _BYTE *, __int64 *); // r9
  __int64 v9; // rax
  __int64 (__fastcall *v10)(__int64, _BYTE *, __int64 *); // r9
  __int64 v11; // rax
  char *Src; // rax
  char *v13; // rax
  __int64 v14[2]; // [rsp+40h] [rbp-69h] BYREF
  char v15[8]; // [rsp+50h] [rbp-59h] BYREF
  __int128 v16; // [rsp+58h] [rbp-51h] BYREF
  _OWORD v17[2]; // [rsp+68h] [rbp-41h] BYREF
  __int128 v18; // [rsp+88h] [rbp-21h] BYREF
  __m128i si128; // [rsp+98h] [rbp-11h]
  _BYTE v20[32]; // [rsp+A8h] [rbp-1h] BYREF

  *(_OWORD *)v14 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v14);
  if ( *(_BYTE *)(a1 + 196) )
  {
    *(_DWORD *)v15 = *(_DWORD *)(a1 + 192);
    v14[0] = (__int64)L"hst";
    v14[1] = 3LL;
    JsonBuilder::AddValue(a2, &v16, 0, (__int64)a3, (char **)v14, 0xF6u, 4u, v15);
  }
  v18 = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(v18) = 0;
  v17[0] = 0LL;
  v17[1] = si128;
  LOWORD(v17[0]) = 0;
  if ( a4 )
  {
    *(_OWORD *)v14 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 128);
    v9 = v8(a4, v20, v14);
    std::wstring::operator=((__int64)&v18, v9);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
    *(_OWORD *)v14 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 160);
    v11 = v10(a4, v20, v14);
    std::wstring::operator=((__int64)v17, v11);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  }
  else
  {
    std::wstring::operator=((char *)&v18, (char *)(a1 + 128));
    std::wstring::operator=((char *)v17, (char *)(a1 + 160));
  }
  if ( *(_QWORD *)(a1 + 144) )
  {
    Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v18);
    v14[0] = (__int64)L"pn";
    v14[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v16, (size_t)a2, 0, (__int64)a3, (char **)v14, Src);
  }
  if ( *(_QWORD *)(a1 + 176) )
  {
    v13 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v17);
    v14[0] = (__int64)L"pid";
    v14[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(&v16, (size_t)a2, 0, (__int64)a3, (char **)v14, v13);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v17);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v18);
}
