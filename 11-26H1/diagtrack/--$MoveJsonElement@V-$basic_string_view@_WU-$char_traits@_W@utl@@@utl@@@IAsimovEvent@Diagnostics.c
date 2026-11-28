/*
 * XREFs of ??$MoveJsonElement@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@IAsimovEvent@Diagnostics@Microsoft@@QEAAJVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N01@Z @ 0x18023AA8C
 * Callers:
 *     ?TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023B110 (-TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?AddValue@?$JsonImplementType@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@@SA?AVJsonIterator@@AEAVJsonBuilder@@_NAEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@3@Z @ 0x180045108 (-AddValue@-$JsonImplementType@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@@SA-AVJsonIte.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180080118 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18012CB80 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18014C318 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::MoveJsonElement<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>(
        __int64 a1,
        __int64 a2,
        __m128i *a3,
        char a4,
        __int64 a5,
        __m128i *a6)
{
  __m128i v6; // xmm0
  _QWORD *v7; // rbx
  JsonValue *v9; // rcx
  __m128i v10; // xmm0
  __int64 v11; // r8
  __int128 v12; // [rsp+30h] [rbp-40h] BYREF
  char *v13; // [rsp+40h] [rbp-30h] BYREF
  unsigned __int64 v14; // [rsp+48h] [rbp-28h]
  __int128 v15; // [rsp+50h] [rbp-20h] BYREF
  __int128 v16; // [rsp+60h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+8h]
  unsigned int v18; // [rsp+98h] [rbp+28h] BYREF

  LOBYTE(v18) = a4;
  v6 = *a3;
  v7 = (_QWORD *)(a1 + 16);
  v13 = (char *)a3->m128i_i64[0];
  v14 = _mm_srli_si128(v6, 8).m128i_u64[0];
  JsonBuilder::find<>((__int64 *)(a1 + 16), &v12, a2, (__int64)&v13);
  if ( !DWORD2(v12) )
    return 0LL;
  v9 = (JsonValue *)(*(_QWORD *)v12 + 4LL * DWORD2(v12));
  if ( *((_BYTE *)v9 + 7) == 0xF5 )
  {
    v18 = 0;
    v13 = JsonValue::Data(v9, &v18);
    v14 = (unsigned __int64)v18 >> 1;
    v10 = *a6;
    *(_QWORD *)&v15 = a6->m128i_i64[0];
    *((_QWORD *)&v15 + 1) = _mm_srli_si128(v10, 8).m128i_u64[0];
    JsonImplementType<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>::AddValue(
      &v16,
      (__int64)v7,
      v11,
      a5,
      (__int64)&v15,
      (__int64)&v13);
    v15 = v12;
    JsonBuilder::erase(v7, &v16, (__int64)&v15);
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5E3,
    (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
    (const char *)0x8007000DLL);
  return 2147942413LL;
}
