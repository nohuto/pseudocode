/*
 * XREFs of ?TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801DC6D4
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18016A8CC (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 * Callees:
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180014530 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ??$?9_WU?$char_traits@_W@std@@$01@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800246B8 (--$-9_WU-$char_traits@_W@std@@$01@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18005377C (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ??$MoveJsonElement@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@IAsimovEvent@Diagnostics@Microsoft@@QEAAJVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N01@Z @ 0x1801DB590 (--$MoveJsonElement@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@IAsimovEvent@Diagnostics.c)
 *     ?NeedsCommonSchemaTranslation@IAsimovEvent@Diagnostics@Microsoft@@QEAA_NPEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1801DC428 (-NeedsCommonSchemaTranslation@IAsimovEvent@Diagnostics@Microsoft@@QEAA_NPEAV-$basic_string_view@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::TranslateToCurrentCommonSchemaVersion(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  char v2; // al
  const char *v3; // r9
  _WORD *v5; // xmm2_8
  int v6; // ebx
  __int64 v7; // rdx
  __m128i v8; // xmm6
  char v9; // r9
  __m128i v10; // [rsp+30h] [rbp-58h] BYREF
  __m128i v11; // [rsp+40h] [rbp-48h] BYREF
  __m128i v12; // [rsp+50h] [rbp-38h] BYREF
  __m128i v13; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v10 = 0uLL;
    v2 = Microsoft::Diagnostics::IAsimovEvent::NeedsCommonSchemaTranslation((__int64)this, (char **)&v10);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5EB,
                           (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
                           v3);
  }
  if ( !v2 )
    return 0LL;
  v11.m128i_i64[0] = (__int64)L"3.0";
  v11.m128i_i64[1] = 3LL;
  v12 = v11;
  v5 = (_WORD *)v10.m128i_i64[0];
  v11 = v10;
  if ( std::operator!=<wchar_t,std::char_traits<wchar_t>,2>(&v11, &v12) )
  {
    v6 = -2147023258;
    v7 = 1524LL;
  }
  else
  {
    *v5 = 52;
    v12.m128i_i64[0] = (__int64)L"a";
    v12.m128i_i64[1] = 1LL;
    v11.m128i_i64[0] = (__int64)this + 16;
    v11.m128i_i32[2] = 0;
    JsonBuilder::find<>((__int64 *)this + 2, &v10, (__int64)&v11, (__int64)&v12);
    if ( v10.m128i_i32[2] )
    {
      v12.m128i_i64[0] = (__int64)L"cV";
      v12.m128i_i64[1] = 2LL;
      JsonBuilder::find<>((__int64 *)this + 2, &v11, (__int64)&v10, (__int64)&v12);
      if ( !v11.m128i_i32[2] )
        return 0LL;
      v12.m128i_i64[0] = (__int64)L"ext";
      v12.m128i_i64[1] = 3LL;
      v8 = v10;
      v11 = v10;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
        (__int64)this,
        (__int64)&v10,
        v11.m128i_i64,
        &v12);
      v12.m128i_i64[0] = (__int64)L"mscv";
      v12.m128i_i64[1] = 4LL;
      v11 = v10;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
        (__int64)this,
        (__int64)&v10,
        v11.m128i_i64,
        &v12);
      v12 = *(__m128i *)&off_180399450;
      v11 = v10;
      v10 = *(__m128i *)&off_180399450;
      v13 = v8;
      v6 = Microsoft::Diagnostics::IAsimovEvent::MoveJsonElement<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>(
             (__int64)this,
             (__int64)&v13,
             &v10,
             v9,
             (__int64)&v11,
             &v12);
      if ( v6 >= 0 )
        return 0LL;
      v7 = 1539LL;
    }
    else
    {
      v6 = -2147024883;
      v7 = 1532LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
