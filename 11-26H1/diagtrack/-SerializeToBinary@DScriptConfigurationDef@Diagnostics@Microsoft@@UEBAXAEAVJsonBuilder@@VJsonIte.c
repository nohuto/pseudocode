/*
 * XREFs of ?SerializeToBinary@DScriptConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D1DD0
 * Callers:
 *     <none>
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180045108 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??B?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA?AV?$basic_string_view@DU?$char_traits@D@std@@@1@XZ @ 0x1801054A8 (--B-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEBA-AV-$basic_string_view@DU-$c.c)
 *     ?SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$basic_string_view@DU?$char_traits@D@std@@@7@@Z @ 0x1801621A4 (-SerializeCompressedString@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEAVJsonBuilder@@VJsonI.c)
 *     ?SerializeToBinary@IConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802CCA10 (-SerializeToBinary@IConfigurationDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::DScriptConfigurationDef::SerializeToBinary(
        _QWORD *a1,
        signed __int64 *a2,
        _OWORD *a3)
{
  __int128 v6; // xmm0
  _OWORD *result; // rax
  __int64 v8; // rsi
  __int64 v9; // rbx
  _QWORD *v10; // rax
  __int64 v11; // xmm0_8
  __int64 v12; // r8
  size_t Size; // [rsp+38h] [rbp-49h]
  size_t Sizea; // [rsp+38h] [rbp-49h]
  size_t Sizeb; // [rsp+38h] [rbp-49h]
  int v16[4]; // [rsp+48h] [rbp-39h] BYREF
  __int64 v17; // [rsp+58h] [rbp-29h] BYREF
  __int64 v18; // [rsp+60h] [rbp-21h]
  int v19[4]; // [rsp+68h] [rbp-19h] BYREF
  __m128i v20; // [rsp+78h] [rbp-9h] BYREF
  __int64 v21[2]; // [rsp+88h] [rbp+7h] BYREF
  __int128 v22; // [rsp+98h] [rbp+17h] BYREF
  __int128 v23; // [rsp+A8h] [rbp+27h] BYREF
  __int64 v24; // [rsp+B8h] [rbp+37h] BYREF
  __int128 v25; // [rsp+C8h] [rbp+47h] BYREF
  char Src; // [rsp+E8h] [rbp+67h] BYREF

  *(_OWORD *)v16 = *a3;
  Microsoft::Diagnostics::IConfigurationDef::SerializeToBinary((__int64)a1, a2, (__int64)v16);
  v6 = *(_OWORD *)std::string::operator std::string_view(a1 + 7, &v22);
  v20 = *(__m128i *)&off_1803AC660;
  *(_OWORD *)v16 = v6;
  *(_OWORD *)v19 = *a3;
  Microsoft::Diagnostics::ScenarioObjectCache::SerializeCompressedString(a2, (__int64)v19, &v20, (__int64)v16);
  result = (_OWORD *)a1[12];
  if ( (_OWORD *)a1[11] != result )
  {
    v17 = (__int64)L"tgt";
    v18 = 3LL;
    LODWORD(Size) = 0;
    result = JsonBuilder::AddValue(a2, &v22, 0, (__int64)a3, (char **)&v17, 0xFEu, Size, 0LL);
    v8 = a1[12];
    v9 = a1[11];
    if ( v9 != v8 )
    {
      v18 = 0LL;
      v17 = (__int64)&::Src;
      v21[1] = 3LL;
      v20.m128i_i64[1] = 3LL;
      do
      {
        LODWORD(Sizea) = 0;
        JsonBuilder::AddValue(a2, v16, 0, (__int64)&v22, (char **)&v17, 0xFFu, Sizea, 0LL);
        Src = *(_BYTE *)v9;
        v21[0] = (__int64)L"rtp";
        LODWORD(Sizeb) = 1;
        JsonBuilder::AddValue(a2, &v23, 0, (__int64)v16, (char **)v21, 0xF6u, Sizeb, &Src);
        v10 = std::wstring::operator std::wstring_view((_QWORD *)(v9 + 8), &v24);
        *(_QWORD *)v19 = *v10;
        v11 = v10[1];
        v20.m128i_i64[0] = (__int64)L"mch";
        *(_QWORD *)&v19[2] = v11;
        result = JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
                   &v25,
                   (__int64)a2,
                   v12,
                   (__int64)v16,
                   (__int64)&v20,
                   (__int64)v19);
        v9 += 40LL;
      }
      while ( v9 != v8 );
    }
  }
  return result;
}
