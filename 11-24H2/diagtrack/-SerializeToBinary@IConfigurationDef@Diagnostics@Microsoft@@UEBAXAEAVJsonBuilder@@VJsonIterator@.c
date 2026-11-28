/*
 * XREFs of ?SerializeToBinary@IConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802948E0
 * Callers:
 *     ?SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18029A2E0 (-SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18007CA54 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::IConfigurationDef::SerializeToBinary(
        __int64 a1,
        DWORD **a2,
        __int64 a3)
{
  _QWORD *v6; // rax
  __int64 v7; // xmm0_8
  __int64 v8; // r8
  unsigned __int8 result; // al
  _QWORD v10[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v11; // [rsp+50h] [rbp-30h] BYREF
  __int64 v12; // [rsp+58h] [rbp-28h]
  __int128 v13; // [rsp+70h] [rbp-10h] BYREF
  char Src; // [rsp+90h] [rbp+10h] BYREF

  v6 = std::wstring::operator std::wstring_view(a1 + 16);
  v12 = 1LL;
  v10[0] = *v6;
  v7 = v6[1];
  v11 = (__int64)L"n";
  v10[1] = v7;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v13,
    a2,
    v8,
    a3,
    (char **)&v11,
    (__int64)v10);
  result = *(_BYTE *)(a1 + 48);
  if ( result )
  {
    Src = *(_BYTE *)(a1 + 48);
    v11 = (__int64)L"ds";
    v12 = 2LL;
    return (unsigned __int8)JsonBuilder::AddValue((signed __int64 *)a2, &v13, 0, a3, (char **)&v11, 0xF6u, 1u, &Src);
  }
  return result;
}
