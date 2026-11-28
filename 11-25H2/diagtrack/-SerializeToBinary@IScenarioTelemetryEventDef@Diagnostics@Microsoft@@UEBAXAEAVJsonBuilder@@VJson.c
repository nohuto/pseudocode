/*
 * XREFs of ?SerializeToBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x180293AC0
 * Callers:
 *     ?SerializeToBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802977B0 (-SerializeToBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIt.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180058A50 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x18007CA54 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?_Throw_bad_optional_access@std@@YAXXZ @ 0x1801F8380 (-_Throw_bad_optional_access@std@@YAXXZ.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::IScenarioTelemetryEventDef::SerializeToBinary(
        __int64 a1,
        DWORD **a2,
        __int64 a3)
{
  const wchar_t **v6; // rax
  __int64 v7; // xmm0_8
  __int64 v8; // r8
  __int64 *v9; // rax
  __int64 v10; // xmm0_8
  __int64 v11; // r8
  __int64 *v12; // rax
  __int64 v13; // xmm0_8
  __int64 v14; // r8
  const wchar_t *v16; // [rsp+40h] [rbp-40h] BYREF
  __int64 v17; // [rsp+48h] [rbp-38h]
  __int64 v18; // [rsp+50h] [rbp-30h] BYREF
  __int64 v19; // [rsp+58h] [rbp-28h]
  __int128 v20; // [rsp+60h] [rbp-20h] BYREF
  __int128 v21; // [rsp+70h] [rbp-10h] BYREF
  int Src; // [rsp+B0h] [rbp+30h] BYREF

  v6 = (const wchar_t **)std::wstring::operator std::wstring_view(a1 + 16);
  v19 = 2LL;
  v16 = *v6;
  v7 = (__int64)v6[1];
  v18 = (__int64)L"id";
  v17 = v7;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v21,
    a2,
    v8,
    a3,
    (char **)&v18,
    (__int64)&v16);
  v9 = std::wstring::operator std::wstring_view(a1 + 48);
  v17 = 3LL;
  v18 = *v9;
  v10 = v9[1];
  v16 = L"evn";
  v19 = v10;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v20,
    a2,
    v11,
    a3,
    (char **)&v16,
    (__int64)&v18);
  LOBYTE(Src) = *(_BYTE *)(a1 + 80);
  v18 = (__int64)L"ty";
  v19 = 2LL;
  JsonBuilder::AddValue((signed __int64 *)a2, &v21, 0, a3, (char **)&v18, 0xF6u, 1u, (char *)&Src);
  if ( *(_DWORD *)(a1 + 184) )
  {
    if ( *(_BYTE *)(a1 + 176) )
    {
      v12 = std::wstring::operator std::wstring_view(a1 + 136);
      v17 = 2LL;
      v18 = *v12;
      v13 = v12[1];
      v16 = L"mv";
      v19 = v13;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v20,
        a2,
        v14,
        a3,
        (char **)&v16,
        (__int64)&v18);
      if ( !*(_BYTE *)(a1 + 176) )
        std::_Throw_bad_optional_access();
      Src = *(_DWORD *)(a1 + 168);
      v18 = (__int64)L"mvtp";
      v19 = 4LL;
      JsonBuilder::AddValue((signed __int64 *)a2, &v21, 0, a3, (char **)&v18, 0xF6u, 4u, (char *)&Src);
    }
    v18 = (__int64)L"mid";
    v19 = 3LL;
    JsonBuilder::AddValue((signed __int64 *)a2, &v21, 0, a3, (char **)&v18, 0xF6u, 4u, (char *)(a1 + 184));
    v18 = (__int64)L"mver";
    v19 = 4LL;
    JsonBuilder::AddValue((signed __int64 *)a2, &v21, 0, a3, (char **)&v18, 0xF6u, 4u, (char *)(a1 + 188));
    v18 = (__int64)L"mvg";
    v19 = 3LL;
    JsonBuilder::AddValue((signed __int64 *)a2, &v21, 0, a3, (char **)&v18, 0xFBu, 0x10u, (char *)(a1 + 192));
  }
  v18 = (__int64)L"cat";
  v19 = 3LL;
  JsonBuilder::AddValue((signed __int64 *)a2, &v21, 0, a3, (char **)&v18, 0xF6u, 8u, (char *)(a1 + 88));
  v18 = (__int64)L"cd";
  v19 = 2LL;
  JsonBuilder::AddValue((signed __int64 *)a2, &v21, 0, a3, (char **)&v18, 0xF9u, 1u, (char *)(a1 + 96));
  v18 = (__int64)L"pdt";
  v19 = 3LL;
  return JsonBuilder::AddValue((signed __int64 *)a2, &v21, 0, a3, (char **)&v18, 0xF6u, 8u, (char *)(a1 + 104));
}
