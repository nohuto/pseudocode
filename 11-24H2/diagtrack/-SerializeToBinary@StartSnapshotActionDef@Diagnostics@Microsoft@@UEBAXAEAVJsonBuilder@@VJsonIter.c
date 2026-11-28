/*
 * XREFs of ?SerializeToBinary@StartSnapshotActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18031FC90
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
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180133360 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::StartSnapshotActionDef::SerializeToBinary(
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
  char *v14; // rbx
  __int64 v15[2]; // [rsp+40h] [rbp-69h] BYREF
  char v16[8]; // [rsp+50h] [rbp-59h] BYREF
  __int128 v17; // [rsp+58h] [rbp-51h] BYREF
  char v18[32]; // [rsp+68h] [rbp-41h] BYREF
  char v19[32]; // [rsp+88h] [rbp-21h] BYREF
  _BYTE v20[32]; // [rsp+A8h] [rbp-1h] BYREF

  *(_OWORD *)v15 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v15);
  if ( *(_BYTE *)(a1 + 132) )
  {
    *(_DWORD *)v16 = *(_DWORD *)(a1 + 128);
    v15[0] = (__int64)L"hst";
    v15[1] = 3LL;
    JsonBuilder::AddValue(a2, &v17, 0, (__int64)a3, (char **)v15, 0xF6u, 4u, v16);
  }
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v19, a1 + 136);
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v18, a1 + 168);
  if ( a4 )
  {
    *(_OWORD *)v15 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 136);
    v9 = v8(a4, v20, v15);
    std::wstring::operator=((__int64)v19, v9);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
    *(_OWORD *)v15 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 168);
    v11 = v10(a4, v20, v15);
    std::wstring::operator=((__int64)v18, v11);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v20);
  }
  else
  {
    std::wstring::operator=(v19, (char *)(a1 + 136));
    std::wstring::operator=(v18, (char *)(a1 + 168));
  }
  if ( *(_QWORD *)(a1 + 152) )
  {
    Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v19);
    v15[0] = (__int64)L"pn";
    v15[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v17, (size_t)a2, 0, (__int64)a3, (char **)v15, Src);
  }
  if ( *(_QWORD *)(a1 + 184) )
  {
    v13 = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v18);
    v15[0] = (__int64)L"pid";
    v15[1] = 3LL;
    JsonImplementType<wchar_t *>::AddValue(&v17, (size_t)a2, 0, (__int64)a3, (char **)v15, v13);
  }
  v15[0] = (__int64)L"ms";
  v15[1] = 2LL;
  JsonBuilder::AddValue(a2, &v17, 0, (__int64)a3, (char **)v15, 0xF6u, 8u, (char *)(a1 + 200));
  if ( *(_BYTE *)(a1 + 208) )
  {
    v15[0] = (__int64)L"irp";
    v15[1] = 3LL;
    JsonBuilder::AddValue(a2, &v17, 0, (__int64)a3, (char **)v15, 0xF9u, 1u, (char *)(a1 + 208));
  }
  v14 = (char *)(a1 + 209);
  if ( *v14 )
  {
    v15[0] = (__int64)L"ifp";
    v15[1] = 3LL;
    JsonBuilder::AddValue(a2, &v17, 0, (__int64)a3, (char **)v15, 0xF9u, 1u, v14);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v18);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
}
