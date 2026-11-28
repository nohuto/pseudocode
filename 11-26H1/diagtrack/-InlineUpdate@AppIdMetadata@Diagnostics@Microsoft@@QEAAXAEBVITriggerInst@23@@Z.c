/*
 * XREFs of ?InlineUpdate@AppIdMetadata@Diagnostics@Microsoft@@QEAAXAEBVITriggerInst@23@@Z @ 0x18009CBBC
 * Callers:
 *     ?SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV?$shared_ptr@VETWTriggerInst@Diagnostics@Microsoft@@@std@@_N111_K@Z @ 0x1800351D8 (-SendTriggerWhereApplicable@ETWConsumer@Diagnostics@Microsoft@@AEAAXAEBV-$shared_ptr@VETWTrigger.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802F5750 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180037150 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA?AV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@AEBVAppIdKey@23@@Z @ 0x180058318 (-GetCacheEntry@AppIdCache@Diagnostics@Microsoft@@QEAA-AV-$IteratorSmartRef@VAppIdCache@Diagnosti.c)
 *     ?FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessKey@@@Z @ 0x180058DAC (-FindProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800590A4 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 *     ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800590DC (-Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_List_simp.c)
 *     ??0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ @ 0x180059324 (--0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@AEBUProcessInfo@123@@Z @ 0x180059B88 (-AddProcess@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$_List_iterator@V-$_List_val@U-$_List_s.c)
 *     ?CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180059FA4 (-CalculateCommandLineHash@AppIdMetadata@Diagnostics@Microsoft@@SAKV-$basic_string_view@_WU-$char.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??$find@$$V@JsonBuilder@@QEBA?AVJsonConstIterator@@AEBV1@AEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x180099330 (--$find@$$V@JsonBuilder@@QEBA-AVJsonConstIterator@@AEBV1@AEBV-$basic_string_view@_WU-$char_trait.c)
 *     ??$Find@$$V@JsonBuilder@@AEBAIIAEBV?$basic_string_view@_WU?$char_traits@_W@utl@@@utl@@@Z @ 0x18009DBC0 (--$Find@$$V@JsonBuilder@@AEBAIIAEBV-$basic_string_view@_WU-$char_traits@_W@utl@@@utl@@@Z.c)
 *     ?ConvertTo@?$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z @ 0x18009DC7C (-ConvertTo@-$JsonImplementType@_K@@SA_NAEBVJsonValue@@AEA_K@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Traits_equal@U?$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z @ 0x1800BCB40 (--$_Traits_equal@U-$char_traits@_W@std@@@std@@YA_NQEB_W_K01@Z.c)
 *     ?ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180101C68 (-ToLowercase@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?Data@JsonValue@@QEAAPEAXPEAI@Z @ 0x18012CB80 (-Data@JsonValue@@QEAAPEAXPEAI@Z.c)
 *     ?MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKUProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1801B4FB8 (-MarkProcessEnded@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$_List_iterator@V-$_List_val@U-$_L.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801C4940 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ??$make_shared@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEB_W_K@std@@YA?AV?$shared_ptr@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@0@$$QEAPEB_W$$QEA_K@Z @ 0x1802A5138 (--$make_shared@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@PEB_W_K@std@@YA-.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=9
void __fastcall Microsoft::Diagnostics::AppIdMetadata::InlineUpdate(
        Microsoft::Diagnostics::AppIdMetadata *this,
        const struct Microsoft::Diagnostics::ITriggerInst *a2)
{
  char v4; // r12
  char *v5; // rbx
  unsigned int v6; // edi
  __int64 v7; // rcx
  __int64 v8; // rax
  unsigned int i; // edx
  unsigned int *v10; // r8
  __int64 v11; // r10
  const wchar_t *v12; // r9
  _QWORD *v13; // rax
  __int64 v14; // rcx
  char *v15; // r15
  __int64 v16; // r13
  _QWORD *v17; // rax
  _QWORD *v18; // rcx
  char *v19; // r15
  __int64 v20; // r12
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  unsigned int v23; // eax
  wil::details::in1diag3 *v24; // r10
  unsigned int v25; // eax
  wil::details::in1diag3 *v26; // r10
  unsigned int v27; // eax
  wil::details::in1diag3 *v28; // r10
  _QWORD *v29; // rax
  __int64 v30; // rcx
  char *v31; // rdi
  __int64 v32; // r15
  _QWORD *v33; // rax
  _QWORD *v34; // rcx
  unsigned int v35; // eax
  wil::details::in1diag3 *v36; // r10
  int v37; // r15d
  unsigned int v38; // eax
  wil::details::in1diag3 *v39; // r10
  std::_Ref_count_base *v40; // rsi
  unsigned int v41; // eax
  wil::details::in1diag3 *v42; // r10
  unsigned int v43; // eax
  wil::details::in1diag3 *v44; // r10
  unsigned int v45; // eax
  wil::details::in1diag3 *v46; // r10
  unsigned int v47; // eax
  __int64 v48; // rdx
  unsigned __int64 v49; // r9
  unsigned __int64 v50; // r8
  char v51; // al
  std::_Ref_count_base *v52; // rax
  unsigned int v53; // eax
  __int64 v54; // rdx
  unsigned __int64 v55; // r9
  unsigned __int64 v56; // r8
  char v57; // al
  unsigned int v58; // eax
  __int64 v59; // rdx
  unsigned __int64 v60; // r9
  unsigned __int64 v61; // r8
  char v62; // al
  std::_Ref_count_base *v63; // rax
  unsigned int v64; // eax
  __int64 v65; // rdx
  std::_Ref_count_base *v66; // r8
  std::_Ref_count_base *v67; // rax
  char v68; // cl
  unsigned int v69; // eax
  __int64 v70; // rdx
  std::_Ref_count_base *v71; // rcx
  std::_Ref_count_base *v72; // rax
  unsigned int v73; // eax
  wil::details::in1diag3 *v74; // r10
  unsigned int v75; // eax
  wil::details::in1diag3 *v76; // r10
  __int64 *CacheEntry; // rbx
  int v78; // r8d
  int v79; // r9d
  JsonValue *v80; // rcx
  void *v81; // rdi
  unsigned __int64 v82; // rbx
  __int64 *v83; // rax
  Microsoft::Diagnostics::LifetimeManager *v84; // r8
  __int64 v85; // rcx
  __int64 v86; // rdx
  std::_Ref_count_base *v87; // rcx
  std::_Ref_count_base *v88[2]; // [rsp+20h] [rbp-E0h] BYREF
  unsigned int v89[2]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int v90; // [rsp+38h] [rbp-C8h]
  Microsoft::Diagnostics::LifetimeManager *v91; // [rsp+40h] [rbp-C0h] BYREF
  _Mtx_t v92; // [rsp+48h] [rbp-B8h]
  char v93; // [rsp+50h] [rbp-B0h]
  __int128 v94; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v95; // [rsp+68h] [rbp-98h]
  __int128 v96; // [rsp+78h] [rbp-88h] BYREF
  std::_Ref_count_base *v97; // [rsp+88h] [rbp-78h]
  unsigned __int64 v98; // [rsp+90h] [rbp-70h]
  _OWORD v99[2]; // [rsp+98h] [rbp-68h] BYREF
  int v100[4]; // [rsp+C0h] [rbp-40h] BYREF
  std::_Ref_count_base *v101; // [rsp+D0h] [rbp-30h]
  std::_Ref_count_base *v102; // [rsp+D8h] [rbp-28h]
  std::_Ref_count_base *v103; // [rsp+E0h] [rbp-20h]
  __int64 v104[2]; // [rsp+E8h] [rbp-18h] BYREF
  _BYTE v105[48]; // [rsp+F8h] [rbp-8h] BYREF
  std::_Ref_count_base *v106; // [rsp+128h] [rbp+28h]
  _BYTE v107[32]; // [rsp+130h] [rbp+30h] BYREF
  _BYTE v108[32]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v109[32]; // [rsp+170h] [rbp+70h] BYREF
  __int64 v110; // [rsp+190h] [rbp+90h]
  wil::details::in1diag3 *retaddr; // [rsp+1E8h] [rbp+E8h]

  v92 = (Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 408);
  std::_Mutex_base::lock((Microsoft::Diagnostics::AppIdMetadata *)((char *)this + 408));
  v4 = 1;
  v93 = 1;
  if ( !*(_BYTE *)((*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2)
                 + 48) )
  {
    v5 = (char *)a2 + 16;
    v6 = 0;
    if ( *((_DWORD *)a2 + 6) )
    {
      v7 = *(_QWORD *)v5;
      if ( *(_BYTE *)(*(_QWORD *)v5 + 7LL) >= 0xFEu )
      {
        v8 = (2 * (*(_DWORD *)(v7 + 4) & 0xFFFFFFu) + 15) >> 2;
        if ( (_DWORD)v8 != *(_DWORD *)(v7 + 8) )
        {
          for ( i = *(_DWORD *)(v7 + 4 * v8); ; i = *v10 )
          {
            v10 = (unsigned int *)(v7 + 4LL * i);
            if ( *((_BYTE *)v10 + 7) != 0xFD && (v10[1] & 0xFFFFFF) == 4 )
              break;
LABEL_12:
            if ( i == *(_DWORD *)(v7 + 8) )
              goto LABEL_19;
          }
          v11 = 4LL;
          v12 = L"data";
          while ( v11 )
          {
            if ( *(const wchar_t *)((char *)v12 + (char *)v10 - (char *)L"data" + 12) != *v12 )
              goto LABEL_12;
            --v11;
            ++v12;
          }
          v6 = i;
        }
      }
    }
LABEL_19:
    *(_QWORD *)&v94 = (char *)a2 + 16;
    DWORD2(v94) = v6;
    if ( !v6 )
      wil::details::in1diag3::Throw_Hr(
        retaddr,
        (void *)0x16A,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
        (const char *)0x80070490LL,
        (int)v88[0]);
    v13 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
    v14 = *v13 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1;
    if ( *v13 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data1 )
      v14 = v13[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_kernelTLProcessProviderGuid.Data4;
    if ( v14 )
    {
      v29 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 80LL))(a2);
      v30 = *v29 - *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data1;
      if ( *v29 == *(_QWORD *)&Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data1 )
        v30 = v29[1] - *(_QWORD *)Microsoft::Diagnostics::EventBasedMetadata::k_appTelemetryMetadataProviderGuid.Data4;
      if ( !v30 )
      {
        v31 = (char *)this + 128;
        if ( *((_QWORD *)this + 19) > 7uLL )
          v31 = (char *)*((_QWORD *)this + 16);
        v32 = *((_QWORD *)this + 18);
        v33 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
        v34 = v33 + 2;
        if ( v33[5] > 7uLL )
          v34 = (_QWORD *)v33[2];
        if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v34, v33[4], v31, v32) )
        {
          v88[0] = (std::_Ref_count_base *)L"AccountId";
          v88[1] = (std::_Ref_count_base *)9;
          JsonBuilder::find<>((__int64 *)a2 + 2, (__int64)v89, (__int64)&v94, (__int64)v88);
          if ( !v90 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1F9,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v88[0]);
          v80 = (JsonValue *)(**(_QWORD **)v89 + 4LL * v90);
          if ( *((_BYTE *)v80 + 7) == 0xF5 )
          {
            v89[0] = 0;
            v81 = JsonValue::Data(v80, v89);
            v82 = (unsigned __int64)v89[0] >> 1;
            v4 = 0;
          }
          else
          {
            v81 = 0LL;
            v82 = 0LL;
          }
          if ( v4 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1FA,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v88[0]);
          LODWORD(v88[0]) = *((_DWORD *)a2 + 170);
          v88[1] = *((std::_Ref_count_base **)a2 + 84);
          Microsoft::Diagnostics::AppIdMetadata::FindProcess((__int64)this, &v91, (__int64)v88);
          if ( v91 != *((Microsoft::Diagnostics::LifetimeManager **)this + 40) )
          {
            *(_QWORD *)v89 = v82;
            *(_QWORD *)&v94 = v81;
            v83 = (__int64 *)std::make_shared<std::wstring,wchar_t const *,unsigned __int64>(v88, &v94, v89);
            v84 = v91;
            v85 = *v83;
            v86 = v83[1];
            *v83 = 0LL;
            v83[1] = 0LL;
            *((_QWORD *)v84 + 15) = v85;
            v87 = (std::_Ref_count_base *)*((_QWORD *)v84 + 16);
            *((_QWORD *)v84 + 16) = v86;
            if ( v87 )
              std::_Ref_count_base::_Decref(v87);
            if ( v88[1] )
              std::_Ref_count_base::_Decref(v88[1]);
          }
        }
      }
    }
    else
    {
      v15 = (char *)this + 64;
      if ( *((_QWORD *)this + 11) > 7uLL )
        v15 = (char *)*((_QWORD *)this + 8);
      v16 = *((_QWORD *)this + 10);
      v17 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
      v18 = v17 + 2;
      if ( v17[5] > 7uLL )
        v18 = (_QWORD *)v17[2];
      if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v18, v17[4], v15, v16) )
      {
        *(_QWORD *)v89 = 0LL;
        *(_QWORD *)&v94 = L"InstanceId";
        *((_QWORD *)&v94 + 1) = 10LL;
        v35 = JsonBuilder::Find<>((char *)a2 + 16, v6, &v94);
        if ( !v35 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x174,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL,
            (int)v88[0]);
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v5 + 4LL * v35, v89) )
          wil::details::in1diag3::Throw_Hr(
            v36,
            (void *)0x175,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL,
            (int)v88[0]);
        v37 = v89[0];
        LODWORD(v88[0]) = v89[0];
        *(_QWORD *)v89 = 0LL;
        *(_QWORD *)&v94 = L"ProcessStartKey";
        *((_QWORD *)&v94 + 1) = 15LL;
        v38 = JsonBuilder::Find<>((char *)a2 + 16, v6, &v94);
        if ( !v38 )
          wil::details::in1diag3::Throw_Hr(
            retaddr,
            (void *)0x17A,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x80070490LL,
            (int)v88[0]);
        if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v5 + 4LL * v38, v89) )
          wil::details::in1diag3::Throw_Hr(
            v39,
            (void *)0x17B,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
            (const char *)0x8007070CLL,
            (int)v88[0]);
        v40 = *(std::_Ref_count_base **)v89;
        v88[1] = *(std::_Ref_count_base **)v89;
        Microsoft::Diagnostics::AppIdMetadata::FindProcess((__int64)this, &v91, (__int64)v88);
        if ( v91 == *((Microsoft::Diagnostics::LifetimeManager **)this + 40) )
        {
          Microsoft::Diagnostics::AppIdMetadata::ProcessInfo::ProcessInfo((Microsoft::Diagnostics::AppIdMetadata::ProcessInfo *)v100);
          v100[1] = v37;
          v102 = v40;
          *(_QWORD *)v89 = 0LL;
          v88[0] = (std::_Ref_count_base *)L"SessionId";
          v88[1] = (std::_Ref_count_base *)9;
          v41 = JsonBuilder::Find<>(v5, v6, v88);
          if ( !v41 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x18A,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v88[0]);
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v5 + 4LL * v41, v89) )
            wil::details::in1diag3::Throw_Hr(
              v42,
              (void *)0x18B,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v88[0]);
          v100[2] = v89[0];
          *(_QWORD *)v89 = 0LL;
          v88[0] = (std::_Ref_count_base *)L"SessionCreateTime";
          v88[1] = (std::_Ref_count_base *)17;
          v43 = JsonBuilder::Find<>(v5, v6, v88);
          if ( !v43 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x190,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v88[0]);
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v5 + 4LL * v43, v89) )
            wil::details::in1diag3::Throw_Hr(
              v44,
              (void *)0x191,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v88[0]);
          v101 = *(std::_Ref_count_base **)v89;
          *(_QWORD *)v89 = 0LL;
          v88[0] = (std::_Ref_count_base *)L"InstanceStartTime";
          v88[1] = (std::_Ref_count_base *)17;
          v45 = JsonBuilder::Find<>(v5, v6, v88);
          if ( !v45 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x196,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v88[0]);
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v5 + 4LL * v45, v89) )
            wil::details::in1diag3::Throw_Hr(
              v46,
              (void *)0x197,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v88[0]);
          v103 = *(std::_Ref_count_base **)v89;
          v88[0] = (std::_Ref_count_base *)L"CommandLine";
          v88[1] = (std::_Ref_count_base *)11;
          v47 = JsonBuilder::Find<>(v5, v6, v88);
          if ( !v47 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x19C,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v88[0]);
          v48 = *(_QWORD *)v5 + 4LL * v47;
          if ( *(_BYTE *)(v48 + 7) == 0xF5 )
          {
            v49 = v48 + 4 * ((2 * (*(_DWORD *)(v48 + 4) & 0xFFFFFFuLL) + 15) >> 2);
            v50 = (unsigned __int64)*(unsigned int *)(v48 + 8) >> 1;
            v51 = 0;
          }
          else
          {
            v49 = 0LL;
            v50 = 0LL;
            v51 = 1;
          }
          if ( v51 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x19D,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v88[0]);
          v94 = 0LL;
          v95 = 0LL;
          std::wstring::_Construct<1,wchar_t *>(&v94, v49, v50);
          v52 = (std::_Ref_count_base *)&v94;
          if ( *((_QWORD *)&v95 + 1) > 7uLL )
            v52 = (std::_Ref_count_base *)v94;
          v88[0] = v52;
          v88[1] = (std::_Ref_count_base *)v95;
          v100[3] = Microsoft::Diagnostics::AppIdMetadata::CalculateCommandLineHash(v88);
          std::wstring::_Tidy_deallocate(&v94);
          v88[0] = (std::_Ref_count_base *)L"UserSid";
          v88[1] = (std::_Ref_count_base *)7;
          v53 = JsonBuilder::Find<>(v5, v6, v88);
          if ( !v53 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1A2,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v88[0]);
          v54 = *(_QWORD *)v5 + 4LL * v53;
          if ( *(_BYTE *)(v54 + 7) == 0xF5 )
          {
            v55 = v54 + 4 * ((2 * (*(_DWORD *)(v54 + 4) & 0xFFFFFFuLL) + 15) >> 2);
            v56 = (unsigned __int64)*(unsigned int *)(v54 + 8) >> 1;
            v57 = 0;
          }
          else
          {
            v55 = 0LL;
            v56 = 0LL;
            v57 = 1;
          }
          if ( v57 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1A3,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v88[0]);
          memset(v99, 0, sizeof(v99));
          std::wstring::_Construct<1,wchar_t *>(v99, v55, v56);
          std::wstring::_Tidy_deallocate(v105);
          std::wstring::_Take_contents(v105, v99);
          std::wstring::wstring(v107);
          std::wstring::wstring(v108);
          std::wstring::wstring(v109);
          v110 = 0LL;
          v88[0] = (std::_Ref_count_base *)L"ImageFileName";
          v88[1] = (std::_Ref_count_base *)13;
          v58 = JsonBuilder::Find<>(v5, v6, v88);
          if ( !v58 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1AC,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v88[0]);
          v59 = *(_QWORD *)v5 + 4LL * v58;
          if ( *(_BYTE *)(v59 + 7) == 0xF5 )
          {
            v60 = v59 + 4 * ((2 * (*(_DWORD *)(v59 + 4) & 0xFFFFFFuLL) + 15) >> 2);
            v61 = (unsigned __int64)*(unsigned int *)(v59 + 8) >> 1;
            v62 = 0;
          }
          else
          {
            v60 = 0LL;
            v61 = 0LL;
            v62 = 1;
          }
          if ( v62 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1AD,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v88[0]);
          v96 = 0LL;
          v97 = 0LL;
          v98 = 0LL;
          std::wstring::_Construct<1,wchar_t *>(&v96, v60, v61);
          Microsoft::Diagnostics::Utils::String::ToLowercase(&v96);
          v63 = (std::_Ref_count_base *)&v96;
          if ( v98 > 7 )
            v63 = (std::_Ref_count_base *)v96;
          v88[0] = v63;
          v88[1] = v97;
          std::wstring::assign<std::wstring_view,0>(v107);
          v88[0] = (std::_Ref_count_base *)L"PackageName";
          v88[1] = (std::_Ref_count_base *)11;
          v64 = JsonBuilder::Find<>(v5, v6, v88);
          if ( !v64 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1B4,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v88[0]);
          v65 = *(_QWORD *)v5 + 4LL * v64;
          if ( *(_BYTE *)(v65 + 7) == 0xF5 )
          {
            v66 = (std::_Ref_count_base *)(v65 + 4 * ((2 * (*(_DWORD *)(v65 + 4) & 0xFFFFFFuLL) + 15) >> 2));
            v67 = (std::_Ref_count_base *)((unsigned __int64)*(unsigned int *)(v65 + 8) >> 1);
            v68 = 0;
          }
          else
          {
            v66 = 0LL;
            v67 = 0LL;
            v68 = 1;
          }
          if ( v68 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1B5,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v88[0]);
          v88[0] = v66;
          v88[1] = v67;
          std::wstring::assign<std::wstring_view,0>(v108);
          v88[0] = (std::_Ref_count_base *)L"PRAID";
          v88[1] = (std::_Ref_count_base *)5;
          v69 = JsonBuilder::Find<>(v5, v6, v88);
          if ( !v69 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1BA,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v88[0]);
          v70 = *(_QWORD *)v5 + 4LL * v69;
          if ( *(_BYTE *)(v70 + 7) == 0xF5 )
          {
            v71 = (std::_Ref_count_base *)(v70 + 4 * ((2 * (*(_DWORD *)(v70 + 4) & 0xFFFFFFuLL) + 15) >> 2));
            v72 = (std::_Ref_count_base *)((unsigned __int64)*(unsigned int *)(v70 + 8) >> 1);
            v4 = 0;
          }
          else
          {
            v71 = 0LL;
            v72 = 0LL;
          }
          if ( v4 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1BB,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v88[0]);
          v88[0] = v71;
          v88[1] = v72;
          std::wstring::assign<std::wstring_view,0>(v109);
          *(_QWORD *)v89 = 0LL;
          v88[0] = (std::_Ref_count_base *)L"ImageChecksum";
          v88[1] = (std::_Ref_count_base *)13;
          v73 = JsonBuilder::Find<>(v5, v6, v88);
          if ( !v73 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1C0,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v88[0]);
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v5 + 4LL * v73, v89) )
            wil::details::in1diag3::Throw_Hr(
              v74,
              (void *)0x1C1,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v88[0]);
          LODWORD(v110) = v89[0];
          *(_QWORD *)v89 = 0LL;
          v88[0] = (std::_Ref_count_base *)L"ImageTimeDateStamp";
          v88[1] = (std::_Ref_count_base *)18;
          v75 = JsonBuilder::Find<>(v5, v6, v88);
          if ( !v75 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1C6,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v88[0]);
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v5 + 4LL * v75, v89) )
            wil::details::in1diag3::Throw_Hr(
              v76,
              (void *)0x1C7,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v88[0]);
          HIDWORD(v110) = v89[0];
          CacheEntry = Microsoft::Diagnostics::AppIdCache::GetCacheEntry((_QWORD *)this + 21, v88, (__int64)v107);
          if ( v104 != CacheEntry )
          {
            Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(v104);
            v104[0] = *CacheEntry;
            *CacheEntry = 0LL;
            v104[1] = CacheEntry[1];
            CacheEntry[1] = 0LL;
          }
          if ( v88[0] )
            Microsoft::Diagnostics::AppIdCache::Dereference((_QWORD *)v88[0], (__int64)v88[1], v78, v79);
          Microsoft::Diagnostics::AppIdMetadata::AddProcess((__int64 **)this, &v94, v100);
          std::wstring::_Tidy_deallocate(&v96);
          std::wstring::_Tidy_deallocate(v109);
          std::wstring::_Tidy_deallocate(v108);
          std::wstring::_Tidy_deallocate(v107);
          std::wstring::_Tidy_deallocate(v99);
          if ( v106 )
            std::_Ref_count_base::_Decref(v106);
          std::wstring::_Tidy_deallocate(v105);
          Microsoft::Diagnostics::IteratorSmartRef<Microsoft::Diagnostics::AppIdCache,std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::Clear(v104);
        }
      }
      else
      {
        v19 = (char *)this + 96;
        if ( *((_QWORD *)this + 15) > 7uLL )
          v19 = (char *)*((_QWORD *)this + 12);
        v20 = *((_QWORD *)this + 14);
        v21 = (_QWORD *)(*(__int64 (__fastcall **)(const struct Microsoft::Diagnostics::ITriggerInst *))(*(_QWORD *)a2 + 120LL))(a2);
        v22 = v21 + 2;
        if ( v21[5] > 7uLL )
          v22 = (_QWORD *)v21[2];
        if ( (unsigned __int8)std::_Traits_equal<std::char_traits<wchar_t>>(v22, v21[4], v19, v20) )
        {
          *(_QWORD *)v89 = 0LL;
          v88[0] = (std::_Ref_count_base *)L"AppStateChange";
          v88[1] = (std::_Ref_count_base *)14;
          v23 = JsonBuilder::Find<>((char *)a2 + 16, v6, v88);
          if ( !v23 )
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              (void *)0x1D5,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x80070490LL,
              (int)v88[0]);
          if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v5 + 4LL * v23, v89) )
            wil::details::in1diag3::Throw_Hr(
              v24,
              (void *)0x1D6,
              (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
              (const char *)0x8007070CLL,
              (int)v88[0]);
          if ( v89[0] == 3 )
          {
            *(_QWORD *)v89 = 0LL;
            v88[0] = (std::_Ref_count_base *)L"InstanceId";
            v88[1] = (std::_Ref_count_base *)10;
            v25 = JsonBuilder::Find<>((char *)a2 + 16, v6, v88);
            if ( !v25 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x1DE,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL,
                (int)v88[0]);
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v5 + 4LL * v25, v89) )
              wil::details::in1diag3::Throw_Hr(
                v26,
                (void *)0x1DF,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL,
                (int)v88[0]);
            LODWORD(v94) = v89[0];
            *(_QWORD *)v89 = 0LL;
            v88[0] = (std::_Ref_count_base *)L"ProcessStartKey";
            v88[1] = (std::_Ref_count_base *)15;
            v27 = JsonBuilder::Find<>((char *)a2 + 16, v6, v88);
            if ( !v27 )
              wil::details::in1diag3::Throw_Hr(
                retaddr,
                (void *)0x1E4,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x80070490LL,
                (int)v88[0]);
            if ( !(unsigned __int8)JsonImplementType<unsigned __int64>::ConvertTo(*(_QWORD *)v5 + 4LL * v27, v89) )
              wil::details::in1diag3::Throw_Hr(
                v28,
                (void *)0x1E5,
                (unsigned int)"onecore\\base\\telemetry\\utc\\service\\metadata\\appidmetadata.cpp",
                (const char *)0x8007070CLL,
                (int)v88[0]);
            *((_QWORD *)&v94 + 1) = *(_QWORD *)v89;
            Microsoft::Diagnostics::AppIdMetadata::FindProcess((__int64)this, &v91, (__int64)&v94);
            if ( v91 != *((Microsoft::Diagnostics::LifetimeManager **)this + 40) && !*((_BYTE *)v91 + 24) )
              Microsoft::Diagnostics::AppIdMetadata::MarkProcessEnded(this, v91);
          }
        }
      }
    }
  }
  _Mtx_unlock(v92);
}
