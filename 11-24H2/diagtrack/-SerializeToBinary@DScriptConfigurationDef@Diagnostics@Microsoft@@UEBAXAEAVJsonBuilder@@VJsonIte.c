/*
 * XREFs of ?SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x18029A2E0
 * Callers:
 *     <none>
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18007CA54 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1800D52CC (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x180119838 (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?SerializeToBinary@IConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802948E0 (-SerializeToBinary@IConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::DScriptConfigurationDef::SerializeToBinary(
        _QWORD *a1,
        DWORD **a2,
        _OWORD *a3)
{
  __int128 v6; // xmm0
  _OWORD *result; // rax
  char *v8; // rsi
  char *v9; // rbx
  _QWORD *v10; // rax
  __int64 v11; // xmm0_8
  __int64 v12; // r8
  int v13[4]; // [rsp+40h] [rbp-49h] BYREF
  __int64 v14; // [rsp+50h] [rbp-39h] BYREF
  __int64 v15; // [rsp+58h] [rbp-31h]
  int v16[4]; // [rsp+60h] [rbp-29h] BYREF
  __m128i v17; // [rsp+70h] [rbp-19h] BYREF
  __int64 v18[2]; // [rsp+80h] [rbp-9h] BYREF
  __int128 v19; // [rsp+90h] [rbp+7h] BYREF
  __int128 v20; // [rsp+A0h] [rbp+17h] BYREF
  __int128 v21; // [rsp+C0h] [rbp+37h] BYREF
  char Src; // [rsp+F0h] [rbp+67h] BYREF

  *(_OWORD *)v13 = *a3;
  Microsoft::Diagnostics::IConfigurationDef::SerializeToBinary((__int64)a1, a2, (__int64)v13);
  v6 = *(_OWORD *)std::string::operator std::string_view(a1 + 7, &v19);
  v17 = *(__m128i *)&off_18039E0F0;
  *(_OWORD *)v13 = v6;
  *(_OWORD *)v16 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString(
    (signed __int64 *)a2,
    (__int64)v16,
    &v17,
    (__int64)v13);
  result = (_OWORD *)a1[12];
  if ( (_OWORD *)a1[11] != result )
  {
    v14 = (__int64)L"tgt";
    v15 = 3LL;
    result = JsonBuilder::AddValue((signed __int64 *)a2, &v19, 0, (__int64)a3, (char **)&v14, 0xFEu, 0, 0LL);
    v8 = (char *)a1[12];
    v9 = (char *)a1[11];
    if ( v9 != v8 )
    {
      v15 = 0LL;
      v14 = (__int64)&LocaleName;
      v18[1] = 3LL;
      v17.m128i_i64[1] = 3LL;
      do
      {
        JsonBuilder::AddValue((signed __int64 *)a2, v13, 0, (__int64)&v19, (char **)&v14, 0xFFu, 0, 0LL);
        Src = *v9;
        v18[0] = (__int64)L"rtp";
        JsonBuilder::AddValue((signed __int64 *)a2, &v20, 0, (__int64)v13, (char **)v18, 0xF6u, 1u, &Src);
        v10 = std::wstring::operator std::wstring_view((__int64)(v9 + 8));
        *(_QWORD *)v16 = *v10;
        v11 = v10[1];
        v17.m128i_i64[0] = (__int64)L"mch";
        *(_QWORD *)&v16[2] = v11;
        result = JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
                   &v21,
                   a2,
                   v12,
                   (__int64)v13,
                   (char **)&v17,
                   (__int64)v16);
        v9 += 40;
      }
      while ( v9 != v8 );
    }
  }
  return result;
}
