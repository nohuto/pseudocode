/*
 * XREFs of ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180177DF8
 * Callers:
 *     ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D7620 (-SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV-$shared_ptr@UCacheTraceInfo@Di.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry_::_2_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry_::_2_::_lambda_1___ @ 0x18018FFC0 (wil--details--lambda_call__Microsoft--Diagnostics--RunningTraceInfo--SaveToRegistry_--_2_--_lamb.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x18019762C (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup_::_3_::_lambda_1___ @ 0x1802B5A38 (wil--details--lambda_call__Microsoft--Diagnostics--RunningTraceInfo--OnServiceStartup_--_3_--_la.c)
 *     ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1802B5AB8 (-OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z.c)
 * Callees:
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800216DC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800216DC.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180021B30 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180021B30.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800231F4 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180079090 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18007A824 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x18017999C (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179AB0 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 */

void __fastcall Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(
        Microsoft::Diagnostics::RunningTraceInfo *this)
{
  wchar_t **v1; // rbx
  int v2; // eax
  __int64 v3; // rcx
  __int64 v4; // rcx
  int v5; // eax
  __int64 v6; // rcx
  __int64 v7; // rcx
  int v8; // eax
  __int64 v9; // rcx
  __int64 v10; // rcx
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // rcx
  int v14; // eax
  __int64 v15; // rcx
  __int64 v16; // rcx
  int v17; // eax
  __int64 v18; // rcx
  __int64 v19; // rcx
  int v20; // eax
  __int64 v21; // rcx
  __int64 v22; // rcx
  int v23; // eax
  __int64 v24; // rcx
  __int64 v25; // rcx
  int v26; // eax
  __int64 v27; // rcx
  __int64 v28; // rcx
  int v29; // eax
  __int64 v30; // rcx
  __int64 v31; // rcx
  int v32; // eax
  __int64 v33; // rcx
  __int64 v34; // rcx
  int v35; // eax
  __int64 v36; // rcx
  __int64 v37; // rcx
  int v38; // eax
  __int64 v39; // rcx
  __int64 v40; // rcx
  __int64 v41; // rcx
  int v42[4]; // [rsp+38h] [rbp-39h] BYREF
  int v43[4]; // [rsp+48h] [rbp-29h] BYREF
  int v44[4]; // [rsp+58h] [rbp-19h] BYREF
  __int128 Src; // [rsp+68h] [rbp-9h] BYREF
  __m128i si128; // [rsp+78h] [rbp+7h]
  __int128 v47; // [rsp+88h] [rbp+17h] BYREF
  __int128 v48; // [rsp+98h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v1 = &(&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames)[2 * *((unsigned __int8 *)this + 54)];
  *(_QWORD *)v44 = &LocaleName;
  *(_QWORD *)&v44[2] = 0LL;
  v47 = 0LL;
  v48 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v47, L"ScenarioId", 0xAuLL);
  *(_OWORD *)v42 = *(_OWORD *)v1;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v42);
  std::wstring::append(&Src, (__int64)&v47);
  *(_QWORD *)v42 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v42[2] = si128.m128i_i64[0];
  *(_OWORD *)v43 = *(_OWORD *)&off_180382CD8;
  v2 = Microsoft::Diagnostics::Utils::Registry::SetString(HKEY_LOCAL_MACHINE, (__int64)v43, v42, (__int64 *)v44, 0);
  if ( v2 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17B,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v2);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v3, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v47) )
    std::wstring::_Deallocate_for_capacity(v4, v47, *((_QWORD *)&v48 + 1));
  v47 = 0LL;
  v48 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v47, L"StartTime", 9uLL);
  *(_OWORD *)v43 = *(_OWORD *)v1;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v43);
  std::wstring::append(&Src, (__int64)&v47);
  *(_QWORD *)v42 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v42[2] = si128.m128i_i64[0];
  *(_OWORD *)v43 = *(_OWORD *)v42;
  *(_OWORD *)v42 = *(_OWORD *)&off_180382CD8;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int128 *)v42, v43, 0LL, 0);
  if ( v5 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17C,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v5);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v6, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v47) )
    std::wstring::_Deallocate_for_capacity(v7, v47, *((_QWORD *)&v48 + 1));
  v47 = 0LL;
  v48 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v47, L"SessionStartTime", 0x10uLL);
  *(_OWORD *)v43 = *(_OWORD *)v1;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v43);
  std::wstring::append(&Src, (__int64)&v47);
  *(_QWORD *)v42 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v42[2] = si128.m128i_i64[0];
  *(_OWORD *)v43 = *(_OWORD *)v42;
  *(_OWORD *)v42 = *(_OWORD *)&off_180382CD8;
  v8 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int128 *)v42, v43, 0LL, 0);
  if ( v8 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v8);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v9, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v47) )
    std::wstring::_Deallocate_for_capacity(v10, v47, *((_QWORD *)&v48 + 1));
  v47 = 0LL;
  v48 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v47, L"StopTime", 8uLL);
  *(_OWORD *)v43 = *(_OWORD *)v1;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v43);
  std::wstring::append(&Src, (__int64)&v47);
  *(_QWORD *)v42 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v42[2] = si128.m128i_i64[0];
  *(_OWORD *)v43 = *(_OWORD *)v42;
  *(_OWORD *)v42 = *(_OWORD *)&off_180382CD8;
  v11 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int128 *)v42, v43, 0LL, 0);
  if ( v11 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17E,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v11);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v12, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v47) )
    std::wstring::_Deallocate_for_capacity(v13, v47, *((_QWORD *)&v48 + 1));
  v47 = 0LL;
  v48 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v47, L"MinTraceDurationFiletime", 0x18uLL);
  *(_OWORD *)v43 = *(_OWORD *)v1;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v43);
  std::wstring::append(&Src, (__int64)&v47);
  *(_QWORD *)v42 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v42[2] = si128.m128i_i64[0];
  *(_OWORD *)v43 = *(_OWORD *)v42;
  *(_OWORD *)v42 = *(_OWORD *)&off_180382CD8;
  v14 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int128 *)v42, v43, 0LL, 0);
  if ( v14 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x17F,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v14);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v15, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v47) )
    std::wstring::_Deallocate_for_capacity(v16, v47, *((_QWORD *)&v48 + 1));
  v47 = 0LL;
  v48 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v47, L"HasStopTime", 0xBuLL);
  *(_OWORD *)v43 = *(_OWORD *)v1;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v43);
  std::wstring::append(&Src, (__int64)&v47);
  *(_QWORD *)v42 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v42[2] = si128.m128i_i64[0];
  *(_OWORD *)v43 = *(_OWORD *)v42;
  *(_OWORD *)v42 = *(_OWORD *)&off_180382CD8;
  v17 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v42, v43, 0, 0);
  if ( v17 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x180,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v17);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v18, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v47) )
    std::wstring::_Deallocate_for_capacity(v19, v47, *((_QWORD *)&v48 + 1));
  v47 = 0LL;
  v48 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v47, L"Priority", 8uLL);
  *(_OWORD *)v43 = *(_OWORD *)v1;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v43);
  std::wstring::append(&Src, (__int64)&v47);
  *(_QWORD *)v42 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v42[2] = si128.m128i_i64[0];
  *(_OWORD *)v43 = *(_OWORD *)v42;
  *(_OWORD *)v42 = *(_OWORD *)&off_180382CD8;
  v20 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v42, v43, 0, 0);
  if ( v20 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x181,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v20);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v21, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v47) )
    std::wstring::_Deallocate_for_capacity(v22, v47, *((_QWORD *)&v48 + 1));
  v47 = 0LL;
  v48 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v47, L"IsExclusive", 0xBuLL);
  *(_OWORD *)v43 = *(_OWORD *)v1;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v43);
  std::wstring::append(&Src, (__int64)&v47);
  *(_QWORD *)v42 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v42[2] = si128.m128i_i64[0];
  *(_OWORD *)v43 = *(_OWORD *)v42;
  *(_OWORD *)v42 = *(_OWORD *)&off_180382CD8;
  v23 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v42, v43, 0, 0);
  if ( v23 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x182,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v23);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v24, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v47) )
    std::wstring::_Deallocate_for_capacity(v25, v47, *((_QWORD *)&v48 + 1));
  v47 = 0LL;
  v48 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v47, L"IsAutoLogger", 0xCuLL);
  *(_OWORD *)v43 = *(_OWORD *)v1;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v43);
  std::wstring::append(&Src, (__int64)&v47);
  *(_QWORD *)v42 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v42[2] = si128.m128i_i64[0];
  *(_OWORD *)v43 = *(_OWORD *)v42;
  *(_OWORD *)v42 = *(_OWORD *)&off_180382CD8;
  v26 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v42, v43, 0, 0);
  if ( v26 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x183,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v26);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v27, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v47) )
    std::wstring::_Deallocate_for_capacity(v28, v47, *((_QWORD *)&v48 + 1));
  v47 = 0LL;
  v48 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v47, L"ProfileHash", 0xBuLL);
  *(_OWORD *)v43 = *(_OWORD *)v1;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v43);
  std::wstring::append(&Src, (__int64)&v47);
  *(_QWORD *)v42 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v42[2] = si128.m128i_i64[0];
  *(_OWORD *)v43 = *(_OWORD *)v42;
  *(_OWORD *)v42 = *(_OWORD *)&off_180382CD8;
  v29 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int128 *)v42, v43, 0LL, 0);
  if ( v29 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x184,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v29);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v30, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v47) )
    std::wstring::_Deallocate_for_capacity(v31, v47, *((_QWORD *)&v48 + 1));
  v47 = 0LL;
  v48 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v47, L"IsThrottled", 0xBuLL);
  *(_OWORD *)v43 = *(_OWORD *)v1;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v43);
  std::wstring::append(&Src, (__int64)&v47);
  *(_QWORD *)v42 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v42[2] = si128.m128i_i64[0];
  *(_OWORD *)v43 = *(_OWORD *)v42;
  *(_OWORD *)v42 = *(_OWORD *)&off_180382CD8;
  v32 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v42, v43, 0, 0);
  if ( v32 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x185,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v32);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v33, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v47) )
    std::wstring::_Deallocate_for_capacity(v34, v47, *((_QWORD *)&v48 + 1));
  v47 = 0LL;
  v48 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v47, L"RequiredBufferSpace", 0x13uLL);
  *(_OWORD *)v43 = *(_OWORD *)v1;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v43);
  std::wstring::append(&Src, (__int64)&v47);
  *(_QWORD *)v42 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v42[2] = si128.m128i_i64[0];
  *(_OWORD *)v43 = *(_OWORD *)v42;
  *(_OWORD *)v42 = *(_OWORD *)&off_180382CD8;
  v35 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v42, v43, 0, 0);
  if ( v35 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x186,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v35);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v36, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v47) )
    std::wstring::_Deallocate_for_capacity(v37, v47, *((_QWORD *)&v48 + 1));
  v47 = 0LL;
  v48 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v47, L"ThrottleState", 0xDuLL);
  *(_OWORD *)v43 = *(_OWORD *)v1;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v43);
  std::wstring::append(&Src, (__int64)&v47);
  *(_QWORD *)v42 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v42[2] = si128.m128i_i64[0];
  *(_OWORD *)v43 = *(_OWORD *)v42;
  *(_OWORD *)v42 = *(_OWORD *)&off_180382CD8;
  v38 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v42, v43, 0, 0);
  if ( v38 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x187,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v38);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v39, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v47) )
    std::wstring::_Deallocate_for_capacity(v40, v47, *((_QWORD *)&v48 + 1));
  if ( (unsigned int)dword_1804643B0 > 4 )
  {
    if ( tlgKeywordOn((__int64)&dword_1804643B0, 64LL) )
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
        v41,
        byte_18040826F);
  }
}
