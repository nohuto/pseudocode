/*
 * XREFs of ?TranslateToCurrentCommonSchemaVersion@IAsimovEvent@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023B110
 * Callers:
 *     ?AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N@Z @ 0x18007D35C (-AgentEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEBV-$shared_ptr@VETWTriggerInst@Dia.c)
 * Callees:
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180063B5C (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180080118 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$?9_WU?$char_traits@_W@std@@@std@@YA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@0@0@Z @ 0x1800BBD9C (--$-9_WU-$char_traits@_W@std@@@std@@YA_NV-$basic_string_view@_WU-$char_traits@_W@std@@@0@0@Z.c)
 *     ??$MoveJsonElement@V?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@IAsimovEvent@Diagnostics@Microsoft@@QEAAJVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N01@Z @ 0x18023AA8C (--$MoveJsonElement@V-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@IAsimovEvent@Diagnostics.c)
 *     ?NeedsCommonSchemaTranslation@IAsimovEvent@Diagnostics@Microsoft@@QEAA_NPEAV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18023AFCC (-NeedsCommonSchemaTranslation@IAsimovEvent@Diagnostics@Microsoft@@QEAA_NPEAV-$basic_string_view@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::IAsimovEvent::TranslateToCurrentCommonSchemaVersion(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  char v2; // al
  const char *v3; // r9
  _WORD *v5; // xmm6_8
  int v6; // ebx
  __int64 v7; // rdx
  __int64 *v8; // rcx
  __m128i v9; // xmm6
  char v10; // r9
  __m128i v11; // [rsp+30h] [rbp-58h] BYREF
  __m128i v12; // [rsp+40h] [rbp-48h] BYREF
  __m128i v13; // [rsp+50h] [rbp-38h] BYREF
  __m128i v14; // [rsp+60h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    v11 = 0uLL;
    v2 = Microsoft::Diagnostics::IAsimovEvent::NeedsCommonSchemaTranslation((__int64)this, (char **)&v11);
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x5F8,
                           (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
                           v3);
  }
  if ( !v2 )
    return 0LL;
  v12.m128i_i64[0] = (__int64)L"3.0";
  v12.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"3.0");
  v5 = (_WORD *)v11.m128i_i64[0];
  v13 = v11;
  if ( std::operator!=<wchar_t,std::char_traits<wchar_t>>(&v13, &v12) )
  {
    v6 = -2147023258;
    v7 = 1537LL;
  }
  else
  {
    *v5 = 52;
    v13.m128i_i64[0] = (__int64)L"a";
    v13.m128i_i64[1] = 1LL;
    v12.m128i_i64[0] = (__int64)this + 16;
    v12.m128i_i32[2] = 0;
    JsonBuilder::find<>((__int64 *)this + 2, &v11, (__int64)&v12, (__int64)&v13);
    if ( v11.m128i_i32[2] )
    {
      v13.m128i_i64[0] = (__int64)L"cV";
      v13.m128i_i64[1] = 2LL;
      JsonBuilder::find<>(v8, &v12, (__int64)&v11, (__int64)&v13);
      if ( !v12.m128i_i32[2] )
        return 0LL;
      v13.m128i_i64[0] = (__int64)L"ext";
      v13.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"ext");
      v9 = v11;
      v12 = v11;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
        (__int64)this,
        v11.m128i_i32,
        (__int64)&v12,
        &v13);
      v13.m128i_i64[0] = (__int64)L"mscv";
      v13.m128i_i64[1] = std::_WChar_traits<wchar_t>::length((__int64)L"mscv");
      v12 = v11;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject(
        (__int64)this,
        v11.m128i_i32,
        (__int64)&v12,
        &v13);
      v13 = *(__m128i *)&off_1803A9CB0;
      v12 = v11;
      v11 = *(__m128i *)&off_1803A9CB0;
      v14 = v9;
      v6 = Microsoft::Diagnostics::IAsimovEvent::MoveJsonElement<utl::basic_string_view<wchar_t,utl::char_traits<wchar_t>>>(
             (__int64)this,
             (__int64)&v14,
             &v11,
             v10,
             (__int64)&v12,
             &v13);
      if ( v6 >= 0 )
        return 0LL;
      v7 = 1552LL;
    }
    else
    {
      v6 = -2147024883;
      v7 = 1545LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v7,
    (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
    (const char *)(unsigned int)v6);
  return (unsigned int)v6;
}
