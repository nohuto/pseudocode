/*
 * XREFs of ?SaveToRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DCF30
 * Callers:
 *     ?UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1800DC854 (-UnthrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 *     ?Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DCDFC (-Commit@RunningTraceInfo@Diagnostics@Microsoft@@QEAAXAEBU_GUID@@_K_N2AEBV-$shared_ptr@UCacheTrac.c)
 *     ?ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1800DDB40 (-ExtendExpiration@RunningTraceInfo@Diagnostics@Microsoft@@QEAAX_KAEBV-$shared_ptr@UCacheTraceInf.c)
 *     ?ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z @ 0x1802DC7A4 (-ThrottleSlot@TraceSlot@Diagnostics@Microsoft@@QEAAJVTraceSlotThrottleReason@EnumDetails@23@@Z.c)
 *     ?OnServiceShutdown@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBV?$shared_ptr@UCacheTraceInfo@Diagnostics@Microsoft@@@std@@@Z @ 0x1802E4E50 (-OnServiceShutdown@RunningTraceInfo@Diagnostics@Microsoft@@QEAAJAEBV-$shared_ptr@UCacheTraceInfo.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByRef@$0BA@@@U?$_tlgWrapperByVal@$07@@U3@U3@U3@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U5@U4@U5@U4@U5@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByRef@$0BA@@@AEBU?$_tlgWrapperByVal@$07@@555AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@76767@Z @ 0x18000BECC (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByRef@$0BA@@@U-$_tlgWrapperByVal@$07@@U3_ea_18000BECC.c)
 *     ?SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1KK@Z @ 0x180028460 (-SetDword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@1_KK@Z @ 0x180028900 (-SetQword@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tr.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z @ 0x18008B390 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@AEBV12@@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ?StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBU_GUID@@_N@Z @ 0x1800BA07C (-StringFromGuidW@String@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$char_traits@_W@std.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@11K@Z @ 0x180108E54 (-SetString@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_t.c)
 *     ?RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ @ 0x1801E09F8 (-RemoveFromRegistry@RunningTraceInfo@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=15
__int64 __fastcall Microsoft::Diagnostics::RunningTraceInfo::SaveToRegistry(
        Microsoft::Diagnostics::RunningTraceInfo *this,
        unsigned __int8 **a2)
{
  wchar_t **v4; // r14
  __int64 *v5; // rdi
  __int64 v6; // rbx
  unsigned __int64 v7; // rax
  const void *v8; // rcx
  _QWORD *v9; // rax
  int v10; // ebx
  __int64 v11; // rbx
  unsigned __int64 v12; // rax
  const void *v13; // rcx
  _QWORD *v14; // rax
  __int64 v15; // rbx
  unsigned __int64 v16; // rax
  const void *v17; // rcx
  _QWORD *v18; // rax
  __int64 v19; // rbx
  unsigned __int64 v20; // rax
  const void *v21; // rcx
  _QWORD *v22; // rax
  __int64 v23; // rbx
  unsigned __int64 v24; // rax
  const void *v25; // rcx
  _QWORD *v26; // rax
  int v27; // ebx
  unsigned __int64 v28; // rax
  const void *v29; // rcx
  _QWORD *v30; // rax
  int v31; // ebx
  unsigned __int64 v32; // rax
  const void *v33; // rcx
  _QWORD *v34; // rax
  int v35; // ebx
  unsigned __int64 v36; // rax
  const void *v37; // rcx
  _QWORD *v38; // rax
  int v39; // ebx
  unsigned __int64 v40; // rax
  const void *v41; // rcx
  _QWORD *v42; // rax
  int v43; // ebx
  unsigned __int64 v44; // rax
  const void *v45; // rcx
  _QWORD *v46; // rax
  int v47; // ebx
  unsigned __int64 v48; // rax
  const void *v49; // rcx
  _QWORD *v50; // rax
  int v51; // ebx
  unsigned __int64 v52; // rax
  const void *v53; // rcx
  _QWORD *v54; // rax
  __int64 v55; // r8
  __int64 v56; // r9
  __int64 v58; // rdx
  unsigned __int8 *v59; // rcx
  int v60[4]; // [rsp+90h] [rbp-80h] BYREF
  int v61[4]; // [rsp+A0h] [rbp-70h] BYREF
  unsigned __int8 v62; // [rsp+B0h] [rbp-60h] BYREF
  unsigned __int8 v63; // [rsp+B1h] [rbp-5Fh] BYREF
  char v64; // [rsp+B2h] [rbp-5Eh] BYREF
  _BYTE v65[13]; // [rsp+B3h] [rbp-5Dh] BYREF
  int v66[4]; // [rsp+C0h] [rbp-50h] BYREF
  int v67; // [rsp+D0h] [rbp-40h] BYREF
  int v68; // [rsp+D4h] [rbp-3Ch] BYREF
  Microsoft::Diagnostics::RunningTraceInfo *v69; // [rsp+D8h] [rbp-38h] BYREF
  __int16 v70; // [rsp+E0h] [rbp-30h]
  __int64 v71; // [rsp+E8h] [rbp-28h] BYREF
  __int64 v72; // [rsp+F0h] [rbp-20h] BYREF
  int v73[4]; // [rsp+100h] [rbp-10h] BYREF
  _QWORD Src[2]; // [rsp+110h] [rbp+0h] BYREF
  __int64 v75; // [rsp+120h] [rbp+10h]
  unsigned __int64 v76; // [rsp+128h] [rbp+18h]
  __int128 v77; // [rsp+130h] [rbp+20h] BYREF
  __int128 v78; // [rsp+140h] [rbp+30h]
  __int64 v79[4]; // [rsp+150h] [rbp+40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1A8h] [rbp+98h]

  v60[0] = 0;
  v69 = this;
  LOBYTE(v70) = 1;
  Microsoft::Diagnostics::Utils::String::StringFromGuidW(v79, (__int64)this, 1u);
  v4 = &(&Microsoft::Diagnostics::TraceSlot::k_traceSlotShortNames)[2 * *((unsigned __int8 *)this + 54)];
  v5 = v79;
  if ( v79[3] > 7uLL )
    v5 = (__int64 *)v79[0];
  v6 = v79[2];
  v77 = 0LL;
  v78 = 0LL;
  v7 = std::_WChar_traits<wchar_t>::length((__int64)L"ScenarioId");
  std::wstring::_Construct<1,wchar_t *>(&v77, v8, v7);
  *(_OWORD *)v66 = *(_OWORD *)v4;
  std::wstring::wstring(Src);
  v60[0] = 1;
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v66);
  std::wstring::append(Src, &v77);
  v9 = Src;
  if ( v76 > 7 )
    v9 = (_QWORD *)Src[0];
  *(_QWORD *)v61 = v5;
  *(_QWORD *)&v61[2] = v6;
  *(_QWORD *)v66 = v9;
  *(_QWORD *)&v66[2] = v75;
  *(_OWORD *)v73 = *(_OWORD *)&off_180392A78;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetString(-2147483646, (int)v73, (int)v66, (int)v61, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v77);
  if ( v10 < 0 )
  {
    v58 = 214LL;
    goto LABEL_43;
  }
  v11 = *((_QWORD *)this + 2);
  v77 = 0LL;
  v78 = 0LL;
  v12 = std::_WChar_traits<wchar_t>::length((__int64)L"ProfileHash");
  std::wstring::_Construct<1,wchar_t *>(&v77, v13, v12);
  *(_OWORD *)v61 = *(_OWORD *)v4;
  std::wstring::wstring(Src);
  v60[0] = 2;
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v61);
  std::wstring::append(Src, &v77);
  v14 = Src;
  if ( v76 > 7 )
    v14 = (_QWORD *)Src[0];
  *(_QWORD *)v61 = v14;
  *(_QWORD *)&v61[2] = v75;
  *(_OWORD *)v66 = *(_OWORD *)&off_180392A78;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v66, v61, v11, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v77);
  if ( v10 < 0 )
  {
    v58 = 215LL;
    goto LABEL_43;
  }
  v15 = *((_QWORD *)this + 3);
  v77 = 0LL;
  v78 = 0LL;
  v16 = std::_WChar_traits<wchar_t>::length((__int64)L"StartTime");
  std::wstring::_Construct<1,wchar_t *>(&v77, v17, v16);
  *(_OWORD *)v61 = *(_OWORD *)v4;
  std::wstring::wstring(Src);
  v60[0] = 4;
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v61);
  std::wstring::append(Src, &v77);
  v18 = Src;
  if ( v76 > 7 )
    v18 = (_QWORD *)Src[0];
  *(_QWORD *)v61 = v18;
  *(_QWORD *)&v61[2] = v75;
  *(_OWORD *)v66 = *(_OWORD *)&off_180392A78;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v66, v61, v15, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v77);
  if ( v10 < 0 )
  {
    v58 = 216LL;
    goto LABEL_43;
  }
  v19 = *((_QWORD *)this + 4);
  v77 = 0LL;
  v78 = 0LL;
  v20 = std::_WChar_traits<wchar_t>::length((__int64)L"SessionStartTime");
  std::wstring::_Construct<1,wchar_t *>(&v77, v21, v20);
  *(_OWORD *)v61 = *(_OWORD *)v4;
  std::wstring::wstring(Src);
  v60[0] = 8;
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v61);
  std::wstring::append(Src, &v77);
  v22 = Src;
  if ( v76 > 7 )
    v22 = (_QWORD *)Src[0];
  *(_QWORD *)v61 = v22;
  *(_QWORD *)&v61[2] = v75;
  *(_OWORD *)v66 = *(_OWORD *)&off_180392A78;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v66, v61, v19, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v77);
  if ( v10 < 0 )
  {
    v58 = 217LL;
    goto LABEL_43;
  }
  v23 = *((_QWORD *)this + 5);
  v77 = 0LL;
  v78 = 0LL;
  v24 = std::_WChar_traits<wchar_t>::length((__int64)L"StopTime");
  std::wstring::_Construct<1,wchar_t *>(&v77, v25, v24);
  *(_OWORD *)v61 = *(_OWORD *)v4;
  std::wstring::wstring(Src);
  v60[0] = 16;
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v61);
  std::wstring::append(Src, &v77);
  v26 = Src;
  if ( v76 > 7 )
    v26 = (_QWORD *)Src[0];
  *(_QWORD *)v61 = v26;
  *(_QWORD *)&v61[2] = v75;
  *(_OWORD *)v66 = *(_OWORD *)&off_180392A78;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetQword(HKEY_LOCAL_MACHINE, (__int64)v66, v61, v23, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v77);
  if ( v10 < 0 )
  {
    v58 = 218LL;
    goto LABEL_43;
  }
  v27 = *((_DWORD *)this + 12);
  v77 = 0LL;
  v78 = 0LL;
  v28 = std::_WChar_traits<wchar_t>::length((__int64)L"RequiredBufferSpace");
  std::wstring::_Construct<1,wchar_t *>(&v77, v29, v28);
  *(_OWORD *)v61 = *(_OWORD *)v4;
  std::wstring::wstring(Src);
  v60[0] = 32;
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v61);
  std::wstring::append(Src, &v77);
  v30 = Src;
  if ( v76 > 7 )
    v30 = (_QWORD *)Src[0];
  *(_QWORD *)v61 = v30;
  *(_QWORD *)&v61[2] = v75;
  *(_OWORD *)v66 = *(_OWORD *)&off_180392A78;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v66, v61, v27, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v77);
  if ( v10 < 0 )
  {
    v58 = 219LL;
    goto LABEL_43;
  }
  v31 = *((unsigned __int8 *)this + 52);
  v77 = 0LL;
  v78 = 0LL;
  v32 = std::_WChar_traits<wchar_t>::length((__int64)L"HasStopTime");
  std::wstring::_Construct<1,wchar_t *>(&v77, v33, v32);
  *(_OWORD *)v61 = *(_OWORD *)v4;
  std::wstring::wstring(Src);
  v60[0] = 64;
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v61);
  std::wstring::append(Src, &v77);
  v34 = Src;
  if ( v76 > 7 )
    v34 = (_QWORD *)Src[0];
  *(_QWORD *)v61 = v34;
  *(_QWORD *)&v61[2] = v75;
  *(_OWORD *)v66 = *(_OWORD *)&off_180392A78;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v66, v61, v31, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v77);
  if ( v10 < 0 )
  {
    v58 = 220LL;
    goto LABEL_43;
  }
  v35 = *((unsigned __int8 *)this + 53);
  v77 = 0LL;
  v78 = 0LL;
  v36 = std::_WChar_traits<wchar_t>::length((__int64)L"IsThrottled");
  std::wstring::_Construct<1,wchar_t *>(&v77, v37, v36);
  *(_OWORD *)v61 = *(_OWORD *)v4;
  std::wstring::wstring(Src);
  v60[0] = 128;
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v61);
  std::wstring::append(Src, &v77);
  v38 = Src;
  if ( v76 > 7 )
    v38 = (_QWORD *)Src[0];
  *(_QWORD *)v61 = v38;
  *(_QWORD *)&v61[2] = v75;
  *(_OWORD *)v66 = *(_OWORD *)&off_180392A78;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v66, v61, v35, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v77);
  if ( v10 < 0 )
  {
    v58 = 221LL;
    goto LABEL_43;
  }
  v39 = (*a2)[6];
  v77 = 0LL;
  v78 = 0LL;
  v40 = std::_WChar_traits<wchar_t>::length((__int64)L"Priority");
  std::wstring::_Construct<1,wchar_t *>(&v77, v41, v40);
  *(_OWORD *)v61 = *(_OWORD *)v4;
  std::wstring::wstring(Src);
  v60[0] = 256;
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v61);
  std::wstring::append(Src, &v77);
  v42 = Src;
  if ( v76 > 7 )
    v42 = (_QWORD *)Src[0];
  *(_QWORD *)v61 = v42;
  *(_QWORD *)&v61[2] = v75;
  *(_OWORD *)v66 = *(_OWORD *)&off_180392A78;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v66, v61, v39, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v77);
  if ( v10 < 0 )
  {
    v58 = 222LL;
    goto LABEL_43;
  }
  v43 = **a2;
  v77 = 0LL;
  v78 = 0LL;
  v44 = std::_WChar_traits<wchar_t>::length((__int64)L"IsExclusive");
  std::wstring::_Construct<1,wchar_t *>(&v77, v45, v44);
  *(_OWORD *)v61 = *(_OWORD *)v4;
  std::wstring::wstring(Src);
  v60[0] = 512;
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v61);
  std::wstring::append(Src, &v77);
  v46 = Src;
  if ( v76 > 7 )
    v46 = (_QWORD *)Src[0];
  *(_QWORD *)v61 = v46;
  *(_QWORD *)&v61[2] = v75;
  *(_OWORD *)v66 = *(_OWORD *)&off_180392A78;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v66, v61, v43, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v77);
  if ( v10 < 0 )
  {
    v58 = 223LL;
    goto LABEL_43;
  }
  v47 = (*a2)[1];
  v77 = 0LL;
  v78 = 0LL;
  v48 = std::_WChar_traits<wchar_t>::length((__int64)L"IsAutoLogger");
  std::wstring::_Construct<1,wchar_t *>(&v77, v49, v48);
  *(_OWORD *)v61 = *(_OWORD *)v4;
  std::wstring::wstring(Src);
  v60[0] = 1024;
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v61);
  std::wstring::append(Src, &v77);
  v50 = Src;
  if ( v76 > 7 )
    v50 = (_QWORD *)Src[0];
  *(_QWORD *)v61 = v50;
  *(_QWORD *)&v61[2] = v75;
  *(_OWORD *)v66 = *(_OWORD *)&off_180392A78;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v66, v61, v47, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v77);
  if ( v10 < 0 )
  {
    v58 = 224LL;
LABEL_43:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v58,
      (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\runningtraceinfo.cpp",
      (const char *)(unsigned int)v10);
    std::wstring::_Tidy_deallocate((__int64)v79);
    Microsoft::Diagnostics::RunningTraceInfo::RemoveFromRegistry(this);
    return (unsigned int)v10;
  }
  v51 = *((_DWORD *)this + 14);
  v77 = 0LL;
  v78 = 0LL;
  v52 = std::_WChar_traits<wchar_t>::length((__int64)L"ThrottleState");
  std::wstring::_Construct<1,wchar_t *>(&v77, v53, v52);
  *(_OWORD *)v61 = *(_OWORD *)v4;
  std::wstring::wstring(Src);
  v60[0] = 2048;
  std::wstring::append<std::wstring_view,0>(Src, (__int128 *)v61);
  std::wstring::append(Src, &v77);
  v54 = Src;
  if ( v76 > 7 )
    v54 = (_QWORD *)Src[0];
  *(_QWORD *)v61 = v54;
  *(_QWORD *)&v61[2] = v75;
  *(_OWORD *)v66 = *(_OWORD *)&off_180392A78;
  v10 = Microsoft::Diagnostics::Utils::Registry::SetDword(HKEY_LOCAL_MACHINE, (__int64)v66, v61, v51, 0);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)&v77);
  if ( v10 < 0 )
  {
    v58 = 225LL;
    goto LABEL_43;
  }
  if ( (unsigned int)dword_1804793B8 > 4 && (qword_1804793C8 & 0x40) != 0 && (qword_1804793D0 & 0x40) == qword_1804793D0 )
  {
    v59 = *a2;
    v62 = (*a2)[1];
    v60[0] = *v59;
    v63 = v59[6];
    v67 = *((_DWORD *)this + 14);
    v64 = *((_BYTE *)this + 53);
    v65[0] = *((_BYTE *)this + 52);
    v68 = *((_DWORD *)this + 12);
    v71 = *((_QWORD *)this + 5);
    v72 = *((_QWORD *)this + 4);
    *(_QWORD *)v73 = *((_QWORD *)this + 3);
    *(_QWORD *)v66 = *((_QWORD *)this + 2);
    *(_QWORD *)v61 = this;
    v69 = (Microsoft::Diagnostics::RunningTraceInfo *)*v4;
    v70 = 2 * *((_WORD *)v4 + 4);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByRef<16>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>>(
      (__int64)v59,
      (__int64)&unk_18041CF79,
      v55,
      v56,
      (__int64 *)&v69,
      (__int64 *)v61,
      (__int64)v66,
      (__int64)v73,
      (__int64)&v72,
      (__int64)&v71,
      (__int64)&v68,
      (__int64)v65,
      (__int64)&v64,
      (__int64)&v67,
      (__int64)&v63,
      (__int64)v60,
      (__int64)&v62);
  }
  std::wstring::_Tidy_deallocate((__int64)v79);
  return 0LL;
}
