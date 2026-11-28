/*
 * XREFs of ?SerializeToBinary@AzureOneTraceActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180344360
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18007CA54 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180133360 (-SerializeToBinary@IActionDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIS.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::AzureOneTraceActionDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
        __int128 *a3)
{
  _QWORD *v6; // rax
  __int64 v7; // xmm0_8
  __int64 v8; // r8
  _QWORD v10[2]; // [rsp+30h] [rbp-48h] BYREF
  __int128 v11; // [rsp+40h] [rbp-38h] BYREF
  __int128 v12; // [rsp+60h] [rbp-18h] BYREF

  v11 = *a3;
  Microsoft::Diagnostics::IActionDef::SerializeToBinary(a1, a2, &v11);
  v6 = std::wstring::operator std::wstring_view(a1 + 128);
  *((_QWORD *)&v11 + 1) = 2LL;
  v10[0] = *v6;
  v7 = v6[1];
  *(_QWORD *)&v11 = L"fu";
  v10[1] = v7;
  return JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
           &v12,
           (DWORD **)a2,
           v8,
           (__int64)a3,
           (char **)&v11,
           (__int64)v10);
}
