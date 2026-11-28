/*
 * XREFs of ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1800866C0
 * Callers:
 *     ?GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x1800865A4 (-GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@D.c)
 *     ?ComputeAndCacheAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1802A5D4C (-ComputeAndCacheAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@@Z @ 0x180001950 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PE.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@4@Z @ 0x180008600 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@.c)
 *     ?IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005D670 (-IsEtmEnabledInRegistry@EventTranscriptManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x1800861A4 (-GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x1800872F4 (-AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z.c)
 *     ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_WV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18008743C (-FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$c.c)
 *     ??$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA?AV?$shared_ptr@UAppData@Diagnostics@Microsoft@@@0@XZ @ 0x1800874F4 (--$make_shared@UAppData@Diagnostics@Microsoft@@$$V@std@@YA-AV-$shared_ptr@UAppData@Diagnostics@M.c)
 *     ?UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180087560 (-UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?_Check_offset@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAX_K@Z @ 0x180088B00 (-_Check_offset@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAX_K@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x180095914 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800980FC (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B6E68 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Traits_find_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x1800B9810 (--$_Traits_find_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800BAB10 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?_Take_contents@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXAEAV12@@Z @ 0x1800BCA70 (-_Take_contents@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXAEAV12@@Z.c)
 *     ??$_Construct@$01PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEB_W_K@Z @ 0x1800BCA98 (--$_Construct@$01PEB_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEB_.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N1@Z @ 0x1801D8024 (-GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?PublisherTypeFromName@AppIdMetadata@Diagnostics@Microsoft@@AEAAGV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1801D9F4C (-PublisherTypeFromName@AppIdMetadata@Diagnostics@Microsoft@@AEAAGV-$basic_string@_WU-$char_trait.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=19
_QWORD *__fastcall Microsoft::Diagnostics::AppIdMetadata::GetAppDataFromAppInfo(
        __int64 a1,
        _QWORD *a2,
        signed __int64 a3)
{
  __int64 v6; // rdi
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rax
  __int64 v12; // rcx
  const wchar_t *v13; // r15
  unsigned __int64 v14; // rsi
  __int64 v15; // r14
  unsigned __int64 v16; // rax
  __int64 v17; // rdx
  unsigned __int64 v18; // rdx
  __int64 v19; // rcx
  __int128 *v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  _QWORD *v23; // rax
  signed __int64 v24; // rdx
  signed __int64 v25; // rdx
  __int64 v26; // rcx
  __int64 v27; // r9
  __int64 v28; // r8
  _QWORD *v29; // rdx
  __int64 v30; // rcx
  __int16 v31; // ax
  __int128 *v32; // rax
  __int128 *v33; // rax
  _QWORD *v34; // rax
  _QWORD *v35; // rax
  _QWORD *v36; // rax
  __int128 *v37; // rcx
  __int128 *v39; // rcx
  unsigned __int64 v40; // r13
  __int128 *v41; // rcx
  unsigned __int64 v42; // rax
  __int64 v43; // rdx
  int v44; // ecx
  int v45; // r8d
  int v46; // r9d
  unsigned __int64 v47; // rbx
  bool v48; // cc
  unsigned __int64 v49; // rbx
  const wchar_t *v50; // r13
  unsigned __int64 v51; // r8
  __int128 *v52; // rax
  __int64 v53; // rbx
  __int128 *v54; // rax
  _QWORD *v55; // rdx
  __int64 v56; // rcx
  const wchar_t *v57; // r8
  __int128 *v58; // rdx
  __int64 v59; // rax
  __int128 *v60; // rax
  _QWORD *ModernAppExpId; // rax
  __int128 *v62; // rax
  __int64 v63; // rdx
  __int128 *v64; // rax
  __int128 *v65; // rax
  __int128 *v66; // rax
  __int128 *v67; // rax
  _QWORD *v68; // rax
  _QWORD *v69; // rax
  Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rax
  _QWORD *v71; // rax
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v73; // rcx
  __int64 v74; // r8
  __int64 v75; // r9
  _QWORD *v76; // rax
  __int128 *v77; // rax
  _BYTE v78[16]; // [rsp+40h] [rbp-C0h] BYREF
  __int128 v79; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v80; // [rsp+60h] [rbp-A0h]
  __int64 v81; // [rsp+68h] [rbp-98h]
  __int128 v82; // [rsp+70h] [rbp-90h] BYREF
  __int64 v83; // [rsp+80h] [rbp-80h]
  __int64 v84; // [rsp+88h] [rbp-78h]
  const wchar_t *v85; // [rsp+90h] [rbp-70h] BYREF
  __int64 v86; // [rsp+98h] [rbp-68h]
  const char *v87; // [rsp+A8h] [rbp-58h] BYREF
  const char *v88; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v89; // [rsp+C0h] [rbp-40h]
  _QWORD v90[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v91; // [rsp+E0h] [rbp-20h] BYREF
  unsigned __int64 v92; // [rsp+F0h] [rbp-10h]
  unsigned __int64 v93; // [rsp+F8h] [rbp-8h]
  _QWORD v94[2]; // [rsp+100h] [rbp+0h] BYREF
  __int64 v95; // [rsp+110h] [rbp+10h]
  unsigned __int64 v96; // [rsp+118h] [rbp+18h]
  __int128 v97; // [rsp+120h] [rbp+20h] BYREF
  __int64 v98; // [rsp+130h] [rbp+30h]
  unsigned __int64 v99; // [rsp+138h] [rbp+38h]
  __int128 Src; // [rsp+140h] [rbp+40h] BYREF
  __int128 v101; // [rsp+150h] [rbp+50h]
  __int128 v102; // [rsp+160h] [rbp+60h] BYREF
  __int64 v103; // [rsp+170h] [rbp+70h]
  unsigned __int64 v104; // [rsp+178h] [rbp+78h]
  _QWORD v105[2]; // [rsp+180h] [rbp+80h] BYREF
  __int64 v106; // [rsp+190h] [rbp+90h]
  unsigned __int64 v107; // [rsp+198h] [rbp+98h]
  _QWORD v108[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  __int64 v109; // [rsp+1B0h] [rbp+B0h]
  unsigned __int64 v110; // [rsp+1B8h] [rbp+B8h]
  _QWORD v111[2]; // [rsp+1C0h] [rbp+C0h] BYREF
  __int64 v112; // [rsp+1D0h] [rbp+D0h]
  unsigned __int64 v113; // [rsp+1D8h] [rbp+D8h]
  __int16 v114; // [rsp+1E0h] [rbp+E0h]
  __int128 v115; // [rsp+1F0h] [rbp+F0h] BYREF
  __int64 v116; // [rsp+200h] [rbp+100h]
  unsigned __int64 v117; // [rsp+208h] [rbp+108h]
  __int128 v118; // [rsp+210h] [rbp+110h] BYREF
  __int64 v119; // [rsp+220h] [rbp+120h]
  unsigned __int64 v120; // [rsp+228h] [rbp+128h]
  __int128 v121; // [rsp+230h] [rbp+130h] BYREF
  __int64 v122; // [rsp+240h] [rbp+140h]
  unsigned __int64 v123; // [rsp+248h] [rbp+148h]
  _BYTE v124[48]; // [rsp+250h] [rbp+150h] BYREF
  _BYTE v125[48]; // [rsp+280h] [rbp+180h] BYREF
  _QWORD v126[4]; // [rsp+2B0h] [rbp+1B0h] BYREF

  *(_QWORD *)&v79 = a1;
  *(_QWORD *)&v82 = a2;
  v6 = 0LL;
  std::make_shared<Microsoft::Diagnostics::AppData,>(v90);
  v97 = 0LL;
  v98 = 0LL;
  v99 = 0LL;
  v7 = std::_WChar_traits<wchar_t>::length(L"_");
  std::wstring::_Construct<1,wchar_t *>(&v97, v8, v7);
  v121 = 0LL;
  v122 = 0LL;
  v123 = 0LL;
  v9 = std::_WChar_traits<wchar_t>::length(L"U:");
  std::wstring::_Construct<1,wchar_t *>(&v121, v10, v9);
  v118 = 0LL;
  v119 = 0LL;
  v120 = 0LL;
  v11 = std::_WChar_traits<wchar_t>::length(L"W:");
  std::wstring::_Construct<1,wchar_t *>(&v118, v12, v11);
  v13 = (const wchar_t *)a3;
  if ( *(_QWORD *)(a3 + 24) > 7uLL )
    v13 = *(const wchar_t **)a3;
  v14 = *(_QWORD *)(a3 + 16);
  *(_QWORD *)&v89 = v13;
  *((_QWORD *)&v89 + 1) = v14;
  std::wstring::wstring(v108);
  v15 = -1LL;
  v16 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v13, v14, -1LL, 92LL);
  if ( v16 != -1LL && v16 < v14 )
  {
    v18 = v16 + 1;
    if ( v14 < v16 + 1 )
    {
      std::_Xout_of_range("invalid string_view position");
LABEL_89:
      if ( (unsigned int)dword_1804793B8 > 5
        && ((unsigned __int8)v15 & (unsigned __int8)qword_1804793C8) != 0
        && (v15 & qword_1804793D0) == qword_1804793D0 )
      {
        v71 = v94;
        if ( v96 > 7 )
          v71 = (_QWORD *)v94[0];
        *(_QWORD *)&v79 = v71;
        *(_QWORD *)&v82 = v13;
        WORD4(v82) = 2 * v14;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>>(
          v26,
          (__int64)&unk_180411C87,
          v28,
          v27,
          (__int64 *)&v82,
          (const wchar_t **)&v79);
      }
LABEL_25:
      if ( v78[0] != (_BYTE)a3 )
        *(_QWORD *)(v6 + 104) = GetTickCount64() + 86400000;
      v32 = &v118;
      if ( v120 > 7 )
        v32 = (__int128 *)v118;
      *(_QWORD *)&v79 = v32;
      *((_QWORD *)&v79 + 1) = v119;
      Microsoft::Diagnostics::WideStringStream::AppendString(v124);
      v33 = &v102;
      if ( v104 > 7 )
        v33 = (__int128 *)v102;
      *(_QWORD *)&v79 = v33;
      *((_QWORD *)&v79 + 1) = v103;
      Microsoft::Diagnostics::WideStringStream::AppendString(v124);
      Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
        (Microsoft::Diagnostics::WideStringStream *)v124,
        0x21u);
      v34 = v105;
      if ( v107 > 7 )
        v34 = (_QWORD *)v105[0];
      *(_QWORD *)&v79 = v34;
      *((_QWORD *)&v79 + 1) = v106;
      Microsoft::Diagnostics::WideStringStream::AppendString(v124);
      Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
        (Microsoft::Diagnostics::WideStringStream *)v124,
        0x21u);
      v35 = v108;
      if ( v110 > 7 )
        v35 = (_QWORD *)v108[0];
      *(_QWORD *)&v79 = v35;
      *((_QWORD *)&v79 + 1) = v109;
      Microsoft::Diagnostics::WideStringStream::AppendString(v124);
      v36 = v111;
      if ( v113 > 7 )
        v36 = (_QWORD *)v111[0];
      *(_QWORD *)&v79 = v36;
      *((_QWORD *)&v79 + 1) = v112;
      Microsoft::Diagnostics::WideStringStream::AppendString(v125);
      std::wstring::_Tidy_deallocate(v94);
      std::wstring::_Tidy_deallocate(v105);
      v37 = &v102;
      goto LABEL_38;
    }
    v19 = -1LL;
    if ( v14 - v18 != -1LL )
      v19 = v14 - v18;
    *(_QWORD *)&v82 = &v13[v18];
    *((_QWORD *)&v82 + 1) = v19;
    std::wstring::assign<std::wstring_view,0>(v108);
  }
  v20 = &v97;
  if ( v99 > 7 )
    v20 = (__int128 *)v97;
  *(_QWORD *)&v82 = v20;
  *((_QWORD *)&v82 + 1) = v98;
  Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(v108, v17, &v82);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v111);
  v21 = (_QWORD *)Microsoft::Diagnostics::Utils::Time::UnixTimeToDateString(&Src, *(unsigned int *)(a3 + 100));
  v22 = v21;
  if ( v21[3] > 7uLL )
    v22 = (_QWORD *)*v21;
  *(_QWORD *)&v82 = v22;
  *((_QWORD *)&v82 + 1) = v21[2];
  Microsoft::Diagnostics::WideStringStream::AppendString(v111);
  std::wstring::_Tidy_deallocate(&Src);
  Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::WideStringStream *)v111,
    0x21u);
  LOBYTE(v82) = 1;
  *(_DWORD *)((char *)&v82 + 2) = 0x10000;
  WORD3(v82) = 32;
  v114 = 1;
  Microsoft::Diagnostics::WideStringStream::operator<<(v111);
  Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::WideStringStream *)v111,
    0x21u);
  v23 = v108;
  if ( v110 > 7 )
    v23 = (_QWORD *)v108[0];
  *(_QWORD *)&v82 = v23;
  *((_QWORD *)&v82 + 1) = v109;
  Microsoft::Diagnostics::WideStringStream::AppendString(v111);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v124);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v125);
  v24 = a3 + 32;
  if ( *(_QWORD *)(a3 + 56) > 7uLL )
    v24 = *(_QWORD *)(a3 + 32);
  v91 = 0LL;
  v92 = 0LL;
  v93 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v91, v24, *(_QWORD *)(a3 + 48));
  v25 = a3 + 64;
  if ( *(_QWORD *)(a3 + 88) > 7uLL )
    v25 = *(_QWORD *)(a3 + 64);
  v115 = 0LL;
  v116 = 0LL;
  v117 = 0LL;
  std::wstring::_Construct<1,wchar_t *>(&v115, v25, *(_QWORD *)(a3 + 80));
  v6 = v90[0];
  if ( !v92 )
  {
    v15 = 1LL;
    *(_WORD *)(v90[0] + 96LL) = 1;
    std::wstring::wstring(&v102);
    std::wstring::wstring(v105);
    a3 = 0LL;
    v78[0] = 0;
    std::wstring::wstring(v94);
    v79 = v89;
    Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath(a1, &v79, &v102, v105, v78, v94);
    if ( *(_WORD *)(v6 + 144) != 3 )
      goto LABEL_25;
    v28 = v95;
    if ( v95 )
    {
      v79 = 0LL;
      v80 = 0LL;
      v81 = 0LL;
      v29 = v94;
      if ( v96 > 7 )
        v29 = (_QWORD *)v94[0];
      std::wstring::_Construct<2,wchar_t const *>(&v79, v29, v95);
      v31 = Microsoft::Diagnostics::AppIdMetadata::PublisherTypeFromName(v30, &v79);
      *(_WORD *)(v6 + 144) = v31;
      if ( v31 != 3 )
        goto LABEL_25;
    }
    goto LABEL_89;
  }
  *(_WORD *)(v90[0] + 96LL) = 2;
  std::wstring::wstring(v105);
  std::wstring::wstring(v94);
  v39 = &v91;
  if ( v93 > 7 )
    v39 = (__int128 *)v91;
  v40 = std::_Traits_find_ch<std::char_traits<wchar_t>>(v39, v92, 0LL, 95LL);
  v41 = &v91;
  if ( v93 > 7 )
    v41 = (__int128 *)v91;
  v42 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v41, v92, -1LL, 95LL);
  v47 = v42;
  if ( v40 == -1LL )
    goto LABEL_95;
  if ( v42 == -1LL )
    goto LABEL_95;
  v85 = (const wchar_t *)(v40 + 1);
  if ( v40 + 1 >= v92 )
    goto LABEL_95;
  *(_QWORD *)&v82 = v42 + 1;
  if ( v42 + 1 >= v92 )
    goto LABEL_95;
  v48 = v42 <= v40;
  if ( v42 < v40 )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      v87 = "GetAppDataFromAppInfo";
      v88 = "lastUnderscore >= firstUnderscore";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        v44,
        (unsigned int)&unk_180411BE7,
        v45,
        v46,
        (__int64)&v88,
        (__int64)&v87);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
    v48 = v47 <= v40;
  }
  if ( v48 )
  {
LABEL_95:
    a3 = 0LL;
  }
  else
  {
    v49 = v47 - v40 - 1;
    Src = 0LL;
    v101 = 0LL;
    v50 = v85;
    std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset(&v91, v85);
    v51 = v92 - (_QWORD)v50;
    if ( v92 - (unsigned __int64)v50 >= v49 )
      v51 = v49;
    v52 = &v91;
    if ( v93 > 7 )
      v52 = (__int128 *)v91;
    std::wstring::_Construct<1,wchar_t *>(&Src, (char *)v52 + 2 * (_QWORD)v50, v51);
    std::wstring::_Tidy_deallocate(v105);
    std::wstring::_Take_contents(v105, &Src);
    std::wstring::_Tidy_deallocate(&Src);
    Src = 0LL;
    v101 = 0LL;
    v53 = v82;
    std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset(&v91, v82);
    if ( v92 - v53 != -1LL )
      v15 = v92 - v53;
    v54 = &v91;
    if ( v93 > 7 )
      v54 = (__int128 *)v91;
    std::wstring::_Construct<1,wchar_t *>(&Src, (char *)v54 + 2 * v53, v15);
    std::wstring::_Tidy_deallocate(v94);
    std::wstring::_Take_contents(v94, &Src);
    std::wstring::_Tidy_deallocate(&Src);
    a3 = 0LL;
    if ( *(_WORD *)(v6 + 144) == 3 && v95 )
    {
      v82 = 0LL;
      v83 = 0LL;
      v84 = 0LL;
      v55 = v94;
      if ( v96 > 7 )
        v55 = (_QWORD *)v94[0];
      std::wstring::_Construct<2,wchar_t const *>(&v82, v55, v95);
      *(_WORD *)(v6 + 144) = Microsoft::Diagnostics::AppIdMetadata::PublisherTypeFromName(v56, &v82);
    }
    Src = 0LL;
    v101 = 0LL;
    std::_String_val<std::_Simple_types<wchar_t>>::_Check_offset(&v91, 0LL);
    v57 = (const wchar_t *)v92;
    if ( v92 >= (unsigned __int64)v50 )
      v57 = v50;
    v58 = &v91;
    if ( v93 > 7 )
      v58 = (__int128 *)v91;
    std::wstring::_Construct<1,wchar_t *>(&Src, v58, v57);
    v59 = std::wstring::append(&Src, v94);
    v102 = 0LL;
    v103 = 0LL;
    v104 = 0LL;
    std::wstring::_Take_contents(&v102, v59);
    std::wstring::_Tidy_deallocate(&Src);
    v60 = &v102;
    if ( v104 > 7 )
      v60 = (__int128 *)v102;
    *(_QWORD *)&v82 = v60;
    *((_QWORD *)&v82 + 1) = v103;
    v85 = L"APP";
    v86 = std::_WChar_traits<wchar_t>::length(L"APP");
    ModernAppExpId = Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId(v79, v126, &v85, &v82);
    std::wstring::operator=(v6 + 64, ModernAppExpId);
    std::wstring::_Tidy_deallocate(v126);
    std::wstring::_Tidy_deallocate(&v102);
  }
  if ( *(_WORD *)(v6 + 144) == 3
    && (unsigned int)dword_1804793B8 > 5
    && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 1LL) )
  {
    v76 = v94;
    if ( v96 > 7 )
      v76 = (_QWORD *)v94[0];
    *(_QWORD *)&v79 = v76;
    v77 = &v91;
    if ( v93 > 7 )
      v77 = (__int128 *)v91;
    *(_QWORD *)&v82 = v77;
    v85 = v13;
    LOWORD(v86) = 2 * v14;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
      v73,
      (__int64)&unk_180411C22,
      v74,
      v75,
      (__int64 *)&v85,
      (const wchar_t **)&v82,
      (const wchar_t **)&v79);
  }
  v62 = &v97;
  if ( v99 > 7 )
    v62 = (__int128 *)v97;
  *(_QWORD *)&v79 = v62;
  *((_QWORD *)&v79 + 1) = v98;
  Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(&v91, v43, &v79);
  v64 = &v97;
  if ( v99 > 7 )
    v64 = (__int128 *)v97;
  *(_QWORD *)&v79 = v64;
  *((_QWORD *)&v79 + 1) = v98;
  Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString(&v115, v63, &v79);
  v65 = &v121;
  if ( v123 > 7 )
    v65 = (__int128 *)v121;
  *(_QWORD *)&v79 = v65;
  *((_QWORD *)&v79 + 1) = v122;
  Microsoft::Diagnostics::WideStringStream::AppendString(v124);
  v66 = &v91;
  if ( v93 > 7 )
    v66 = (__int128 *)v91;
  *(_QWORD *)&v79 = v66;
  *((_QWORD *)&v79 + 1) = v92;
  Microsoft::Diagnostics::WideStringStream::AppendString(v124);
  Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::WideStringStream *)v124,
    0x21u);
  v67 = &v115;
  if ( v117 > 7 )
    v67 = (__int128 *)v115;
  *(_QWORD *)&v79 = v67;
  *((_QWORD *)&v79 + 1) = v116;
  Microsoft::Diagnostics::WideStringStream::AppendString(v124);
  v68 = v105;
  if ( v107 > 7 )
    v68 = (_QWORD *)v105[0];
  *(_QWORD *)&v79 = v68;
  *((_QWORD *)&v79 + 1) = v106;
  Microsoft::Diagnostics::WideStringStream::AppendString(v125);
  Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::WideStringStream *)v125,
    0x21u);
  v69 = v111;
  if ( v113 > 7 )
    v69 = (_QWORD *)v111[0];
  *(_QWORD *)&v79 = v69;
  *((_QWORD *)&v79 + 1) = v112;
  Microsoft::Diagnostics::WideStringStream::AppendString(v125);
  std::wstring::_Tidy_deallocate(v94);
  v37 = (__int128 *)v105;
LABEL_38:
  std::wstring::_Tidy_deallocate(v37);
  std::wstring::operator=(v6, v124);
  std::wstring::operator=(v6 + 32, v125);
  if ( _InterlockedCompareExchange64((volatile signed __int64 *)&xmmword_1804883B0 + 1, a3, 0LL) )
  {
    EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager);
    if ( Microsoft::Diagnostics::EventTranscriptManager::IsEtmEnabledInRegistry(EventTranscriptManager) )
      std::wstring::assign<std::wstring_view,0>((void *)(v6 + 112));
  }
  *a2 = v6;
  a2[1] = v90[1];
  std::wstring::_Tidy_deallocate(&v115);
  std::wstring::_Tidy_deallocate(&v91);
  std::wstring::_Tidy_deallocate(v125);
  std::wstring::_Tidy_deallocate(v124);
  std::wstring::_Tidy_deallocate(v111);
  std::wstring::_Tidy_deallocate(v108);
  std::wstring::_Tidy_deallocate(&v118);
  std::wstring::_Tidy_deallocate(&v121);
  std::wstring::_Tidy_deallocate(&v97);
  return a2;
}
