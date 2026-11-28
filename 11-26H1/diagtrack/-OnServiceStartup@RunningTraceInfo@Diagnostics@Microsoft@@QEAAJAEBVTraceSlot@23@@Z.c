/*
 * XREFs of ?OnServiceStartup@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBVTraceSlot@23@@Z @ 0x1800841F4
 * Callers:
 *     ?OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ @ 0x1800DDC60 (-OnServiceStartup@TraceSlot@Diagnostics@Microsoft@@UEAAXXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U3@U3@U3@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U5@U4@U4@U5@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@555AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@76677@Z @ 0x18000BD60 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U3_ea_18000BD60.c)
 *     ?GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAK@Z @ 0x180026BFC (-GetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@7@@Z @ 0x180079C34 (-GetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1AEA_K@Z @ 0x18007A2C4 (-GetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?_from_integral@TracePriority@Diagnostics@Microsoft@@SA?AV123@E@Z @ 0x1800834A8 (-_from_integral@TracePriority@Diagnostics@Microsoft@@SA-AV123@E@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ?GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAU_GUID@@_N@Z @ 0x18008B698 (-GUIDFromString@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@_N@Z @ 0x1800DBF14 (-FindTraceByScenarioIdAndHash@TraceSlot@Diagnostics@Microsoft@@QEBA_NAEBU_GUID@@AEB_KPEAV-$share.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ?Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801E09C4 (-Clear@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E09F8 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=15 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::RunningTraceInfo::OnServiceStartup(
        Microsoft::Diagnostics::RunningTraceInfo *this,
        const struct Microsoft::Diagnostics::TraceSlot *a2)
{
  wchar_t **v3; // rsi
  __int64 v4; // r8
  __int64 v5; // rcx
  std::_Ref_count_base *v6; // rax
  int String; // ebx
  std::_Ref_count_base *v9; // rax
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rcx
  std::_Ref_count_base *v14; // rax
  _QWORD *v15; // r12
  int Qword; // ebx
  __int64 v17; // r8
  __int64 v18; // rcx
  std::_Ref_count_base *v19; // rax
  int v20; // ebx
  __int64 v21; // r8
  __int64 v22; // rcx
  std::_Ref_count_base *v23; // rax
  int v24; // ebx
  __int64 v25; // r8
  __int64 v26; // rcx
  std::_Ref_count_base *v27; // rax
  int v28; // ebx
  __int64 v29; // r8
  __int64 v30; // rcx
  std::_Ref_count_base *v31; // rax
  int Dword; // ebx
  __int64 v33; // r8
  __int64 v34; // rcx
  std::_Ref_count_base *v35; // rax
  int v36; // ebx
  __int64 v37; // r8
  __int64 v38; // rcx
  std::_Ref_count_base *v39; // rax
  int v40; // ebx
  __int64 v41; // r8
  __int64 v42; // rcx
  std::_Ref_count_base *v43; // rax
  int v44; // ebx
  __int64 v45; // rdx
  char v46; // bl
  __int64 v47; // rax
  __int64 v48; // rcx
  std::_Ref_count_base *v49; // rax
  int v50; // r14d
  __int64 v51; // r8
  __int64 v52; // rcx
  std::_Ref_count_base *v53; // rax
  int v54; // r14d
  __int64 v55; // r8
  __int64 v56; // rcx
  std::_Ref_count_base *v57; // rax
  int v58; // r14d
  __int64 v59; // rax
  unsigned int v60; // ebx
  char v61; // r14
  __int64 v62; // rcx
  __int64 v63; // r8
  __int64 v64; // r9
  char v65; // [rsp+90h] [rbp-108h] BYREF
  _BYTE v66[15]; // [rsp+91h] [rbp-107h] BYREF
  std::_Ref_count_base *v67[2]; // [rsp+A0h] [rbp-F8h] BYREF
  int v68; // [rsp+B0h] [rbp-E8h] BYREF
  int v69; // [rsp+B4h] [rbp-E4h] BYREF
  char v70; // [rsp+B8h] [rbp-E0h] BYREF
  _BYTE v71[7]; // [rsp+B9h] [rbp-DFh] BYREF
  __int128 v72; // [rsp+C0h] [rbp-D8h] BYREF
  int v73; // [rsp+D0h] [rbp-C8h] BYREF
  const struct Microsoft::Diagnostics::TraceSlot *v74; // [rsp+D8h] [rbp-C0h] BYREF
  Microsoft::Diagnostics::RunningTraceInfo *v75; // [rsp+E0h] [rbp-B8h] BYREF
  __int16 v76; // [rsp+E8h] [rbp-B0h]
  __int64 v77; // [rsp+F0h] [rbp-A8h] BYREF
  __int64 v78; // [rsp+F8h] [rbp-A0h] BYREF
  __int64 v79; // [rsp+100h] [rbp-98h] BYREF
  _QWORD Src[2]; // [rsp+108h] [rbp-90h] BYREF
  std::_Ref_count_base *v81; // [rsp+118h] [rbp-80h]
  unsigned __int64 v82; // [rsp+120h] [rbp-78h]
  __int128 v83; // [rsp+128h] [rbp-70h] BYREF
  __int128 v84; // [rsp+138h] [rbp-60h]
  PVOID v85[2]; // [rsp+148h] [rbp-50h] BYREF
  std::_Ref_count_base *v86; // [rsp+158h] [rbp-40h]
  unsigned __int64 v87; // [rsp+160h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+198h] [rbp+0h]

  v74 = a2;
  v68 = 0;
  std::wstring::wstring(v85);
  v73 = 0;
  v66[0] = 0;
  v65 = 0;
  v75 = this;
  LOBYTE(v76) = 1;
  v3 = &(&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames)[2 * *((unsigned __int8 *)this + 54)];
  v83 = 0LL;
  v84 = 0LL;
  v4 = std::_WChar_traits<wchar_t>::length(L"ScenarioId");
  std::wstring::_Construct<1,wchar_t *>(&v83, v5, v4);
  *(_OWORD *)v67 = *(_OWORD *)v3;
  std::wstring::wstring(Src);
  v68 = 1;
  std::wstring::append<std::wstring_view,0>(Src);
  std::wstring::append(Src, &v83);
  v6 = (std::_Ref_count_base *)Src;
  if ( v82 > 7 )
    v6 = (std::_Ref_count_base *)Src[0];
  v67[0] = v6;
  v67[1] = v81;
  v72 = *(_OWORD *)&off_180392A78;
  String = Microsoft::Diagnostics::Utils::Registry::GetString(HKEY_LOCAL_MACHINE, &v72, v67, v85);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(&v83);
  if ( String < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x117,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)String);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v85);
    return (unsigned int)String;
  }
  if ( v86 )
  {
    v9 = (std::_Ref_count_base *)v85;
    if ( v87 > 7 )
      v9 = (std::_Ref_count_base *)v85[0];
    v67[0] = v9;
    v67[1] = v86;
    v10 = Microsoft::Diagnostics::Utils::String::GUIDFromString(v67, this, 0LL);
    v11 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x11A,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
        (const char *)(unsigned int)v10);
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate(v85);
      return v11;
    }
  }
  else
  {
    *(GUID *)this = GUID_NULL;
  }
  v83 = 0LL;
  v84 = 0LL;
  v12 = std::_WChar_traits<wchar_t>::length(L"ProfileHash");
  std::wstring::_Construct<1,wchar_t *>(&v83, v13, v12);
  *(_OWORD *)v67 = *(_OWORD *)v3;
  std::wstring::wstring(Src);
  v68 = 2;
  std::wstring::append<std::wstring_view,0>(Src);
  std::wstring::append(Src, &v83);
  v14 = (std::_Ref_count_base *)Src;
  if ( v82 > 7 )
    v14 = (std::_Ref_count_base *)Src[0];
  v67[0] = v14;
  v67[1] = v81;
  v72 = *(_OWORD *)&off_180392A78;
  v15 = (_QWORD *)((char *)this + 16);
  Qword = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v72, v67, (char *)this + 16);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(&v83);
  if ( Qword < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x121,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)Qword);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v85);
    return (unsigned int)Qword;
  }
  v83 = 0LL;
  v84 = 0LL;
  v17 = std::_WChar_traits<wchar_t>::length(L"StartTime");
  std::wstring::_Construct<1,wchar_t *>(&v83, v18, v17);
  *(_OWORD *)v67 = *(_OWORD *)v3;
  std::wstring::wstring(Src);
  v68 = 4;
  std::wstring::append<std::wstring_view,0>(Src);
  std::wstring::append(Src, &v83);
  v19 = (std::_Ref_count_base *)Src;
  if ( v82 > 7 )
    v19 = (std::_Ref_count_base *)Src[0];
  v67[0] = v19;
  v67[1] = v81;
  v72 = *(_OWORD *)&off_180392A78;
  v20 = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v72, v67, (char *)this + 24);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(&v83);
  if ( v20 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x122,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v20);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v85);
    return (unsigned int)v20;
  }
  v83 = 0LL;
  v84 = 0LL;
  v21 = std::_WChar_traits<wchar_t>::length(L"SessionStartTime");
  std::wstring::_Construct<1,wchar_t *>(&v83, v22, v21);
  *(_OWORD *)v67 = *(_OWORD *)v3;
  std::wstring::wstring(Src);
  v68 = 8;
  std::wstring::append<std::wstring_view,0>(Src);
  std::wstring::append(Src, &v83);
  v23 = (std::_Ref_count_base *)Src;
  if ( v82 > 7 )
    v23 = (std::_Ref_count_base *)Src[0];
  v67[0] = v23;
  v67[1] = v81;
  v72 = *(_OWORD *)&off_180392A78;
  v24 = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v72, v67, (char *)this + 32);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(&v83);
  if ( v24 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x123,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v24);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v85);
    return (unsigned int)v24;
  }
  v83 = 0LL;
  v84 = 0LL;
  v25 = std::_WChar_traits<wchar_t>::length(L"StopTime");
  std::wstring::_Construct<1,wchar_t *>(&v83, v26, v25);
  *(_OWORD *)v67 = *(_OWORD *)v3;
  std::wstring::wstring(Src);
  v68 = 16;
  std::wstring::append<std::wstring_view,0>(Src);
  std::wstring::append(Src, &v83);
  v27 = (std::_Ref_count_base *)Src;
  if ( v82 > 7 )
    v27 = (std::_Ref_count_base *)Src[0];
  v67[0] = v27;
  v67[1] = v81;
  v72 = *(_OWORD *)&off_180392A78;
  v28 = Microsoft::Diagnostics::Utils::Registry::GetQword(HKEY_LOCAL_MACHINE, &v72, v67, (char *)this + 40);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(&v83);
  if ( v28 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x124,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v28);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v85);
    return (unsigned int)v28;
  }
  v83 = 0LL;
  v84 = 0LL;
  v29 = std::_WChar_traits<wchar_t>::length(L"RequiredBufferSpace");
  std::wstring::_Construct<1,wchar_t *>(&v83, v30, v29);
  *(_OWORD *)v67 = *(_OWORD *)v3;
  std::wstring::wstring(Src);
  v68 = 32;
  std::wstring::append<std::wstring_view,0>(Src);
  std::wstring::append(Src, &v83);
  v31 = (std::_Ref_count_base *)Src;
  if ( v82 > 7 )
    v31 = (std::_Ref_count_base *)Src[0];
  v67[0] = v31;
  v67[1] = v81;
  v72 = *(_OWORD *)&off_180392A78;
  Dword = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v72, v67, (char *)this + 48);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(&v83);
  if ( Dword < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x125,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)Dword);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v85);
    return (unsigned int)Dword;
  }
  v83 = 0LL;
  v84 = 0LL;
  v33 = std::_WChar_traits<wchar_t>::length(L"HasStopTime");
  std::wstring::_Construct<1,wchar_t *>(&v83, v34, v33);
  *(_OWORD *)v67 = *(_OWORD *)v3;
  std::wstring::wstring(Src);
  v68 = 64;
  std::wstring::append<std::wstring_view,0>(Src);
  std::wstring::append(Src, &v83);
  v35 = (std::_Ref_count_base *)Src;
  if ( v82 > 7 )
    v35 = (std::_Ref_count_base *)Src[0];
  v69 = 0;
  v67[0] = v35;
  v67[1] = v81;
  v72 = *(_OWORD *)&off_180392A78;
  v36 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v72, v67, &v69);
  if ( v36 >= 0 )
  {
    *((_BYTE *)this + 52) = v69 == 1;
    v36 = 0;
  }
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(&v83);
  if ( v36 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x126,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v36);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v85);
    return (unsigned int)v36;
  }
  v83 = 0LL;
  v84 = 0LL;
  v37 = std::_WChar_traits<wchar_t>::length(L"IsThrottled");
  std::wstring::_Construct<1,wchar_t *>(&v83, v38, v37);
  *(_OWORD *)v67 = *(_OWORD *)v3;
  std::wstring::wstring(Src);
  v68 = 128;
  std::wstring::append<std::wstring_view,0>(Src);
  std::wstring::append(Src, &v83);
  v39 = (std::_Ref_count_base *)Src;
  if ( v82 > 7 )
    v39 = (std::_Ref_count_base *)Src[0];
  v69 = 0;
  v67[0] = v39;
  v67[1] = v81;
  v72 = *(_OWORD *)&off_180392A78;
  v40 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v72, v67, &v69);
  if ( v40 >= 0 )
  {
    *((_BYTE *)this + 53) = v69 == 1;
    v40 = 0;
  }
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(&v83);
  if ( v40 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x127,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v40);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v85);
    return (unsigned int)v40;
  }
  v83 = 0LL;
  v84 = 0LL;
  v41 = std::_WChar_traits<wchar_t>::length(L"Priority");
  std::wstring::_Construct<1,wchar_t *>(&v83, v42, v41);
  *(_OWORD *)v67 = *(_OWORD *)v3;
  std::wstring::wstring(Src);
  v68 = 256;
  std::wstring::append<std::wstring_view,0>(Src);
  std::wstring::append(Src, &v83);
  v43 = (std::_Ref_count_base *)Src;
  if ( v82 > 7 )
    v43 = (std::_Ref_count_base *)Src[0];
  v67[0] = v43;
  v67[1] = v81;
  v72 = *(_OWORD *)&off_180392A78;
  v44 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v72, v67, &v73);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(&v83);
  if ( v44 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x129,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v44);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v85);
    return (unsigned int)v44;
  }
  LOBYTE(v45) = v73;
  v46 = *Microsoft::Diagnostics::TracePriority::_from_integral((__int64)&v70, v45);
  v83 = 0LL;
  v84 = 0LL;
  v47 = std::_WChar_traits<wchar_t>::length(L"IsExclusive");
  std::wstring::_Construct<1,wchar_t *>(&v83, v48, v47);
  *(_OWORD *)v67 = *(_OWORD *)v3;
  std::wstring::wstring(Src);
  v68 = 512;
  std::wstring::append<std::wstring_view,0>(Src);
  std::wstring::append(Src, &v83);
  v49 = (std::_Ref_count_base *)Src;
  if ( v82 > 7 )
    v49 = (std::_Ref_count_base *)Src[0];
  v69 = 0;
  v67[0] = v49;
  v67[1] = v81;
  v72 = *(_OWORD *)&off_180392A78;
  v50 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v72, v67, &v69);
  if ( v50 >= 0 )
  {
    v66[0] = v69 == 1;
    v50 = 0;
  }
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(&v83);
  if ( v50 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12C,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v50);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v85);
    return (unsigned int)v50;
  }
  v83 = 0LL;
  v84 = 0LL;
  v51 = std::_WChar_traits<wchar_t>::length(L"IsAutoLogger");
  std::wstring::_Construct<1,wchar_t *>(&v83, v52, v51);
  *(_OWORD *)v67 = *(_OWORD *)v3;
  std::wstring::wstring(Src);
  v68 = 1024;
  std::wstring::append<std::wstring_view,0>(Src);
  std::wstring::append(Src, &v83);
  v53 = (std::_Ref_count_base *)Src;
  if ( v82 > 7 )
    v53 = (std::_Ref_count_base *)Src[0];
  v69 = 0;
  v67[0] = v53;
  v67[1] = v81;
  v72 = *(_OWORD *)&off_180392A78;
  v54 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v72, v67, &v69);
  if ( v54 >= 0 )
  {
    v65 = v69 == 1;
    v54 = 0;
  }
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(&v83);
  if ( v54 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12D,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v54);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v85);
    return (unsigned int)v54;
  }
  v83 = 0LL;
  v84 = 0LL;
  v55 = std::_WChar_traits<wchar_t>::length(L"ThrottleState");
  std::wstring::_Construct<1,wchar_t *>(&v83, v56, v55);
  *(_OWORD *)v67 = *(_OWORD *)v3;
  std::wstring::wstring(Src);
  v68 = 2048;
  std::wstring::append<std::wstring_view,0>(Src);
  std::wstring::append(Src, &v83);
  v57 = (std::_Ref_count_base *)Src;
  if ( v82 > 7 )
    v57 = (std::_Ref_count_base *)Src[0];
  v67[0] = v57;
  v67[1] = v81;
  v72 = *(_OWORD *)&off_180392A78;
  v58 = Microsoft::Diagnostics::Utils::Registry::GetDword(HKEY_LOCAL_MACHINE, &v72, v67, (char *)this + 56);
  std::wstring::_Tidy_deallocate(Src);
  std::wstring::_Tidy_deallocate(&v83);
  if ( v58 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x12E,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v58);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
    std::wstring::_Tidy_deallocate(v85);
    return (unsigned int)v58;
  }
  v59 = *(_QWORD *)this - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)this == *(_QWORD *)&GUID_NULL.Data1 )
    v59 = *((_QWORD *)this + 1) - *(_QWORD *)GUID_NULL.Data4;
  if ( v59 && *v15 )
  {
    *(_OWORD *)v67 = 0LL;
    if ( !(unsigned __int8)Microsoft::Diagnostics::TraceSlot::FindTraceByScenarioIdAndHash(
                             (_DWORD)v74,
                             (_DWORD)this,
                             (int)this + 16,
                             (unsigned int)v67,
                             0) )
    {
      v60 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x13A,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
              (const char *)0x139F);
      if ( v67[1] )
        std::_Ref_count_base::_Decref(v67[1]);
LABEL_70:
      Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
      Microsoft::Diagnostics::RunningTraceInfo::Clear(this);
      std::wstring::_Tidy_deallocate(v85);
      return v60;
    }
    if ( *((_BYTE *)v67[0] + 1) != v65 || (v61 = v66[0], *(_BYTE *)v67[0] != v66[0]) || *((_BYTE *)v67[0] + 6) != v46 )
    {
      v60 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x142,
              (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
              (const char *)0x139F);
      if ( v67[1] )
        std::_Ref_count_base::_Decref(v67[1]);
      goto LABEL_70;
    }
    if ( v67[1] )
      std::_Ref_count_base::_Decref(v67[1]);
  }
  else
  {
    v61 = v66[0];
  }
  if ( (unsigned int)dword_1804793B8 > 4 && (unsigned __int8)tlgKeywordOn(&dword_1804793B8, 80LL) )
  {
    v66[0] = v64;
    v65 = v61;
    v69 = v73;
    v68 = *((_DWORD *)this + 14);
    v71[0] = *((_BYTE *)this + 53);
    v70 = *((_BYTE *)this + 52);
    LODWORD(v74) = *((_DWORD *)this + 12);
    v77 = *((_QWORD *)this + 5);
    v78 = *((_QWORD *)this + 4);
    v79 = *((_QWORD *)this + 3);
    *(_QWORD *)&v72 = *v15;
    v67[0] = this;
    v75 = (Microsoft::Diagnostics::RunningTraceInfo *)*v3;
    v76 = 2 * *((_WORD *)v3 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>>(
      v62,
      (__int64)&unk_18041CE49,
      v63,
      v64,
      (__int64 *)&v75,
      (__int64 *)v67,
      (__int64)&v72,
      (__int64)&v79,
      (__int64)&v78,
      (__int64)&v77,
      (__int64)&v74,
      (__int64)&v70,
      (__int64)v71,
      (__int64)&v68,
      (__int64)&v69,
      (__int64)&v65,
      (__int64)v66);
  }
  std::wstring::_Tidy_deallocate(v85);
  return 0LL;
}
