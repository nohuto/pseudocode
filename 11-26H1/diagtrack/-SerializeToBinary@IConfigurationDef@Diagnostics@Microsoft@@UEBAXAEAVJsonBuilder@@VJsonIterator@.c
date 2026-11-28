/*
 * XREFs of ?SerializeToBinary@IConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802CCA10
 * Callers:
 *     ?SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D1DD0 (-SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIte.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180045108 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 */

unsigned __int8 __fastcall Microsoft::Diagnostics::IConfigurationDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        __int64 a3)
{
  _QWORD *v6; // rax
  __int64 v7; // xmm0_8
  __int64 v8; // r8
  unsigned __int8 result; // al
  size_t Size; // [rsp+30h] [rbp-50h]
  _QWORD v11[2]; // [rsp+40h] [rbp-40h] BYREF
  __int64 v12; // [rsp+50h] [rbp-30h] BYREF
  __int64 v13; // [rsp+58h] [rbp-28h]
  __int64 v14; // [rsp+60h] [rbp-20h] BYREF
  __int128 v15; // [rsp+70h] [rbp-10h] BYREF
  char Src; // [rsp+90h] [rbp+10h] BYREF

  v6 = std::wstring::operator std::wstring_view((_QWORD *)(a1 + 16), &v14);
  v11[0] = *v6;
  v7 = v6[1];
  v12 = (__int64)L"n";
  v13 = 1LL;
  v11[1] = v7;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v15,
    (__int64)a2,
    v8,
    v8,
    (__int64)&v12,
    (__int64)v11);
  result = *(_BYTE *)(a1 + 48);
  if ( result )
  {
    Src = *(_BYTE *)(a1 + 48);
    v12 = (__int64)L"ds";
    v13 = 2LL;
    LODWORD(Size) = 1;
    return (unsigned __int8)JsonBuilder::AddValue(a2, &v15, 0, a3, (char **)&v12, 0xF6u, Size, &Src);
  }
  return result;
}
