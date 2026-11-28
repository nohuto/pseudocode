/*
 * XREFs of ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x1802636E8
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x18016B8F0 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802D3F40 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x180048850 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18005EBF0 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ @ 0x18006EAF4 (--1ActionRecord@DetailedResults@EscalationWorkItem@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x18006F5F0 (-FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x18006FD30 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ??4?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAAEAV012@$$QEAV012@@Z @ 0x180070098 (--4-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_List.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x1800700E0 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ??1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180070664 (--1ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x18007069C (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x18007099C (-MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_L.c)
 *     ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180070CEC (-CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180070E24 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W_K@Z @ 0x18007AE18 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W_K@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18008A1A0 (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x1800D3740 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@XZ @ 0x1800EC30C (-GetFullyQualifiedName@ITriggerInst@Diagnostics@Microsoft@@QEBA-AV-$basic_string_view@_WU-$char_.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801773FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A084 (--2@YAPEAX_K@Z.c)
 *     ??$_Construct_in_place@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W_K@std@@YAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAPEB_W$$QEA_K@Z @ 0x1802622EC (--$_Construct_in_place@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEB_W_K@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=8
void __fastcall Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(
        Microsoft::Diagnostics::AppIdMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  __int64 *v4; // rbx
  _QWORD *v5; // rax
  __int64 v6; // rcx
  __m128i v7; // xmm6
  __int64 *v8; // rax
  wil::details::in1diag3 *v9; // r10
  __int64 v10; // rax
  __int64 v11; // rdx
  wil::details::in1diag3 *v12; // r10
  __int64 v13; // rax
  __int64 v14; // rdx
  wil::details::in1diag3 *v15; // r10
  __int64 v16; // rax
  __int64 v17; // rdx
  wil::details::in1diag3 *v18; // r10
  __int64 v19; // rax
  __int64 v20; // rdx
  wil::details::in1diag3 *v21; // r10
  __int64 v22; // rax
  __int64 v23; // rdx
  JsonValue *v24; // rcx
  char v25; // r14
  char v26; // al
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rdx
  JsonValue *v30; // rcx
  char v31; // al
  __int64 v32; // rax
  __int64 v33; // rdx
  JsonValue *v34; // rcx
  char v35; // al
  __int64 v36; // r8
  __int64 v37; // rax
  __int64 v38; // r8
  __int64 v39; // rdx
  JsonValue *v40; // rcx
  char v41; // al
  __int64 v42; // rax
  __int64 v43; // r8
  __int64 v44; // rdx
  JsonValue *v45; // rcx
  __int64 v46; // rax
  __int64 v47; // rdx
  wil::details::in1diag3 *v48; // r10
  __int64 v49; // rax
  __int64 v50; // rdx
  wil::details::in1diag3 *v51; // r10
  _QWORD *CacheEntry; // rax
  __m128i v53; // xmm6
  __int64 *v54; // rax
  wil::details::in1diag3 *v55; // r10
  __int64 v56; // rax
  __int64 v57; // rdx
  wil::details::in1diag3 *v58; // r10
  __int64 v59; // rax
  __int64 v60; // rdx
  wil::details::in1diag3 *v61; // r10
  __int64 v62; // r8
  __int64 v63; // r9
  _QWORD *v64; // rax
  __int64 v65; // rcx
  __m128i v66; // xmm6
  __int64 *FullyQualifiedName; // rax
  JsonValue *v68; // rcx
  char v69; // al
  __m128i v70; // xmm6
  __int64 v71; // rbx
  _DWORD *v72; // rsi
  std::_Ref_count_base *v73; // rcx
  __m128i v74; // [rsp+28h] [rbp-E0h] BYREF
  unsigned int v75[4]; // [rsp+38h] [rbp-D0h] BYREF
  const wchar_t *v76; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v77; // [rsp+50h] [rbp-B8h]
  _DWORD *v78; // [rsp+58h] [rbp-B0h] BYREF
  int v79; // [rsp+60h] [rbp-A8h]
  _BYTE v80[16]; // [rsp+68h] [rbp-A0h] BYREF
  _BYTE v81[16]; // [rsp+78h] [rbp-90h] BYREF
  __int64 v82; // [rsp+88h] [rbp-80h] BYREF
  __int64 v83; // [rsp+90h] [rbp-78h]
  __int64 v84; // [rsp+98h] [rbp-70h]
  __int64 v85; // [rsp+A0h] [rbp-68h]
  __int64 v86; // [rsp+A8h] [rbp-60h]
  _QWORD v87[2]; // [rsp+B0h] [rbp-58h] BYREF
  __int128 v88; // [rsp+C0h] [rbp-48h] BYREF
  __int64 v89; // [rsp+D0h] [rbp-38h]
  __int64 v90; // [rsp+D8h] [rbp-30h]
  __int64 v91; // [rsp+E0h] [rbp-28h]
  __int128 v92; // [rsp+E8h] [rbp-20h]
  __int128 v93; // [rsp+F8h] [rbp-10h] BYREF
  __int64 v94; // [rsp+108h] [rbp+0h]
  __int64 v95; // [rsp+110h] [rbp+8h]
  __int128 v96; // [rsp+118h] [rbp+10h] BYREF
  __int64 v97; // [rsp+128h] [rbp+20h]
  __int64 v98; // [rsp+130h] [rbp+28h]
  __int128 v99; // [rsp+138h] [rbp+30h] BYREF
  __int64 v100; // [rsp+148h] [rbp+40h]
  __int64 v101; // [rsp+150h] [rbp+48h]
  __int64 v102; // [rsp+158h] [rbp+50h]
  _BYTE v103[32]; // [rsp+168h] [rbp+60h] BYREF
  unsigned __int16 v104[16]; // [rsp+188h] [rbp+80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1F0h] [rbp+E8h]

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v81,
    (Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 408));
  if ( !*(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2)
                 + 48) )
  {
    v4 = (__int64 *)((char *)a2 + 16);
    v76 = L"data";
    v77 = 4LL;
    *(_QWORD *)v75 = (char *)a2 + 16;
    v75[2] = 0;
    JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)&v78, (__int64)v75, (__int64)&v76);
    if ( !v79 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        320LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
        (const char *)0x80070490LL,
        v74.m128i_i32[0]);
    v5 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
    v6 = *v5 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1;
    if ( *v5 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1 )
      v6 = v5[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data4;
    if ( v6 )
    {
      v64 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
      v65 = *v64 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data1;
      if ( *v64 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data1 )
        v65 = v64[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data4;
      if ( !v65 )
      {
        v66 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)this + 128);
        FullyQualifiedName = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v74);
        if ( std::_Traits_equal<std::char_traits<wchar_t>>(
               *FullyQualifiedName,
               FullyQualifiedName[1],
               v66.m128i_i64[0],
               _mm_srli_si128(v66, 8).m128i_i64[0]) )
        {
          v74.m128i_i64[0] = (__int64)L"AccountId";
          v74.m128i_i64[1] = 9LL;
          JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)&v76, (__int64)&v78, (__int64)&v74);
          if ( !(_DWORD)v77 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              463LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              v74.m128i_i32[0]);
          v68 = (JsonValue *)(*(_QWORD *)v76 + 4LL * (unsigned int)v77);
          if ( *((_BYTE *)v68 + 7) == 0xF5 )
          {
            v75[0] = 0;
            v74.m128i_i64[0] = (__int64)JsonValue::Data(v68, v75);
            v74.m128i_i64[1] = (unsigned __int64)v75[0] >> 1;
            v69 = 0;
          }
          else
          {
            v74 = 0uLL;
            v69 = 1;
          }
          v70 = v74;
          if ( v69 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              464LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              v74.m128i_i32[0]);
          v74.m128i_i32[0] = *((_DWORD *)a2 + 170);
          v74.m128i_i64[1] = *((_QWORD *)a2 + 84);
          Microsoft::Diagnostics::AppIdMetadata::FindProcess(this, (__int64 *)v75, (__int64)&v74);
          v71 = *(_QWORD *)v75;
          if ( *(_QWORD *)v75 != *((_QWORD *)this + 40) )
          {
            *(_QWORD *)v75 = _mm_srli_si128(v70, 8).m128i_u64[0];
            v76 = (const wchar_t *)v70.m128i_i64[0];
            v72 = operator new(0x30uLL);
            v78 = v72;
            *(_OWORD *)v72 = 0LL;
            v72[2] = 1;
            v72[3] = 1;
            *(_QWORD *)v72 = &std::_Ref_count_obj2<std::wstring const>::`vftable';
            std::_Construct_in_place<std::wstring,wchar_t const *,unsigned __int64>((__int64)(v72 + 4), (__int64 *)&v76);
            *(_QWORD *)(v71 + 120) = v72 + 4;
            v73 = *(std::_Ref_count_base **)(v71 + 128);
            *(_QWORD *)(v71 + 128) = v72;
            if ( v73 )
              std::_Ref_count_base::_Decref(v73);
          }
        }
      }
    }
    else
    {
      v7 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)this + 64);
      v8 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v76);
      if ( std::_Traits_equal<std::char_traits<wchar_t>>(
             *v8,
             v8[1],
             v7.m128i_i64[0],
             _mm_srli_si128(v7, 8).m128i_i64[0]) )
      {
        *(_QWORD *)v75 = 0LL;
        v76 = (const wchar_t *)L"InstanceId";
        v77 = 10LL;
        JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)&v74, (__int64)&v78, (__int64)&v76);
        if ( !v74.m128i_i32[2] )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            330LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL,
            v74.m128i_i32[0]);
        if ( !JsonImplementType<unsigned __int64>::ConvertTo(
                *(_QWORD *)v74.m128i_i64[0] + 4LL * v74.m128i_u32[2],
                (unsigned __int64 *)v75) )
          wil::details::in1diag3::Throw_Hr(
            v9,
            331LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL,
            v74.m128i_i32[0]);
        LODWORD(v76) = v75[0];
        *(_QWORD *)v75 = 0LL;
        v74.m128i_i64[0] = (__int64)L"ProcessStartKey";
        v74.m128i_i64[1] = 15LL;
        v10 = JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)v80, (__int64)&v78, (__int64)&v74);
        v11 = *(unsigned int *)(v10 + 8);
        if ( !(_DWORD)v11 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            336LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL,
            v74.m128i_i32[0]);
        if ( !JsonImplementType<unsigned __int64>::ConvertTo(**(_QWORD **)v10 + 4 * v11, (unsigned __int64 *)v75) )
          wil::details::in1diag3::Throw_Hr(
            v12,
            337LL,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL,
            v74.m128i_i32[0]);
        v77 = *(_QWORD *)v75;
        Microsoft::Diagnostics::AppIdMetadata::FindProcess(this, (__int64 *)v75, (__int64)&v76);
        if ( *(_QWORD *)v75 == *((_QWORD *)this + 40) )
        {
          LOBYTE(v82) = 0;
          v83 = 0LL;
          v84 = 0LL;
          v86 = 0LL;
          v87[0] = 0LL;
          v87[1] = 0LL;
          v88 = 0LL;
          v89 = 0LL;
          v90 = 7LL;
          LOWORD(v88) = 0;
          v91 = 0LL;
          v92 = 0LL;
          HIDWORD(v82) = (_DWORD)v76;
          v85 = v77;
          *(_QWORD *)v75 = 0LL;
          v74.m128i_i64[0] = (__int64)L"SessionId";
          v74.m128i_i64[1] = 9LL;
          v13 = JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)v80, (__int64)&v78, (__int64)&v74);
          v14 = *(unsigned int *)(v13 + 8);
          if ( !(_DWORD)v14 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              352LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              v74.m128i_i32[0]);
          if ( !JsonImplementType<unsigned __int64>::ConvertTo(**(_QWORD **)v13 + 4 * v14, (unsigned __int64 *)v75) )
            wil::details::in1diag3::Throw_Hr(
              v15,
              353LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              v74.m128i_i32[0]);
          LODWORD(v83) = v75[0];
          *(_QWORD *)v75 = 0LL;
          v74.m128i_i64[0] = (__int64)L"SessionCreateTime";
          v74.m128i_i64[1] = 17LL;
          v16 = JsonBuilder::find<>(v4, (__int64)v80, (__int64)&v78, (__int64)&v74);
          v17 = *(unsigned int *)(v16 + 8);
          if ( !(_DWORD)v17 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              358LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              v74.m128i_i32[0]);
          if ( !JsonImplementType<unsigned __int64>::ConvertTo(**(_QWORD **)v16 + 4 * v17, (unsigned __int64 *)v75) )
            wil::details::in1diag3::Throw_Hr(
              v18,
              359LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              v74.m128i_i32[0]);
          v84 = *(_QWORD *)v75;
          *(_QWORD *)v75 = 0LL;
          v74.m128i_i64[0] = (__int64)L"InstanceStartTime";
          v74.m128i_i64[1] = 17LL;
          v19 = JsonBuilder::find<>(v4, (__int64)v80, (__int64)&v78, (__int64)&v74);
          v20 = *(unsigned int *)(v19 + 8);
          if ( !(_DWORD)v20 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              364LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              v74.m128i_i32[0]);
          if ( !JsonImplementType<unsigned __int64>::ConvertTo(**(_QWORD **)v19 + 4 * v20, (unsigned __int64 *)v75) )
            wil::details::in1diag3::Throw_Hr(
              v21,
              365LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              v74.m128i_i32[0]);
          v86 = *(_QWORD *)v75;
          v74.m128i_i64[0] = (__int64)L"CommandLine";
          v74.m128i_i64[1] = 11LL;
          v22 = JsonBuilder::find<>(v4, (__int64)v80, (__int64)&v78, (__int64)&v74);
          v23 = *(unsigned int *)(v22 + 8);
          if ( !(_DWORD)v23 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              370LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              v74.m128i_i32[0]);
          v24 = (JsonValue *)(**(_QWORD **)v22 + 4 * v23);
          v25 = 1;
          if ( *((_BYTE *)v24 + 7) == 0xF5 )
          {
            v75[0] = 0;
            v74.m128i_i64[0] = (__int64)JsonValue::Data(v24, v75);
            v74.m128i_i64[1] = (unsigned __int64)v75[0] >> 1;
            v26 = 0;
          }
          else
          {
            v74 = 0uLL;
            v26 = 1;
          }
          if ( v26 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              371LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              v74.m128i_i32[0]);
          v27 = std::wstring::wstring((__int64)v103, v74.m128i_i64[0]);
          v74 = *(__m128i *)std::wstring::operator std::wstring_view(v27);
          HIDWORD(v83) = Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash(&v74);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v103);
          v74.m128i_i64[0] = (__int64)L"UserSid";
          v74.m128i_i64[1] = 7LL;
          v28 = JsonBuilder::find<>(v4, (__int64)v80, (__int64)&v78, (__int64)&v74);
          v29 = *(unsigned int *)(v28 + 8);
          if ( !(_DWORD)v29 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              376LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              v74.m128i_i32[0]);
          v30 = (JsonValue *)(**(_QWORD **)v28 + 4 * v29);
          if ( *((_BYTE *)v30 + 7) == 0xF5 )
          {
            v75[0] = 0;
            v74.m128i_i64[0] = (__int64)JsonValue::Data(v30, v75);
            v74.m128i_i64[1] = (unsigned __int64)v75[0] >> 1;
            v31 = 0;
          }
          else
          {
            v74 = 0uLL;
            v31 = 1;
          }
          if ( v31 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              377LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              v74.m128i_i32[0]);
          std::wstring::wstring((__int64)v103, v74.m128i_i64[0]);
          std::wstring::operator=((__int64)&v88, (__int64)v103);
          v93 = 0LL;
          v94 = 0LL;
          v95 = 7LL;
          LOWORD(v93) = 0;
          v96 = 0LL;
          v97 = 0LL;
          v98 = 7LL;
          LOWORD(v96) = 0;
          v99 = 0LL;
          v100 = 0LL;
          v101 = 7LL;
          LOWORD(v99) = 0;
          v102 = 0LL;
          v74.m128i_i64[0] = (__int64)L"ImageFileName";
          v74.m128i_i64[1] = 13LL;
          v32 = JsonBuilder::find<>(v4, (__int64)v80, (__int64)&v78, (__int64)&v74);
          v33 = *(unsigned int *)(v32 + 8);
          if ( !(_DWORD)v33 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              386LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              v74.m128i_i32[0]);
          v34 = (JsonValue *)(**(_QWORD **)v32 + 4 * v33);
          if ( *((_BYTE *)v34 + 7) == 0xF5 )
          {
            v75[0] = 0;
            v74.m128i_i64[0] = (__int64)JsonValue::Data(v34, v75);
            v74.m128i_i64[1] = (unsigned __int64)v75[0] >> 1;
            v35 = 0;
          }
          else
          {
            v74 = 0uLL;
            v35 = 1;
          }
          if ( v35 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              387LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              v74.m128i_i32[0]);
          std::wstring::wstring((__int64)v104, v74.m128i_i64[0]);
          Microsoft::Diagnostics::Utils::String::ToLowercase(v104);
          v74 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)v104);
          std::wstring::assign<std::wstring_view,0>(&v93, (__int128 *)v74.m128i_i8, v36);
          v74.m128i_i64[0] = (__int64)L"PackageName";
          v74.m128i_i64[1] = 11LL;
          v37 = JsonBuilder::find<>(v4, (__int64)v80, (__int64)&v78, (__int64)&v74);
          v39 = *(unsigned int *)(v37 + 8);
          if ( !(_DWORD)v39 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              394LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              v74.m128i_i32[0]);
          v40 = (JsonValue *)(**(_QWORD **)v37 + 4 * v39);
          if ( *((_BYTE *)v40 + 7) == 0xF5 )
          {
            v75[0] = 0;
            v74.m128i_i64[0] = (__int64)JsonValue::Data(v40, v75);
            v74.m128i_i64[1] = (unsigned __int64)v75[0] >> 1;
            v41 = 0;
          }
          else
          {
            v74 = 0uLL;
            v41 = 1;
          }
          if ( v41 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              395LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              v74.m128i_i32[0]);
          v74.m128i_i64[1] = _mm_srli_si128(v74, 8).m128i_u64[0];
          std::wstring::assign<std::wstring_view,0>(&v96, (__int128 *)v74.m128i_i8, v38);
          v74.m128i_i64[0] = (__int64)L"PRAID";
          v74.m128i_i64[1] = 5LL;
          v42 = JsonBuilder::find<>(v4, (__int64)v80, (__int64)&v78, (__int64)&v74);
          v44 = *(unsigned int *)(v42 + 8);
          if ( !(_DWORD)v44 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              400LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              v74.m128i_i32[0]);
          v45 = (JsonValue *)(**(_QWORD **)v42 + 4 * v44);
          if ( *((_BYTE *)v45 + 7) == 0xF5 )
          {
            v75[0] = 0;
            v74.m128i_i64[0] = (__int64)JsonValue::Data(v45, v75);
            v74.m128i_i64[1] = (unsigned __int64)v75[0] >> 1;
            v25 = 0;
          }
          else
          {
            v74 = 0uLL;
          }
          if ( v25 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              401LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              v74.m128i_i32[0]);
          v74.m128i_i64[1] = _mm_srli_si128(v74, 8).m128i_u64[0];
          std::wstring::assign<std::wstring_view,0>(&v99, (__int128 *)v74.m128i_i8, v43);
          *(_QWORD *)v75 = 0LL;
          v74.m128i_i64[0] = (__int64)L"ImageChecksum";
          v74.m128i_i64[1] = 13LL;
          v46 = JsonBuilder::find<>(v4, (__int64)v80, (__int64)&v78, (__int64)&v74);
          v47 = *(unsigned int *)(v46 + 8);
          if ( !(_DWORD)v47 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              406LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              v74.m128i_i32[0]);
          if ( !JsonImplementType<unsigned __int64>::ConvertTo(**(_QWORD **)v46 + 4 * v47, (unsigned __int64 *)v75) )
            wil::details::in1diag3::Throw_Hr(
              v48,
              407LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              v74.m128i_i32[0]);
          LODWORD(v102) = v75[0];
          *(_QWORD *)v75 = 0LL;
          v74.m128i_i64[0] = (__int64)L"ImageTimeDateStamp";
          v74.m128i_i64[1] = 18LL;
          v49 = JsonBuilder::find<>(v4, (__int64)v80, (__int64)&v78, (__int64)&v74);
          v50 = *(unsigned int *)(v49 + 8);
          if ( !(_DWORD)v50 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              412LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              v74.m128i_i32[0]);
          if ( !JsonImplementType<unsigned __int64>::ConvertTo(**(_QWORD **)v49 + 4 * v50, (unsigned __int64 *)v75) )
            wil::details::in1diag3::Throw_Hr(
              v51,
              413LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              v74.m128i_i32[0]);
          HIDWORD(v102) = v75[0];
          CacheEntry = Microsoft::Diagnostics::AppIdCache::GetCacheEntry(
                         (_QWORD *)this + 21,
                         &v74,
                         (Microsoft::Diagnostics::AppIdKey *)&v93);
          Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::operator=(
            v87,
            CacheEntry);
          Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(v74.m128i_i64);
          Microsoft::Diagnostics::AppIdMetadata::AddProcess((__int64)this, &v76, &v82);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v104);
          Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord::~ActionRecord((Microsoft::Diagnostics::EscalationWorkItem::DetailedResults::ActionRecord *)&v93);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v103);
          Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::~ProcessInfo((Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)&v82);
        }
      }
      else
      {
        v53 = *(__m128i *)std::wstring::operator std::wstring_view((__int64)this + 96);
        v54 = Microsoft::Diagnostics::ITriggerInst::GetFullyQualifiedName((__int64)a2, &v74);
        if ( std::_Traits_equal<std::char_traits<wchar_t>>(
               *v54,
               v54[1],
               v53.m128i_i64[0],
               _mm_srli_si128(v53, 8).m128i_i64[0]) )
        {
          *(_QWORD *)v75 = 0LL;
          v74.m128i_i64[0] = (__int64)L"AppStateChange";
          v74.m128i_i64[1] = 14LL;
          JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)&v76, (__int64)&v78, (__int64)&v74);
          if ( !(_DWORD)v77 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              427LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              v74.m128i_i32[0]);
          if ( !JsonImplementType<unsigned __int64>::ConvertTo(
                  *(_QWORD *)v76 + 4LL * (unsigned int)v77,
                  (unsigned __int64 *)v75) )
            wil::details::in1diag3::Throw_Hr(
              v55,
              428LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              v74.m128i_i32[0]);
          if ( v75[0] == 3 )
          {
            *(_QWORD *)v75 = 0LL;
            v74.m128i_i64[0] = (__int64)L"InstanceId";
            v74.m128i_i64[1] = 10LL;
            v56 = JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)v80, (__int64)&v78, (__int64)&v74);
            v57 = *(unsigned int *)(v56 + 8);
            if ( !(_DWORD)v57 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                436LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL,
                v74.m128i_i32[0]);
            if ( !JsonImplementType<unsigned __int64>::ConvertTo(**(_QWORD **)v56 + 4 * v57, (unsigned __int64 *)v75) )
              wil::details::in1diag3::Throw_Hr(
                v58,
                437LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL,
                v74.m128i_i32[0]);
            LODWORD(v76) = v75[0];
            *(_QWORD *)v75 = 0LL;
            v74.m128i_i64[0] = (__int64)L"ProcessStartKey";
            v74.m128i_i64[1] = 15LL;
            v59 = JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)v80, (__int64)&v78, (__int64)&v74);
            v60 = *(unsigned int *)(v59 + 8);
            if ( !(_DWORD)v60 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                442LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL,
                v74.m128i_i32[0]);
            if ( !JsonImplementType<unsigned __int64>::ConvertTo(**(_QWORD **)v59 + 4 * v60, (unsigned __int64 *)v75) )
              wil::details::in1diag3::Throw_Hr(
                v61,
                443LL,
                (__int64)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL,
                v74.m128i_i32[0]);
            v77 = *(_QWORD *)v75;
            Microsoft::Diagnostics::AppIdMetadata::FindProcess(this, (__int64 *)v75, (__int64)&v76);
            if ( *(_QWORD *)v75 != *((_QWORD *)this + 40) && !*(_BYTE *)(*(_QWORD *)v75 + 24LL) )
              Microsoft::Diagnostics::AppIdMetadata::MarkProcessEnded(this, *(__int64 *)v75, v62, v63);
          }
        }
      }
    }
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v81);
}
