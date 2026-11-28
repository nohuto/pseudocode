/*
 * XREFs of ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D7640
 * Callers:
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1800D5E80 (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 *     ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D7524 (-ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceInf.c)
 *     ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D84C0 (-Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV-$shared_ptr@UCacheTrac.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1802AB6F4 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 *     ?OnServiceShutdown@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1802B7648 (-OnServiceShutdown@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@UCacheTraceInfo.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U3@U3@U3@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U5@U4@U5@U4@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@555AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@76767@Z @ 0x18000B430 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U3_ea_18000B430.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x1800216DC (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_1800216DC.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180021B30 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view_ea_180021B30.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x1800231F4 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x180079090 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18007A824 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x18007C0B0 (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x18007C57C (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x180177F58 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?_Large_mode_engaged@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBA_NXZ @ 0x180179AFC (-_Large_mode_engaged@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBA_NXZ.c)
 *     ?_Deallocate_for_capacity@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@CAXAEAV?$allocator@_W@2@QEA_W_K@Z @ 0x180179C10 (-_Deallocate_for_capacity@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@CAXAEA.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(
        Microsoft::Diagnostics::RunningTraceInfo *this,
        unsigned __int8 **a2)
{
  wchar_t **v4; // rsi
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rdx
  __int64 v9; // rbx
  __int64 v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rcx
  __int64 v14; // rcx
  __int64 v15; // rbx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 v18; // rbx
  __int64 v19; // rcx
  __int64 v20; // rcx
  int v21; // ebx
  __int64 v22; // rcx
  __int64 v23; // rcx
  int v24; // ebx
  __int64 v25; // rcx
  __int64 v26; // rcx
  __int64 v27; // rdx
  int v28; // ebx
  __int64 v29; // rcx
  __int64 v30; // rcx
  int v31; // ebx
  __int64 v32; // rcx
  __int64 v33; // rcx
  int v34; // ebx
  __int64 v35; // rcx
  __int64 v36; // rcx
  int v37; // ebx
  __int64 v38; // rcx
  __int64 v39; // rcx
  int v40; // ebx
  __int64 v41; // rcx
  __int64 v42; // rcx
  __int64 v43; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  unsigned __int8 *v47; // rcx
  __int64 v48; // rcx
  int v49[4]; // [rsp+90h] [rbp-80h] BYREF
  int v50; // [rsp+A0h] [rbp-70h] BYREF
  unsigned __int8 v51; // [rsp+A4h] [rbp-6Ch] BYREF
  unsigned __int8 v52; // [rsp+A5h] [rbp-6Bh] BYREF
  char v53; // [rsp+A6h] [rbp-6Ah] BYREF
  _BYTE v54[9]; // [rsp+A7h] [rbp-69h] BYREF
  int v55[4]; // [rsp+B0h] [rbp-60h] BYREF
  int v56; // [rsp+C0h] [rbp-50h] BYREF
  int v57; // [rsp+C4h] [rbp-4Ch] BYREF
  Microsoft::Diagnostics::RunningTraceInfo *v58; // [rsp+C8h] [rbp-48h] BYREF
  __int16 v59; // [rsp+D0h] [rbp-40h]
  __int64 v60; // [rsp+D8h] [rbp-38h] BYREF
  __int64 v61; // [rsp+E0h] [rbp-30h] BYREF
  int v62[4]; // [rsp+F0h] [rbp-20h] BYREF
  __int128 Src; // [rsp+100h] [rbp-10h] BYREF
  __m128i si128; // [rsp+110h] [rbp+0h]
  __int128 v65; // [rsp+120h] [rbp+10h] BYREF
  __int128 v66; // [rsp+130h] [rbp+20h]
  _QWORD v67[2]; // [rsp+140h] [rbp+30h] BYREF
  __int64 v68; // [rsp+150h] [rbp+40h]
  __int64 v69; // [rsp+158h] [rbp+48h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+88h]

  v50 = 0;
  v58 = this;
  LOBYTE(v59) = 1;
  Microsoft::Diagnostics::Utils::String::StringFromGuidW((__int64)v67, (__int64)this, 1u);
  v4 = &(&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames)[2 * *((unsigned __int8 *)this + 54)];
  *(_QWORD *)v49 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v67);
  *(_QWORD *)&v49[2] = v68;
  v65 = 0LL;
  v66 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v65, L"ScenarioId", 0xAuLL);
  *(_OWORD *)v55 = *(_OWORD *)v4;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v50 = 1;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v55);
  std::wstring::append(&Src, (__int64)&v65);
  *(_QWORD *)v55 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v55[2] = si128.m128i_i64[0];
  *(_OWORD *)v62 = *(_OWORD *)&off_180384CD8;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetString(HKEY_LOCAL_MACHINE, (__int64)v62, v55, (__int64 *)v49, 0);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v6, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v65) )
    std::wstring::_Deallocate_for_capacity(v7, v65, *((_QWORD *)&v66 + 1));
  if ( v5 < 0 )
  {
    v8 = 214LL;
LABEL_61:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v5);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v67);
LABEL_77:
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    return (unsigned int)v5;
  }
  v9 = *((_QWORD *)this + 2);
  v65 = 0LL;
  v66 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v65, L"ProfileHash", 0xBuLL);
  *(_OWORD *)v49 = *(_OWORD *)v4;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v50 = 2;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v49);
  std::wstring::append(&Src, (__int64)&v65);
  *(_QWORD *)v49 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v49[2] = si128.m128i_i64[0];
  *(_OWORD *)v55 = *(_OWORD *)&off_180384CD8;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int128 *)v55, v49, v9, 0);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v10, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v65) )
    std::wstring::_Deallocate_for_capacity(v11, v65, *((_QWORD *)&v66 + 1));
  if ( v5 < 0 )
  {
    v8 = 215LL;
    goto LABEL_61;
  }
  v12 = *((_QWORD *)this + 3);
  v65 = 0LL;
  v66 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v65, L"StartTime", 9uLL);
  *(_OWORD *)v49 = *(_OWORD *)v4;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v50 = 4;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v49);
  std::wstring::append(&Src, (__int64)&v65);
  *(_QWORD *)v49 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v49[2] = si128.m128i_i64[0];
  *(_OWORD *)v55 = *(_OWORD *)&off_180384CD8;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int128 *)v55, v49, v12, 0);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v13, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v65) )
    std::wstring::_Deallocate_for_capacity(v14, v65, *((_QWORD *)&v66 + 1));
  if ( v5 < 0 )
  {
    v8 = 216LL;
    goto LABEL_61;
  }
  v15 = *((_QWORD *)this + 4);
  v65 = 0LL;
  v66 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v65, L"SessionStartTime", 0x10uLL);
  *(_OWORD *)v49 = *(_OWORD *)v4;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v50 = 8;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v49);
  std::wstring::append(&Src, (__int64)&v65);
  *(_QWORD *)v49 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v49[2] = si128.m128i_i64[0];
  *(_OWORD *)v55 = *(_OWORD *)&off_180384CD8;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int128 *)v55, v49, v15, 0);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v16, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v65) )
    std::wstring::_Deallocate_for_capacity(v17, v65, *((_QWORD *)&v66 + 1));
  if ( v5 < 0 )
  {
    v8 = 217LL;
    goto LABEL_61;
  }
  v18 = *((_QWORD *)this + 5);
  v65 = 0LL;
  v66 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v65, L"StopTime", 8uLL);
  *(_OWORD *)v49 = *(_OWORD *)v4;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v50 = 16;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v49);
  std::wstring::append(&Src, (__int64)&v65);
  *(_QWORD *)v49 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v49[2] = si128.m128i_i64[0];
  *(_OWORD *)v55 = *(_OWORD *)&off_180384CD8;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int128 *)v55, v49, v18, 0);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v19, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v65) )
    std::wstring::_Deallocate_for_capacity(v20, v65, *((_QWORD *)&v66 + 1));
  if ( v5 < 0 )
  {
    v8 = 218LL;
    goto LABEL_61;
  }
  v21 = *((_DWORD *)this + 12);
  v65 = 0LL;
  v66 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v65, L"RequiredBufferSpace", 0x13uLL);
  *(_OWORD *)v49 = *(_OWORD *)v4;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v50 = 32;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v49);
  std::wstring::append(&Src, (__int64)&v65);
  *(_QWORD *)v49 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v49[2] = si128.m128i_i64[0];
  *(_OWORD *)v55 = *(_OWORD *)&off_180384CD8;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v55, v49, v21, 0);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v22, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v65) )
    std::wstring::_Deallocate_for_capacity(v23, v65, *((_QWORD *)&v66 + 1));
  if ( v5 < 0 )
  {
    v8 = 219LL;
    goto LABEL_61;
  }
  v24 = *((unsigned __int8 *)this + 52);
  v65 = 0LL;
  v66 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v65, L"HasStopTime", 0xBuLL);
  *(_OWORD *)v49 = *(_OWORD *)v4;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v50 = 64;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v49);
  std::wstring::append(&Src, (__int64)&v65);
  *(_QWORD *)v49 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v49[2] = si128.m128i_i64[0];
  *(_OWORD *)v55 = *(_OWORD *)&off_180384CD8;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v55, v49, v24, 0);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v25, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v65) )
    std::wstring::_Deallocate_for_capacity(v26, v65, *((_QWORD *)&v66 + 1));
  if ( v5 < 0 )
  {
    v27 = 220LL;
LABEL_74:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v27,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v5);
    if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v67) )
      std::wstring::_Deallocate_for_capacity(v43, v67[0], v69);
    LOWORD(v67[0]) = 0;
    v69 = 7LL;
    v68 = 0LL;
    goto LABEL_77;
  }
  v28 = *((unsigned __int8 *)this + 53);
  v65 = 0LL;
  v66 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v65, L"IsThrottled", 0xBuLL);
  *(_OWORD *)v49 = *(_OWORD *)v4;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v50 = 128;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v49);
  std::wstring::append(&Src, (__int64)&v65);
  *(_QWORD *)v49 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v49[2] = si128.m128i_i64[0];
  *(_OWORD *)v55 = *(_OWORD *)&off_180384CD8;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v55, v49, v28, 0);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v29, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v65) )
    std::wstring::_Deallocate_for_capacity(v30, v65, *((_QWORD *)&v66 + 1));
  if ( v5 < 0 )
  {
    v27 = 221LL;
    goto LABEL_74;
  }
  v31 = (*a2)[6];
  v65 = 0LL;
  v66 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v65, L"Priority", 8uLL);
  *(_OWORD *)v49 = *(_OWORD *)v4;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v50 = 256;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v49);
  std::wstring::append(&Src, (__int64)&v65);
  *(_QWORD *)v49 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v49[2] = si128.m128i_i64[0];
  *(_OWORD *)v55 = *(_OWORD *)&off_180384CD8;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v55, v49, v31, 0);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v32, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v65) )
    std::wstring::_Deallocate_for_capacity(v33, v65, *((_QWORD *)&v66 + 1));
  if ( v5 < 0 )
  {
    v8 = 222LL;
    goto LABEL_61;
  }
  v34 = **a2;
  v65 = 0LL;
  v66 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v65, L"IsExclusive", 0xBuLL);
  *(_OWORD *)v49 = *(_OWORD *)v4;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v50 = 512;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v49);
  std::wstring::append(&Src, (__int64)&v65);
  *(_QWORD *)v49 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v49[2] = si128.m128i_i64[0];
  *(_OWORD *)v55 = *(_OWORD *)&off_180384CD8;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v55, v49, v34, 0);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v35, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v65) )
    std::wstring::_Deallocate_for_capacity(v36, v65, *((_QWORD *)&v66 + 1));
  if ( v5 < 0 )
  {
    v8 = 223LL;
    goto LABEL_61;
  }
  v37 = (*a2)[1];
  v65 = 0LL;
  v66 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v65, L"IsAutoLogger", 0xCuLL);
  *(_OWORD *)v49 = *(_OWORD *)v4;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v50 = 1024;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v49);
  std::wstring::append(&Src, (__int64)&v65);
  *(_QWORD *)v49 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v49[2] = si128.m128i_i64[0];
  *(_OWORD *)v55 = *(_OWORD *)&off_180384CD8;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v55, v49, v37, 0);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v38, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v65) )
    std::wstring::_Deallocate_for_capacity(v39, v65, *((_QWORD *)&v66 + 1));
  if ( v5 < 0 )
  {
    v27 = 224LL;
    goto LABEL_74;
  }
  v40 = *((_DWORD *)this + 14);
  v65 = 0LL;
  v66 = 0LL;
  std::wstring::_Construct<1,wchar_t *>((char **)&v65, L"ThrottleState", 0xDuLL);
  *(_OWORD *)v49 = *(_OWORD *)v4;
  Src = 0LL;
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  v50 = 2048;
  std::wstring::append<std::wstring_view,0>(&Src, (__int128 *)v49);
  std::wstring::append(&Src, (__int64)&v65);
  *(_QWORD *)v49 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&Src);
  *(_QWORD *)&v49[2] = si128.m128i_i64[0];
  *(_OWORD *)v55 = *(_OWORD *)&off_180384CD8;
  v5 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int128 *)v55, v49, v40, 0);
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&Src) )
    std::wstring::_Deallocate_for_capacity(v41, Src, si128.m128i_i64[1]);
  si128 = _mm_load_si128((const __m128i *)&_xmm);
  LOWORD(Src) = 0;
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(&v65) )
    std::wstring::_Deallocate_for_capacity(v42, v65, *((_QWORD *)&v66 + 1));
  if ( v5 < 0 )
  {
    v27 = 225LL;
    goto LABEL_74;
  }
  if ( (unsigned int)dword_180466348 > 4 && (unsigned __int8)tlgKeywordOn(&dword_180466348, 64LL) )
  {
    v47 = *a2;
    v51 = (*a2)[1];
    v50 = *v47;
    v52 = v47[6];
    v56 = *((_DWORD *)this + 14);
    v53 = *((_BYTE *)this + 53);
    v54[0] = *((_BYTE *)this + 52);
    v57 = *((_DWORD *)this + 12);
    v60 = *((_QWORD *)this + 5);
    v61 = *((_QWORD *)this + 4);
    *(_QWORD *)v62 = *((_QWORD *)this + 3);
    *(_QWORD *)v55 = *((_QWORD *)this + 2);
    *(_QWORD *)v49 = this;
    v58 = (Microsoft::Diagnostics::RunningTraceInfo *)*v4;
    v59 = 2 * *((_WORD *)v4 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      (__int64)v47,
      (__int64)&unk_18040A56F,
      v45,
      v46,
      (__int64 *)&v58,
      (__int64 *)v49,
      (__int64)v55,
      (__int64)v62,
      (__int64)&v61,
      (__int64)&v60,
      (__int64)&v57,
      (__int64)v54,
      (__int64)&v53,
      (__int64)&v56,
      (__int64)&v52,
      (__int64)&v50,
      (__int64)&v51);
  }
  if ( (unsigned __int8)std::_String_val<std::_Simple_types<wchar_t>>::_Large_mode_engaged(v67) )
    std::wstring::_Deallocate_for_capacity(v48, v67[0], v69);
  return 0LL;
}
