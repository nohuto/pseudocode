/*
 * XREFs of ?SerializeToBinary@GetWNFStateActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18032AAA0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AddValue@?$JsonImplementType@PEA_W@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@PEB_W@Z @ 0x18005487C (-AddValue@-$JsonImplementType@PEA_W@@SA-AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180133360 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=5
void __fastcall Microsoft::Diagnostics::GetWNFStateActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        _OWORD *a3,
        __int64 a4)
{
  __int64 v8; // rax
  int v9; // ebx
  __int64 (__fastcall *v10)(__int64, _BYTE *, __int64 *); // r9
  _DWORD *v11; // r15
  _DWORD *v12; // rbx
  char *v13; // rbx
  char *Src; // rax
  char v15[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v16[2]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v17; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v18; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v19[16]; // [rsp+90h] [rbp-70h] BYREF
  __int64 v20; // [rsp+A0h] [rbp-60h]
  _BYTE v21[32]; // [rsp+B0h] [rbp-50h] BYREF
  _BYTE v22[32]; // [rsp+D0h] [rbp-30h] BYREF

  *(_DWORD *)v15 = 0;
  *(_OWORD *)v16 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, v16);
  if ( a4 )
  {
    *(_OWORD *)v16 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 192);
    v8 = v10(a4, v21, v16);
    v9 = 2;
  }
  else
  {
    v8 = std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v22, a1 + 192);
    v9 = 1;
  }
  *(_DWORD *)v15 = v9;
  std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v19, v8);
  if ( (v9 & 2) != 0 )
  {
    LOBYTE(v9) = v9 & 0xFD;
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v21);
  }
  if ( (v9 & 1) != 0 )
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v22);
  if ( *(_QWORD *)(a1 + 136) != *(_QWORD *)(a1 + 144) )
  {
    v16[0] = (__int64)L"tdh";
    v16[1] = 3LL;
    JsonBuilder::AddValue(a2, &v18, 0, (__int64)a3, (char **)v16, 0xFEu, 0, 0LL);
    v11 = *(_DWORD **)(a1 + 144);
    v12 = *(_DWORD **)(a1 + 136);
    if ( v12 != v11 )
    {
      v16[0] = (__int64)&LocaleName;
      v16[1] = 0LL;
      do
      {
        *(_DWORD *)v15 = *v12;
        JsonBuilder::AddValue(a2, &v17, 0, (__int64)&v18, (char **)v16, 0xF6u, 4u, v15);
        ++v12;
      }
      while ( v12 != v11 );
    }
  }
  v16[0] = (__int64)L"sns";
  v16[1] = 3LL;
  JsonBuilder::AddValue(a2, &v18, 0, (__int64)a3, (char **)v16, 0xFEu, 0, 0LL);
  v13 = (char *)(a1 + 160);
  if ( a1 + 160 != a1 + 168 )
  {
    v16[0] = (__int64)&LocaleName;
    v16[1] = 0LL;
    do
    {
      JsonBuilder::AddValue(a2, &v17, 0, (__int64)&v18, (char **)v16, 0xF6u, 4u, v13);
      v13 += 4;
    }
    while ( v13 != (char *)(a1 + 168) );
  }
  if ( *(_BYTE *)(a1 + 184) )
  {
    v16[0] = (__int64)L"id";
    v16[1] = 2LL;
    JsonBuilder::AddValue(a2, &v17, 0, (__int64)a3, (char **)v16, 0xFBu, 0x10u, (char *)(a1 + 168));
  }
  if ( v20 )
  {
    Src = (char *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v19);
    v16[0] = (__int64)L"es";
    v16[1] = 2LL;
    JsonImplementType<wchar_t *>::AddValue(&v17, (size_t)a2, 0, (__int64)a3, (char **)v16, Src);
  }
  if ( *(_WORD *)(a1 + 224) )
  {
    *(_WORD *)v15 = *(_WORD *)(a1 + 224);
    v16[0] = (__int64)L"et";
    v16[1] = 2LL;
    JsonBuilder::AddValue(a2, &v17, 0, (__int64)a3, (char **)v16, 0xF6u, 2u, v15);
  }
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v19);
}
