/*
 * XREFs of ?NeedsCommonSchemaTranslation@IAsimovEvent@Diagnostics@Microsoft@@QEAA_NPEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801DC428
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18006C698 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 *     ?TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801DC6D4 (-TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180014530 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$?9_WU?$char_traits@_W@std@@@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x18001BF90 (--$-9_WU-$char_traits@_W@std@@@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800D3740 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

char __fastcall Microsoft::Diagnostics::IAsimovEvent::NeedsCommonSchemaTranslation(__int64 a1, char **a2)
{
  __int64 *v2; // rdi
  JsonValue *v4; // rcx
  char *v5; // rax
  unsigned __int64 v6; // rcx
  __int128 v8; // [rsp+20h] [rbp-30h] BYREF
  __m128i v9; // [rsp+30h] [rbp-20h] BYREF
  __int128 v10; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  unsigned int v12; // [rsp+60h] [rbp+10h] BYREF

  DWORD2(v8) = 0;
  v2 = (__int64 *)(a1 + 16);
  *(_QWORD *)&v8 = a1 + 16;
  v10 = v8;
  v9.m128i_i64[0] = (__int64)L"a";
  v9.m128i_i64[1] = 1LL;
  JsonBuilder::find<>((__int64 *)(a1 + 16), &v8, (__int64)&v10, (__int64)&v9);
  if ( !DWORD2(v8) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1450LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0x8007000DLL,
      v8);
  v9.m128i_i64[1] = 3LL;
  v9.m128i_i64[0] = (__int64)L"ver";
  JsonBuilder::find<>(v2, &v10, (__int64)&v8, (__int64)&v9);
  if ( !DWORD2(v10) )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1453LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0x8007000DLL,
      v8);
  v4 = (JsonValue *)(*(_QWORD *)v10 + 4LL * DWORD2(v10));
  if ( *((_BYTE *)v4 + 7) != 0xF5 )
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      1456LL,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
      (const char *)0x8007000DLL,
      v8);
  v12 = 0;
  v5 = JsonValue::Data(v4, &v12);
  v6 = (unsigned __int64)v12 >> 1;
  *(_QWORD *)&v10 = v5;
  *((_QWORD *)&v10 + 1) = v6;
  if ( a2 )
  {
    *a2 = v5;
    a2[1] = (char *)v6;
  }
  v9 = *(__m128i *)&Microsoft::Diagnostics::LifetimeManager::k_csVer4_0String;
  return std::operator!=<wchar_t,std::char_traits<wchar_t>>(&v10, &v9);
}
