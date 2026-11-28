/*
 * XREFs of ?GetAppDataFromAppInfo@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x1801056B0
 * Callers:
 *     ?GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBV?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@23@@Z @ 0x1801055A0 (-GetAppDataForCacheEntry@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@D.c)
 *     ?ComputeAndCacheAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$shared_ptr@$$CBUAppData@Diagnostics@Microsoft@@@std@@AEBVAppIdKey@23@@Z @ 0x180264BAC (-ComputeAndCacheAppData@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$shared_ptr@$$CBUAppData@Di.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x180001938 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800080A8 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PE.c)
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapSz@_W@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapSz@_W@@4@Z @ 0x180008164 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapSz@_W@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_WV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x18002D8F0 (-FindAndReplaceAllWCharInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-$c.c)
 *     ?find_first_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x18002D988 (-find_first_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ??4?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180054D24 (--4-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV01@$$QEAV01@@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18007A3A0 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x18007B694 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18007B90C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x18007C074 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?substr@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV12@_K0@Z @ 0x18007C2E8 (-substr@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?find_last_of@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA_K_W_K@Z @ 0x18008B5E4 (-find_last_of@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA_K_W_K@Z.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C718 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??0?$_Tuple_val@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@QEAA@AEBU01@@Z @ 0x18008E858 (--0-$_Tuple_val@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@std@@QEAA@AEBU.c)
 *     ??$_Traits_rfind_ch@U?$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z @ 0x180095F34 (--$_Traits_rfind_ch@U-$char_traits@_W@std@@@std@@YA_KQEB_W_K1_W@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800A8344 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z @ 0x180102D38 (-AppendCharacterString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@_W@Z.c)
 *     ?IsSyntheticAggregationEnabled@SyntheticAggregationManager@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180103884 (-IsSyntheticAggregationEnabled@SyntheticAggregationManager@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager@23@XZ @ 0x1801038A4 (-GetEventTranscriptManager@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVEventTranscriptManager.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18010C0C0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ?substr@?$basic_string_view@_WU?$char_traits@_W@std@@@std@@QEBA?AV12@_K_K@Z @ 0x18011112C (-substr@-$basic_string_view@_WU-$char_traits@_W@std@@@std@@QEBA-AV12@_K_K@Z.c)
 *     ?UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@Z @ 0x180124D6C (-UnixTimeToDateString@Time@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@0@Z @ 0x18012FAD4 (-GetModernAppExpId@AppIdMetadata@Diagnostics@Microsoft@@AEAA-AV-$basic_string@_WU-$char_traits@_.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@$$QEAV10@AEBV10@@Z @ 0x180189584 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_180189584.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x180190E10 (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x180198524 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ??2@YAPEAX_K@Z @ 0x18019A1E4 (--2@YAPEAX_K@Z.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ?GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@1AEA_N1@Z @ 0x180264E54 (-GetPicProgramIdFromPath@AppIdMetadata@Diagnostics@Microsoft@@AEAAXV-$basic_string_view@_WU-$cha.c)
 *     ?PublisherTypeFromName@AppIdMetadata@Diagnostics@Microsoft@@AEAAGV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1802661CC (-PublisherTypeFromName@AppIdMetadata@Diagnostics@Microsoft@@AEAAGV-$basic_string@_WU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=19
WCHAR **__fastcall Microsoft::Diagnostics::AppIdMetadata::GetAppDataFromAppInfo(
        const WCHAR *a1,
        WCHAR **a2,
        __int64 a3)
{
  WCHAR *v6; // rdi
  __int64 v7; // rbx
  __int16 v8; // r12
  __int64 v9; // r15
  unsigned __int64 v10; // rax
  __int64 v11; // r11
  __int128 *v12; // rax
  __int64 v13; // r8
  __int64 v14; // rax
  __int64 v15; // r8
  const char *v16; // r9
  __int64 v17; // r8
  const char *v18; // r9
  _WORD *v19; // rax
  __int64 v20; // r8
  const char *v21; // r9
  __int64 v22; // r8
  const char *v23; // r9
  unsigned __int64 first_of; // rsi
  unsigned __int64 last_of; // rax
  __int64 v26; // rcx
  __int64 v27; // r8
  __int64 v28; // r9
  unsigned __int64 v29; // rdi
  unsigned __int64 v30; // r13
  bool v31; // cc
  __int64 v32; // rdx
  __int64 v33; // r8
  const char *v34; // r9
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  __int64 v36; // rax
  __int64 v37; // rax
  __int64 v38; // rax
  __int64 v39; // rcx
  __int64 v40; // rax
  __int64 ModernAppExpId; // rax
  __int64 v42; // rcx
  __int64 v43; // r8
  __int64 v44; // r9
  __int64 v45; // r8
  const char *v46; // r9
  __int64 v47; // r8
  const char *v48; // r9
  __int64 v49; // r8
  const char *v50; // r9
  __int64 v51; // r8
  const char *v52; // r9
  __int64 v53; // r8
  const char *v54; // r9
  __int64 v55; // r8
  const char *v56; // r9
  __int64 v57; // r8
  const char *v58; // r9
  __int64 v59; // rax
  __int64 v60; // rcx
  __int64 v61; // rcx
  __int64 v62; // r8
  __int64 v63; // r9
  __int64 v64; // r8
  const char *v65; // r9
  __int64 v66; // r8
  const char *v67; // r9
  __int64 v68; // r8
  const char *v69; // r9
  __int64 v70; // r8
  const char *v71; // r9
  __int64 v72; // r8
  const char *v73; // r9
  __int64 v74; // r8
  const char *v75; // r9
  __int64 v76; // r8
  const char *v77; // r9
  __int64 v78; // rdx
  __int64 v79; // r8
  const char *v80; // r9
  WCHAR *v81; // rbx
  struct Microsoft::Diagnostics::EventTranscriptManager *EventTranscriptManager; // rax
  __int64 v83; // r8
  char v85[8]; // [rsp+40h] [rbp-C0h] BYREF
  WCHAR *v86; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v87; // [rsp+50h] [rbp-B0h] BYREF
  const WCHAR *v88; // [rsp+60h] [rbp-A0h] BYREF
  const WCHAR *v89; // [rsp+68h] [rbp-98h] BYREF
  unsigned __int64 v90; // [rsp+70h] [rbp-90h]
  __int64 v91; // [rsp+78h] [rbp-88h]
  __int64 v92; // [rsp+80h] [rbp-80h] BYREF
  __int16 v93; // [rsp+88h] [rbp-78h]
  const wchar_t *v94; // [rsp+98h] [rbp-68h] BYREF
  const wchar_t *v95; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v96; // [rsp+B0h] [rbp-50h] BYREF
  __int128 v97; // [rsp+C0h] [rbp-40h] BYREF
  __int128 v98; // [rsp+D0h] [rbp-30h] BYREF
  __int128 v99; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v100; // [rsp+F0h] [rbp-10h] BYREF
  __int128 v101; // [rsp+100h] [rbp+0h] BYREF
  __int128 v102; // [rsp+110h] [rbp+10h]
  WCHAR *v103; // [rsp+120h] [rbp+20h]
  WCHAR *v104; // [rsp+128h] [rbp+28h]
  __int128 v105; // [rsp+130h] [rbp+30h]
  __int128 v106; // [rsp+140h] [rbp+40h] BYREF
  __int128 v107; // [rsp+150h] [rbp+50h] BYREF
  __int128 v108; // [rsp+160h] [rbp+60h] BYREF
  __int64 v109; // [rsp+170h] [rbp+70h] BYREF
  __int64 v110; // [rsp+180h] [rbp+80h] BYREF
  __int128 v111; // [rsp+190h] [rbp+90h] BYREF
  _OWORD v112[2]; // [rsp+1A0h] [rbp+A0h] BYREF
  char v113[16]; // [rsp+210h] [rbp+110h] BYREF
  char v114[32]; // [rsp+270h] [rbp+170h] BYREF
  __int128 v115; // [rsp+290h] [rbp+190h] BYREF
  __int64 v116; // [rsp+2A0h] [rbp+1A0h]
  __int64 v117; // [rsp+2A8h] [rbp+1A8h]
  __int128 v118; // [rsp+2B0h] [rbp+1B0h] BYREF
  __int64 v119; // [rsp+2C0h] [rbp+1C0h]
  __int64 v120; // [rsp+2C8h] [rbp+1C8h]
  _BYTE v121[16]; // [rsp+2D0h] [rbp+1D0h] BYREF
  unsigned __int64 v122; // [rsp+2E0h] [rbp+1E0h]
  __int128 v123; // [rsp+2F0h] [rbp+1F0h] BYREF
  __int64 v124; // [rsp+300h] [rbp+200h]
  __int64 v125; // [rsp+308h] [rbp+208h]
  __int16 v126[24]; // [rsp+310h] [rbp+210h] BYREF
  __int128 v127; // [rsp+340h] [rbp+240h] BYREF
  __int64 v128; // [rsp+350h] [rbp+250h]
  __int64 v129; // [rsp+358h] [rbp+258h]
  __int16 Src[24]; // [rsp+360h] [rbp+260h] BYREF
  _BYTE v131[32]; // [rsp+390h] [rbp+290h] BYREF
  __int16 v132[24]; // [rsp+3B0h] [rbp+2B0h] BYREF
  _BYTE v133[32]; // [rsp+3E0h] [rbp+2E0h] BYREF
  _BYTE v134[32]; // [rsp+400h] [rbp+300h] BYREF
  _BYTE v135[32]; // [rsp+420h] [rbp+320h] BYREF
  _BYTE v136[32]; // [rsp+440h] [rbp+340h] BYREF
  _BYTE v137[32]; // [rsp+460h] [rbp+360h] BYREF
  _BYTE v138[32]; // [rsp+480h] [rbp+380h] BYREF
  _BYTE v139[32]; // [rsp+4A0h] [rbp+3A0h] BYREF
  _BYTE v140[32]; // [rsp+4C0h] [rbp+3C0h] BYREF
  _BYTE v141[32]; // [rsp+4E0h] [rbp+3E0h] BYREF

  v88 = a1;
  v6 = (WCHAR *)operator new(0xA8uLL);
  v86 = v6;
  *(_OWORD *)v6 = 0LL;
  *((_DWORD *)v6 + 2) = 1;
  *((_DWORD *)v6 + 3) = 1;
  *(_QWORD *)v6 = &std::_Ref_count_obj2<Microsoft::Diagnostics::AppData>::`vftable';
  v7 = (__int64)(v6 + 8);
  memset_0(v6 + 8, 0, 0x98uLL);
  *((_OWORD *)v6 + 1) = 0LL;
  *((_QWORD *)v6 + 4) = 0LL;
  *((_QWORD *)v6 + 5) = 7LL;
  v6[8] = 0;
  *((_OWORD *)v6 + 3) = 0LL;
  *((_QWORD *)v6 + 8) = 0LL;
  *((_QWORD *)v6 + 9) = 7LL;
  v6[24] = 0;
  *((_OWORD *)v6 + 5) = 0LL;
  *((_QWORD *)v6 + 12) = 0LL;
  *((_QWORD *)v6 + 13) = 7LL;
  v6[40] = 0;
  v6[56] = 0;
  *((_QWORD *)v6 + 15) = 0LL;
  *((_OWORD *)v6 + 8) = 0LL;
  *((_QWORD *)v6 + 18) = 0LL;
  *((_QWORD *)v6 + 19) = 7LL;
  v6[64] = 0;
  v6[80] = 3;
  v103 = v6 + 8;
  v104 = v6;
  std::wstring::wstring((__int64)v131, (__int64)L"_");
  std::wstring::wstring((__int64)v137, (__int64)L"U:");
  std::wstring::wstring((__int64)v136, (__int64)L"W:");
  std::wstring::operator std::wstring_view(a3);
  v123 = 0LL;
  v124 = 0LL;
  v125 = 7LL;
  LOWORD(v123) = 0;
  v8 = WORD4(v87);
  v9 = v87;
  v10 = std::_Traits_rfind_ch<std::char_traits<wchar_t>>(v87, *((__int64 *)&v87 + 1), 0xFFFFFFFFFFFFFFFFuLL);
  if ( v10 != v11 && v10 < *((_QWORD *)&v87 + 1) )
  {
    v12 = (__int128 *)std::wstring_view::substr(&v87, v113, v10 + 1);
    std::wstring::assign<std::wstring_view,0>(&v123, v12, v13);
  }
  v105 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v131);
  Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString((__int64)&v123);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v14 = Microsoft::Diagnostics::Utils::Time::UnixTimeToDateString(v138, *(unsigned int *)(a3 + 100));
  v106 = *(_OWORD *)std::wstring::operator std::wstring_view(v14);
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v106, v15, v16);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v138);
  Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::WideStringStream *)Src,
    33,
    v17,
    v18);
  LOBYTE(v90) = 1;
  *(_DWORD *)((char *)&v90 + 2) = 0x10000;
  HIWORD(v90) = 32;
  v91 = 0LL;
  v107 = v90;
  v19 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(Src, &v107);
  Microsoft::Diagnostics::WideStringStream::operator<<(v19, *(_DWORD *)(a3 + 96));
  Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
    (Microsoft::Diagnostics::WideStringStream *)Src,
    33,
    v20,
    v21);
  v108 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v123);
  Microsoft::Diagnostics::WideStringStream::AppendString(Src, &v108, v22, v23);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v126);
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v132);
  std::wstring::operator std::wstring_view(a3 + 32);
  std::wstring::wstring((__int64)v121, &v109);
  std::wstring::operator std::wstring_view(a3 + 64);
  std::wstring::wstring((__int64)v133, &v110);
  if ( v122 )
  {
    v6[56] = 2;
    v118 = 0LL;
    v119 = 0LL;
    v120 = 7LL;
    LOWORD(v118) = 0;
    v115 = 0LL;
    v116 = 0LL;
    v117 = 7LL;
    LOWORD(v115) = 0;
    first_of = std::wstring::find_first_of((__int64)v121);
    last_of = std::wstring::find_last_of((__int64)v121);
    v29 = last_of;
    if ( first_of != -1LL && last_of != -1LL )
    {
      if ( first_of + 1 >= v122 )
        goto LABEL_20;
      v30 = last_of + 1;
      if ( last_of + 1 >= v122 )
        goto LABEL_20;
      v31 = last_of <= first_of;
      if ( last_of < first_of )
      {
        if ( (unsigned int)dword_180466348 > 2 )
        {
          v94 = (const wchar_t *)"GetAppDataFromAppInfo";
          v95 = (const wchar_t *)"lastUnderscore >= firstUnderscore";
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
            v26,
            (__int64)&unk_1803F7670,
            v27,
            v28,
            &v95,
            &v94);
        }
        if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
        {
          TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(
                              (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                              v32,
                              v33,
                              v34);
          Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
        }
        v31 = v29 <= first_of;
      }
      if ( v31 )
      {
LABEL_20:
        v9 = v87;
      }
      else
      {
        v36 = std::wstring::substr((__int64)v121, (__int64)v141, first_of + 1);
        std::wstring::operator=((__int64)&v118, v36);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v141);
        v37 = std::wstring::substr((__int64)v121, (__int64)v139, v30);
        std::wstring::operator=((__int64)&v115, v37);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v139);
        if ( *(_WORD *)(v7 + 144) == 3 && v116 )
        {
          v38 = std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v114, (__int64)&v115);
          *(_WORD *)(v7 + 144) = Microsoft::Diagnostics::AppIdMetadata::PublisherTypeFromName(v39, v38);
        }
        v40 = std::wstring::substr((__int64)v121, (__int64)v140, 0LL);
        std::operator+<wchar_t>(v135, v40, &v115);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v140);
        *(_QWORD *)&v102 = L"APP";
        *((_QWORD *)&v102 + 1) = 3LL;
        v111 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v135);
        v112[0] = v102;
        ModernAppExpId = Microsoft::Diagnostics::AppIdMetadata::GetModernAppExpId(v88, v134, v112, &v111);
        std::wstring::operator=(v7 + 64, ModernAppExpId);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v134);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v135);
        v9 = v87;
      }
    }
    if ( *(_WORD *)(v7 + 144) == 3 && (unsigned int)dword_180466348 > 5 && tlgKeywordOn((__int64)&dword_180466348, 1LL) )
    {
      v88 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v115);
      v89 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v121);
      v92 = v9;
      v93 = 2 * v8;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>>(
        v42,
        (__int64)&unk_180401EBA,
        v43,
        v44,
        &v92,
        &v89,
        &v88);
    }
    v112[1] = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v131);
    Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString((__int64)v121);
    v99 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v131);
    Microsoft::Diagnostics::Utils::String::FindAndReplaceAllWCharInString((__int64)v133);
    v100 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v137);
    Microsoft::Diagnostics::WideStringStream::AppendString(v126, &v100, v45, v46);
    v101 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v121);
    Microsoft::Diagnostics::WideStringStream::AppendString(v126, &v101, v47, v48);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v126,
      33,
      v49,
      v50);
    v96 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v133);
    Microsoft::Diagnostics::WideStringStream::AppendString(v126, &v96, v51, v52);
    v97 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v118);
    Microsoft::Diagnostics::WideStringStream::AppendString(v132, &v97, v53, v54);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v132,
      33,
      v55,
      v56);
    v98 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)Src);
    Microsoft::Diagnostics::WideStringStream::AppendString(v132, &v98, v57, v58);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v115);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v118);
    v6 = v86;
  }
  else
  {
    v6[56] = 1;
    v127 = 0LL;
    v128 = 0LL;
    v129 = 7LL;
    LOWORD(v127) = 0;
    v118 = 0LL;
    v119 = 0LL;
    v120 = 7LL;
    LOWORD(v118) = 0;
    v85[0] = 0;
    v115 = 0LL;
    v116 = 0LL;
    v117 = 7LL;
    LOWORD(v115) = 0;
    v98 = v87;
    Microsoft::Diagnostics::AppIdMetadata::GetPicProgramIdFromPath(a1, &v98, &v127, &v118, v85, &v115);
    if ( v6[80] == 3 )
    {
      if ( v116 )
      {
        v59 = std::_Tuple_val<std::wstring>::_Tuple_val<std::wstring>((__int64)v134, (__int64)&v115);
        v6[80] = Microsoft::Diagnostics::AppIdMetadata::PublisherTypeFromName(v60, v59);
      }
      if ( v6[80] == 3 && (unsigned int)dword_180466348 > 5 && tlgKeywordOn((__int64)&dword_180466348, 1LL) )
      {
        v86 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v115);
        v92 = v9;
        v93 = 2 * v8;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapSz<wchar_t>>(
          v61,
          (__int64)&unk_180401F1F,
          v62,
          v63,
          &v92,
          (const WCHAR **)&v86);
      }
    }
    if ( v85[0] )
      *((_QWORD *)v6 + 15) = GetTickCount64() + 86400000;
    v97 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)v136);
    Microsoft::Diagnostics::WideStringStream::AppendString(v126, &v97, v64, v65);
    v96 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v127);
    Microsoft::Diagnostics::WideStringStream::AppendString(v126, &v96, v66, v67);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v126,
      33,
      v68,
      v69);
    v101 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v118);
    Microsoft::Diagnostics::WideStringStream::AppendString(v126, &v101, v70, v71);
    Microsoft::Diagnostics::WideStringStream::AppendCharacterString(
      (Microsoft::Diagnostics::WideStringStream *)v126,
      33,
      v72,
      v73);
    v100 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)&v123);
    Microsoft::Diagnostics::WideStringStream::AppendString(v126, &v100, v74, v75);
    v99 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)Src);
    Microsoft::Diagnostics::WideStringStream::AppendString(v132, &v99, v76, v77);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v115);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v118);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v127);
  }
  std::wstring::operator=(v7, (__int64)v126);
  std::wstring::operator=(v7 + 32, (__int64)v132);
  v81 = v103;
  if ( _InterlockedCompareExchange64((_QWORD *)&xmmword_1804750A0 + 1, 0LL, 0LL) )
  {
    EventTranscriptManager = Microsoft::Diagnostics::LifetimeManager::GetEventTranscriptManager(
                               (Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager,
                               v78,
                               v79,
                               v80);
    if ( Microsoft::Diagnostics::SyntheticAggregationManager::IsSyntheticAggregationEnabled(EventTranscriptManager) )
      std::wstring::assign<std::wstring_view,0>((_QWORD *)v81 + 14, &v87, v83);
  }
  *a2 = v81;
  a2[1] = v6;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v133);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v121);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v132);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v126);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)Src);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v123);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v136);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v137);
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v131);
  return a2;
}
