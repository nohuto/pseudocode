/*
 * XREFs of ?UpdateMetricAppDataPartAFields@IAsimovEvent@Diagnostics@Microsoft@@AEAAXXZ @ 0x18023B328
 * Callers:
 *     ?Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEAVAsimovSharedPartAState@23@AEAVIEventStore@23@AEAV?$unique_lock@Vrecursive_mutex@std@@@5@@Z @ 0x1801B0818 (-Render@IAsimovEvent@Diagnostics@Microsoft@@QEAA-AV-$basic_string@DU-$char_traits@D@std@@V-$allo.c)
 * Callees:
 *     ?Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180023F10 (-Log_Hr@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA?AVJsonConstIterator@@V4@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180063B5C (-CreateOrGetExtensionObject@IAsimovEvent@Diagnostics@Microsoft@@IEAA-AVJsonConstIterator@@V4@V-$.c)
 *     ??$find@$$V@JsonBuilder@@QEAA?AVJsonIterator@@AEBVJsonConstIterator@@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180080118 (--$find@$$V@JsonBuilder@@QEAA-AVJsonIterator@@AEBVJsonConstIterator@@AEBV-$basic_string_view@_WU.c)
 *     ?erase@JsonBuilder@@QEAA?AVJsonIterator@@VJsonConstIterator@@@Z @ 0x18014C318 (-erase@JsonBuilder@@QEAA-AVJsonIterator@@VJsonConstIterator@@@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaCommonSchema@@@details@wil@@QEAA_NXZ @ 0x1801D94B8 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaCommonSchema@@@details@wil@@QE.c)
 *     ??$AddValueIfNotPresent@G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEBG@Z @ 0x18023A95C (--$AddValueIfNotPresent@G@IAsimovEvent@Diagnostics@Microsoft@@AEAAXVJsonConstIterator@@V-$basic_.c)
 */

void __fastcall Microsoft::Diagnostics::IAsimovEvent::UpdateMetricAppDataPartAFields(
        Microsoft::Diagnostics::IAsimovEvent *this)
{
  _QWORD *v2; // rcx
  _QWORD *v3; // rcx
  _QWORD *v4; // rcx
  _QWORD *v5; // rcx
  __m128i v6; // [rsp+20h] [rbp-30h] BYREF
  __m128i v7; // [rsp+30h] [rbp-20h] BYREF
  __m128i v8; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int16 v10; // [rsp+88h] [rbp+38h] BYREF

  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaCommonSchema>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_DmaCommonSchema>::GetImpl'::`2'::impl) )
  {
    v6.m128i_i32[2] = 0;
    v6.m128i_i64[0] = (__int64)this + 16;
    v8 = v6;
    v7.m128i_i64[0] = (__int64)L"a";
    v7.m128i_i64[1] = 1LL;
    JsonBuilder::find<>((__int64 *)this + 2, &v6, (__int64)&v8, (__int64)&v7);
    if ( v6.m128i_i32[2] )
    {
      v7.m128i_i64[0] = (__int64)L"ext";
      v7.m128i_i64[1] = 3LL;
      v8 = v6;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, v6.m128i_i32, (__int64)&v8, &v7);
      v7.m128i_i64[0] = (__int64)L"app";
      v8 = v6;
      v7.m128i_i64[1] = 3LL;
      Microsoft::Diagnostics::IAsimovEvent::CreateOrGetExtensionObject((__int64)this, v6.m128i_i32, (__int64)&v8, &v7);
      v7.m128i_i64[1] = 2LL;
      v7.m128i_i64[0] = (__int64)L"id";
      JsonBuilder::find<>((__int64 *)this + 2, &v8, (__int64)&v6, (__int64)&v7);
      if ( v8.m128i_i32[2] )
        JsonBuilder::erase(v2, &v7, (__int64)&v8);
      v8.m128i_i64[1] = 3LL;
      v8.m128i_i64[0] = (__int64)L"ver";
      JsonBuilder::find<>((__int64 *)this + 2, &v7, (__int64)&v6, (__int64)&v8);
      if ( v7.m128i_i32[2] )
      {
        v8 = v7;
        JsonBuilder::erase(v3, &v7, (__int64)&v8);
      }
      v8.m128i_i64[0] = (__int64)L"asId";
      v8.m128i_i64[1] = 4LL;
      JsonBuilder::find<>((__int64 *)this + 2, &v7, (__int64)&v6, (__int64)&v8);
      if ( v7.m128i_i32[2] )
      {
        v8 = v7;
        JsonBuilder::erase(v4, &v7, (__int64)&v8);
      }
      v8.m128i_i64[1] = 4LL;
      v8.m128i_i64[0] = (__int64)L"is1P";
      JsonBuilder::find<>((__int64 *)this + 2, &v7, (__int64)&v6, (__int64)&v8);
      if ( v7.m128i_i32[2] )
      {
        v8 = v7;
        JsonBuilder::erase(v5, &v7, (__int64)&v8);
      }
      v7 = v6;
      v8.m128i_i64[0] = (__int64)L"is1P";
      v8.m128i_i64[1] = 4LL;
      v10 = 3;
      if ( (*((_BYTE *)this + 700) & 1) == 0 )
        v10 = 1;
      Microsoft::Diagnostics::IAsimovEvent::AddValueIfNotPresent<unsigned short>(
        (__int64)this,
        (__int64)&v7,
        v8.m128i_i64,
        (char *)&v10);
    }
    else
    {
      wil::details::in1diag3::Log_Hr(
        retaddr,
        (void *)0x3F0,
        (int)"onecore\\base\\telemetry\\utc\\service\\asimov\\iasimovevent.cpp",
        (const char *)0x80004005LL);
    }
  }
}
