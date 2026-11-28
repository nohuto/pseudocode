/*
 * XREFs of ?SerializeToBinary@IScenarioTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802CD980
 * Callers:
 *     ?SerializeToBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIterator@@PEBVIScenarioSerializableValueFinalizer@23@@Z @ 0x1802D0FB0 (-SerializeToBinary@DerivedTelemetryEventDef@Diagnostics@Microsoft@@UEBAXAEAVJsonBuilder@@VJsonIt.c)
 * Callees:
 *     ?AddValue@JsonBuilder@@QEAA?AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@W4JsonType@@IPEBX@Z @ 0x180044720 (-AddValue@JsonBuilder@@QEAA-AVJsonIterator@@_NAEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180045108 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?_Throw_bad_optional_access@std@@YAXXZ @ 0x18024D8A0 (-_Throw_bad_optional_access@std@@YAXXZ.c)
 */

_OWORD *__fastcall Microsoft::Diagnostics::IScenarioTelemetryEventDef::SerializeToBinary(
        __int64 a1,
        signed __int64 *a2,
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
  size_t Size; // [rsp+30h] [rbp-50h]
  size_t Sizea; // [rsp+30h] [rbp-50h]
  size_t Sizeb; // [rsp+30h] [rbp-50h]
  size_t Sizec; // [rsp+30h] [rbp-50h]
  size_t Sized; // [rsp+30h] [rbp-50h]
  size_t Sizee; // [rsp+30h] [rbp-50h]
  const wchar_t *v22; // [rsp+40h] [rbp-40h] BYREF
  __int64 v23; // [rsp+48h] [rbp-38h]
  __int64 v24; // [rsp+50h] [rbp-30h] BYREF
  __int64 v25; // [rsp+58h] [rbp-28h]
  __int128 v26; // [rsp+60h] [rbp-20h] BYREF
  __int128 v27; // [rsp+70h] [rbp-10h] BYREF
  int Src; // [rsp+A0h] [rbp+20h] BYREF

  v6 = (const wchar_t **)std::wstring::operator std::wstring_view((_QWORD *)(a1 + 16), &v26);
  v22 = *v6;
  v7 = (__int64)v6[1];
  v24 = (__int64)L"id";
  v25 = 2LL;
  v23 = v7;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v27,
    (__int64)a2,
    v8,
    v8,
    (__int64)&v24,
    (__int64)&v22);
  v9 = std::wstring::operator std::wstring_view((_QWORD *)(a1 + 48), &v27);
  v24 = *v9;
  v10 = v9[1];
  v22 = L"evn";
  v23 = 3LL;
  v25 = v10;
  JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
    &v26,
    (__int64)a2,
    v11,
    a3,
    (__int64)&v22,
    (__int64)&v24);
  LOBYTE(Src) = *(_BYTE *)(a1 + 80);
  v24 = (__int64)L"ty";
  v25 = 2LL;
  LODWORD(Size) = 1;
  JsonBuilder::AddValue(a2, &v27, 0, a3, (char **)&v24, 0xF6u, Size, (char *)&Src);
  if ( *(_DWORD *)(a1 + 184) )
  {
    if ( *(_BYTE *)(a1 + 176) )
    {
      v12 = std::wstring::operator std::wstring_view((_QWORD *)(a1 + 136), &v27);
      v24 = *v12;
      v13 = v12[1];
      v22 = L"mv";
      v23 = 2LL;
      v25 = v13;
      JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
        &v26,
        (__int64)a2,
        v14,
        a3,
        (__int64)&v22,
        (__int64)&v24);
      if ( !*(_BYTE *)(a1 + 176) )
        std::_Throw_bad_optional_access();
      Src = *(_DWORD *)(a1 + 168);
      v24 = (__int64)L"mvtp";
      v25 = 4LL;
      LODWORD(Sizea) = 4;
      JsonBuilder::AddValue(a2, &v27, 0, a3, (char **)&v24, 0xF6u, Sizea, (char *)&Src);
    }
    v24 = (__int64)L"mid";
    v25 = 3LL;
    LODWORD(Sizea) = 4;
    JsonBuilder::AddValue(a2, &v27, 0, a3, (char **)&v24, 0xF6u, Sizea, (char *)(a1 + 184));
    v24 = (__int64)L"mver";
    v25 = 4LL;
    LODWORD(Sizeb) = 4;
    JsonBuilder::AddValue(a2, &v27, 0, a3, (char **)&v24, 0xF6u, Sizeb, (char *)(a1 + 188));
    v24 = (__int64)L"mvg";
    v25 = 3LL;
    LODWORD(Sizec) = 16;
    JsonBuilder::AddValue(a2, &v27, 0, a3, (char **)&v24, 0xFBu, Sizec, (char *)(a1 + 192));
  }
  v24 = (__int64)L"cat";
  v25 = 3LL;
  LODWORD(Sizea) = 8;
  JsonBuilder::AddValue(a2, &v27, 0, a3, (char **)&v24, 0xF6u, Sizea, (char *)(a1 + 88));
  v24 = (__int64)L"cd";
  v25 = 2LL;
  LODWORD(Sized) = 1;
  JsonBuilder::AddValue(a2, &v27, 0, a3, (char **)&v24, 0xF9u, Sized, (char *)(a1 + 96));
  v24 = (__int64)L"pdt";
  v25 = 3LL;
  LODWORD(Sizee) = 8;
  return JsonBuilder::AddValue(a2, &v27, 0, a3, (char **)&v24, 0xF6u, Sizee, (char *)(a1 + 104));
}
