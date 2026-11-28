/*
 * XREFs of ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E09F8
 * Callers:
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1800841F4 (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DCF30 (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E09C4 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_3_::_lambda_1___ @ 0x1801EFF98 (wil--details--lambda_call__Microsoft--Diagnostics--RunningTraceInfo--OnServiceStartup_--_3_--_la.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry_::_2_::_lambda_1___ @ 0x1801F60F8 (wil--details--lambda_call__Microsoft--Diagnostics--RunningTraceInfo--SaveToRegistry_--_2_--_lamb.c)
 * Callees:
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180028460 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180028900 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180108E54 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180112738 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(
        Microsoft::Diagnostics::RunningTraceInfo *this)
{
  wchar_t **v1; // rdi
  __int64 v2; // rbx
  unsigned __int64 v3; // rax
  const void *v4; // rcx
  _QWORD *v5; // rax
  int v6; // eax
  unsigned __int64 v7; // rax
  const void *v8; // rcx
  _QWORD *v9; // rax
  int v10; // eax
  unsigned __int64 v11; // rax
  const void *v12; // rcx
  _QWORD *v13; // rax
  int v14; // eax
  unsigned __int64 v15; // rax
  const void *v16; // rcx
  _QWORD *v17; // rax
  int v18; // eax
  unsigned __int64 v19; // rax
  const void *v20; // rcx
  _QWORD *v21; // rax
  int v22; // eax
  unsigned __int64 v23; // rax
  const void *v24; // rcx
  _QWORD *v25; // rax
  int v26; // eax
  unsigned __int64 v27; // rax
  const void *v28; // rcx
  _QWORD *v29; // rax
  int v30; // eax
  unsigned __int64 v31; // rax
  const void *v32; // rcx
  _QWORD *v33; // rax
  int v34; // eax
  unsigned __int64 v35; // rax
  const void *v36; // rcx
  _QWORD *v37; // rax
  int v38; // eax
  unsigned __int64 v39; // rax
  const void *v40; // rcx
  _QWORD *v41; // rax
  int v42; // eax
  unsigned __int64 v43; // rax
  const void *v44; // rcx
  _QWORD *v45; // rax
  int v46; // eax
  unsigned __int64 v47; // rax
  const void *v48; // rcx
  _QWORD *v49; // rax
  int v50; // eax
  unsigned __int64 v51; // rax
  const void *v52; // rcx
  _QWORD *v53; // rax
  int v54; // eax
  __int64 v55; // rcx
  int v56[4]; // [rsp+30h] [rbp-39h] BYREF
  int v57[4]; // [rsp+40h] [rbp-29h] BYREF
  int v58[2]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v59; // [rsp+58h] [rbp-11h]
  _QWORD Src[2]; // [rsp+60h] [rbp-9h] BYREF
  __int64 v61; // [rsp+70h] [rbp+7h]
  unsigned __int64 v62; // [rsp+78h] [rbp+Fh]
  __int128 v63; // [rsp+80h] [rbp+17h] BYREF
  __int128 v64; // [rsp+90h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+5Fh]

  v1 = &(&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames)[2 * *((unsigned __int8 *)this + 54)];
  v2 = std::_WChar_traits<wchar_t>::length((__int64)&::Src);
  v63 = 0LL;
  v64 = 0LL;
  v3 = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioId");
  std::wstring::_Construct<1,wchar_t *>(&v63, v4, v3);
  *(_OWORD *)v57 = *(_OWORD *)v1;
  std::wstring::wstring(Src);
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v57);
  std::wstring::append(Src, &v63);
  v5 = Src;
  if ( v62 > 7 )
    v5 = (_QWORD *)Src[0];
  *(_QWORD *)v58 = &::Src;
  v59 = v2;
  *(_QWORD *)v57 = v5;
  *(_QWORD *)&v57[2] = v61;
  *(_OWORD *)v56 = *(_OWORD *)&off_180392A78;
  v6 = Microsoft::Diagnostics::Utils::Registry::SetString(
         HKEY_LOCAL_MACHINE,
         (__int128 *)v56,
         (__int64)v57,
         (__int64 *)v58,
         0);
  if ( v6 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17B,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v6);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v63);
  v63 = 0LL;
  v64 = 0LL;
  v7 = std::_WChar_traits<wchar_t>::length((__int64)L"StartTime");
  std::wstring::_Construct<1,wchar_t *>(&v63, v8, v7);
  *(_OWORD *)v56 = *(_OWORD *)v1;
  std::wstring::wstring(Src);
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v56);
  std::wstring::append(Src, &v63);
  v9 = Src;
  if ( v62 > 7 )
    v9 = (_QWORD *)Src[0];
  *(_QWORD *)v57 = v9;
  *(_QWORD *)&v57[2] = v61;
  *(_OWORD *)v56 = *(_OWORD *)&off_180392A78;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v56, v57, 0LL, 0);
  if ( v10 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17C,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v10);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v63);
  v63 = 0LL;
  v64 = 0LL;
  v11 = std::_WChar_traits<wchar_t>::length((__int64)L"SessionStartTime");
  std::wstring::_Construct<1,wchar_t *>(&v63, v12, v11);
  *(_OWORD *)v56 = *(_OWORD *)v1;
  std::wstring::wstring(Src);
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v56);
  std::wstring::append(Src, &v63);
  v13 = Src;
  if ( v62 > 7 )
    v13 = (_QWORD *)Src[0];
  *(_QWORD *)v57 = v13;
  *(_QWORD *)&v57[2] = v61;
  *(_OWORD *)v56 = *(_OWORD *)&off_180392A78;
  v14 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v56, v57, 0LL, 0);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v14);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v63);
  v63 = 0LL;
  v64 = 0LL;
  v15 = std::_WChar_traits<wchar_t>::length((__int64)L"StopTime");
  std::wstring::_Construct<1,wchar_t *>(&v63, v16, v15);
  *(_OWORD *)v56 = *(_OWORD *)v1;
  std::wstring::wstring(Src);
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v56);
  std::wstring::append(Src, &v63);
  v17 = Src;
  if ( v62 > 7 )
    v17 = (_QWORD *)Src[0];
  *(_QWORD *)v57 = v17;
  *(_QWORD *)&v57[2] = v61;
  *(_OWORD *)v56 = *(_OWORD *)&off_180392A78;
  v18 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v56, v57, 0LL, 0);
  if ( v18 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17E,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v18);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v63);
  v63 = 0LL;
  v64 = 0LL;
  v19 = std::_WChar_traits<wchar_t>::length((__int64)L"MinTraceDurationFiletime");
  std::wstring::_Construct<1,wchar_t *>(&v63, v20, v19);
  *(_OWORD *)v56 = *(_OWORD *)v1;
  std::wstring::wstring(Src);
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v56);
  std::wstring::append(Src, &v63);
  v21 = Src;
  if ( v62 > 7 )
    v21 = (_QWORD *)Src[0];
  *(_QWORD *)v57 = v21;
  *(_QWORD *)&v57[2] = v61;
  *(_OWORD *)v56 = *(_OWORD *)&off_180392A78;
  v22 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v56, v57, 0LL, 0);
  if ( v22 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17F,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v22);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v63);
  v63 = 0LL;
  v64 = 0LL;
  v23 = std::_WChar_traits<wchar_t>::length((__int64)L"HasStopTime");
  std::wstring::_Construct<1,wchar_t *>(&v63, v24, v23);
  *(_OWORD *)v56 = *(_OWORD *)v1;
  std::wstring::wstring(Src);
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v56);
  std::wstring::append(Src, &v63);
  v25 = Src;
  if ( v62 > 7 )
    v25 = (_QWORD *)Src[0];
  *(_QWORD *)v57 = v25;
  *(_QWORD *)&v57[2] = v61;
  *(_OWORD *)v56 = *(_OWORD *)&off_180392A78;
  v26 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v56, v57, 0, 0);
  if ( v26 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x180,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v26);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v63);
  v63 = 0LL;
  v64 = 0LL;
  v27 = std::_WChar_traits<wchar_t>::length((__int64)L"Priority");
  std::wstring::_Construct<1,wchar_t *>(&v63, v28, v27);
  *(_OWORD *)v56 = *(_OWORD *)v1;
  std::wstring::wstring(Src);
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v56);
  std::wstring::append(Src, &v63);
  v29 = Src;
  if ( v62 > 7 )
    v29 = (_QWORD *)Src[0];
  *(_QWORD *)v57 = v29;
  *(_QWORD *)&v57[2] = v61;
  *(_OWORD *)v56 = *(_OWORD *)&off_180392A78;
  v30 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v56, v57, 0, 0);
  if ( v30 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x181,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v30);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v63);
  v63 = 0LL;
  v64 = 0LL;
  v31 = std::_WChar_traits<wchar_t>::length((__int64)L"IsExclusive");
  std::wstring::_Construct<1,wchar_t *>(&v63, v32, v31);
  *(_OWORD *)v56 = *(_OWORD *)v1;
  std::wstring::wstring(Src);
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v56);
  std::wstring::append(Src, &v63);
  v33 = Src;
  if ( v62 > 7 )
    v33 = (_QWORD *)Src[0];
  *(_QWORD *)v57 = v33;
  *(_QWORD *)&v57[2] = v61;
  *(_OWORD *)v56 = *(_OWORD *)&off_180392A78;
  v34 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v56, v57, 0, 0);
  if ( v34 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x182,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v34);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v63);
  v63 = 0LL;
  v64 = 0LL;
  v35 = std::_WChar_traits<wchar_t>::length((__int64)L"IsAutoLogger");
  std::wstring::_Construct<1,wchar_t *>(&v63, v36, v35);
  *(_OWORD *)v56 = *(_OWORD *)v1;
  std::wstring::wstring(Src);
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v56);
  std::wstring::append(Src, &v63);
  v37 = Src;
  if ( v62 > 7 )
    v37 = (_QWORD *)Src[0];
  *(_QWORD *)v57 = v37;
  *(_QWORD *)&v57[2] = v61;
  *(_OWORD *)v56 = *(_OWORD *)&off_180392A78;
  v38 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v56, v57, 0, 0);
  if ( v38 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x183,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v38);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v63);
  v63 = 0LL;
  v64 = 0LL;
  v39 = std::_WChar_traits<wchar_t>::length((__int64)L"ProfileHash");
  std::wstring::_Construct<1,wchar_t *>(&v63, v40, v39);
  *(_OWORD *)v56 = *(_OWORD *)v1;
  std::wstring::wstring(Src);
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v56);
  std::wstring::append(Src, &v63);
  v41 = Src;
  if ( v62 > 7 )
    v41 = (_QWORD *)Src[0];
  *(_QWORD *)v57 = v41;
  *(_QWORD *)&v57[2] = v61;
  *(_OWORD *)v56 = *(_OWORD *)&off_180392A78;
  v42 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v56, v57, 0LL, 0);
  if ( v42 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x184,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v42);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v63);
  v63 = 0LL;
  v64 = 0LL;
  v43 = std::_WChar_traits<wchar_t>::length((__int64)L"IsThrottled");
  std::wstring::_Construct<1,wchar_t *>(&v63, v44, v43);
  *(_OWORD *)v56 = *(_OWORD *)v1;
  std::wstring::wstring(Src);
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v56);
  std::wstring::append(Src, &v63);
  v45 = Src;
  if ( v62 > 7 )
    v45 = (_QWORD *)Src[0];
  *(_QWORD *)v57 = v45;
  *(_QWORD *)&v57[2] = v61;
  *(_OWORD *)v56 = *(_OWORD *)&off_180392A78;
  v46 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v56, v57, 0, 0);
  if ( v46 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x185,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v46);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v63);
  v63 = 0LL;
  v64 = 0LL;
  v47 = std::_WChar_traits<wchar_t>::length((__int64)L"RequiredBufferSpace");
  std::wstring::_Construct<1,wchar_t *>(&v63, v48, v47);
  *(_OWORD *)v56 = *(_OWORD *)v1;
  std::wstring::wstring(Src);
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v56);
  std::wstring::append(Src, &v63);
  v49 = Src;
  if ( v62 > 7 )
    v49 = (_QWORD *)Src[0];
  *(_QWORD *)v57 = v49;
  *(_QWORD *)&v57[2] = v61;
  *(_OWORD *)v56 = *(_OWORD *)&off_180392A78;
  v50 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v56, v57, 0, 0);
  if ( v50 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x186,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v50);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v63);
  v63 = 0LL;
  v64 = 0LL;
  v51 = std::_WChar_traits<wchar_t>::length((__int64)L"ThrottleState");
  std::wstring::_Construct<1,wchar_t *>(&v63, v52, v51);
  *(_OWORD *)v56 = *(_OWORD *)v1;
  std::wstring::wstring(Src);
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v56);
  std::wstring::append(Src, &v63);
  v53 = Src;
  if ( v62 > 7 )
    v53 = (_QWORD *)Src[0];
  *(_QWORD *)v57 = v53;
  *(_QWORD *)&v57[2] = v61;
  *(_OWORD *)v56 = *(_OWORD *)&off_180392A78;
  v54 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v56, v57, 0, 0);
  if ( v54 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x187,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v54);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v63);
  if ( (unsigned int)dword_1804793B8 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804793B8, 64LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v55,
        byte_18041CF46);
  }
}
