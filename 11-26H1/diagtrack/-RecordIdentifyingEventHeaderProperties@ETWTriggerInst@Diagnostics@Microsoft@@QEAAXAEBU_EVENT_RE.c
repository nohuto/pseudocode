/*
 * XREFs of ?RecordIdentifyingEventHeaderProperties@ETWTriggerInst@Diagnostics@Microsoft@@QEAAXAEBU_EVENT_RECORD@@AEBUCEventInformation@TdhTools@Performance@@_N@Z @ 0x1800B8040
 * Callers:
 *     ?EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1800B32A8 (-EtwEventCallback@ETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 *     ?EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z @ 0x1802F5750 (-EtwEventCallback@AgentETWConsumer@Diagnostics@Microsoft@@QEAAXAEAUEtwCallBackContext@23@@Z.c)
 * Callees:
 *     ?_Xlen_string@std@@YAXXZ @ 0x18001B464 (-_Xlen_string@std@@YAXXZ.c)
 *     ?BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x180027A30 (-BoundToOsPolicies@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18006F350 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z @ 0x18008C5C8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_K_W@Z.c)
 *     ??$append@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x18008C644 (--$append@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ?_Become_small@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180090544 (-_Become_small@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800B5B60 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z @ 0x1800B6E68 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x1800B724C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x1800B75B0 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$assign@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV01@AEBV?$basic_string_view@_WU?$char_traits@_W@std@@@1@@Z @ 0x1800B75C8 (--$assign@V-$basic_string_view@_WU-$char_traits@_W@std@@@std@@$0A@@-$basic_string@_WU-$char_trai.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800B7FE8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z @ 0x1800BA340 (--$guid_to_string_upper@_W@tlx@@YAXPEA_WAEBU_GUID@@_N@Z.c)
 *     ??$_Construct@$00PEA_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXQEA_W_K@Z @ 0x1800BA580 (--$_Construct@$00PEA_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXQEA_.c)
 *     ??$_Construct@$0A@_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAX_W_K@Z @ 0x1800BA890 (--$_Construct@$0A@_W@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAX_W_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z @ 0x1800E08B8 (-InlineIsEqualGUID@@YAHAEBU_GUID@@0@Z.c)
 *     ?GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ @ 0x1800F6B80 (-GetTelemetryAssert@LifetimeManager@Diagnostics@Microsoft@@QEAAAEAVTelemetryAssert@23@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@D@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@D@@3@Z @ 0x1800F6BC0 (--$Write@U-$_tlgWrapSz@D@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEA.c)
 *     ?IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ @ 0x1800F6F44 (-IsTelemetryAssertReady@LifetimeManager@Diagnostics@Microsoft@@QEAA_NXZ.c)
 *     ?GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@AEBU_GUID@@@Z @ 0x1801302EC (-GetCachedGroupInfo@SettingsManager@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@$$CBUProviderGrou.c)
 *     ?Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801C7BAC (-Assert@TelemetryAssert@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     ??$_Deallocate@$0BA@@std@@YAXPEAX_K@Z @ 0x1801CE428 (--$_Deallocate@$0BA@@std@@YAXPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z @ 0x1801CEFC4 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@@std@@YAPEAX_K@Z.c)
 *     ?_Throw_bad_array_new_length@std@@YAXXZ @ 0x1801CF1AC (-_Throw_bad_array_new_length@std@@YAXXZ.c)
 *     ?IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ @ 0x1801D45BC (-IsWindowsDiagnosticData@IAsimovEvent@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801D636C (-_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_NXZ @ 0x1801D82E4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_DmaUtcUpdate@@@details@wil@@QEAA_.c)
 *     ?SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z @ 0x1801D8ACC (-SetProduct@IAsimovEvent@Diagnostics@Microsoft@@QEAAXG@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x1801FF954 (memcpy_0.c)
 *     memmove_0 @ 0x180228D99 (memmove_0.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::ETWTriggerInst::RecordIdentifyingEventHeaderProperties(
        Microsoft::Diagnostics::ETWTriggerInst *this,
        const struct _EVENT_RECORD *a2,
        const struct Performance::TdhTools::CEventInformation *a3,
        char a4)
{
  char v6; // di
  __int64 v7; // rcx
  unsigned int v8; // r15d
  Microsoft::Diagnostics::LifetimeManager *v9; // rcx
  _QWORD *v10; // rax
  __int64 v11; // rdx
  _QWORD *v12; // rax
  __int64 v13; // r11
  __int64 v14; // r8
  const char *v15; // r9
  __int64 v16; // r8
  const char *v17; // r9
  __int16 *v18; // rax
  __int64 v19; // r8
  const char *v20; // r9
  __int16 *v21; // rax
  unsigned __int16 v22; // r13
  const struct _EVENT_RECORD *i; // rax
  __int64 v24; // rax
  _DWORD *v25; // rax
  const struct _GUID *v26; // rax
  const char *v27; // rbx
  __int64 v28; // rax
  unsigned __int16 *v29; // r12
  unsigned __int16 *j; // rcx
  const char *v31; // r9
  __int64 v32; // rdx
  _QWORD *CachedGroupInfo; // rax
  __int64 v34; // rcx
  __int64 v35; // rdx
  std::_Ref_count_base *v36; // rcx
  const char *v37; // rbx
  __int64 v38; // rax
  unsigned __int16 *v39; // rsi
  unsigned __int16 *k; // rcx
  __int64 v41; // rdx
  unsigned __int64 v42; // rax
  const void *v43; // rdx
  void **v44; // r12
  unsigned __int64 v45; // r13
  __int64 v46; // rsi
  char *v47; // rcx
  unsigned __int64 *v48; // r12
  __int64 v49; // rbx
  __int64 v50; // rax
  __int64 v51; // rcx
  _QWORD *v52; // r9
  unsigned __int64 v53; // r13
  __int64 v54; // r12
  unsigned __int64 v55; // r8
  void **v56; // rbx
  const char *v57; // r9
  unsigned __int64 v58; // rcx
  __int64 v59; // rdx
  __int64 v60; // r12
  unsigned __int64 v61; // rdx
  unsigned __int64 v62; // r13
  void **v63; // rcx
  unsigned __int64 v64; // rcx
  void *v65; // r9
  unsigned __int64 v66; // r13
  unsigned __int64 v67; // rdx
  __int64 v68; // r12
  unsigned __int64 v69; // rdx
  unsigned __int64 v70; // r8
  void **v71; // rbx
  void **v72; // rax
  _QWORD *v73; // r12
  __int64 v74; // rbx
  unsigned __int64 v75; // r13
  char *v76; // rsi
  unsigned __int64 v77; // rbx
  __int64 v78; // rcx
  __int64 v79; // rcx
  void *v80; // r9
  unsigned __int64 v81; // rax
  __int64 v82; // rbx
  void *v83; // rax
  unsigned __int64 v84; // rdx
  __int64 v85; // rcx
  char *v86; // rax
  size_t v87; // rbx
  char *v88; // rsi
  unsigned __int64 v89; // rbx
  __int64 v90; // rdx
  __int64 v91; // rcx
  size_t v92; // r8
  char *v93; // rbx
  void *v94; // r12
  void *v95; // r13
  unsigned __int64 v96; // rbx
  __int64 v97; // rcx
  __int64 v98; // rcx
  char *v99; // r13
  __int64 v100; // rbx
  size_t v101; // r12
  unsigned __int64 v102; // rbx
  __int64 v103; // rdx
  __int64 v104; // rcx
  size_t v105; // r8
  char *v106; // rbx
  __int64 v107; // r12
  void *v108; // r13
  unsigned __int64 v109; // rbx
  __int64 v110; // rcx
  __int64 v111; // rcx
  size_t v112; // r8
  unsigned __int64 v113; // rbx
  __int64 v114; // rcx
  __int64 v115; // rcx
  size_t v116; // r8
  size_t v117; // r13
  unsigned __int64 v118; // rbx
  __int64 v119; // rcx
  __int64 v120; // rcx
  size_t v121; // r8
  void *v122; // rbx
  void *v123; // rbx
  void *v124; // rbx
  void *v125; // rbx
  void *v126; // rbx
  void *v127; // rbx
  Microsoft::Diagnostics::TelemetryAssert *TelemetryAssert; // rax
  Microsoft::Diagnostics::LifetimeManager *v129; // rcx
  Microsoft::Diagnostics::TelemetryAssert *v130; // rax
  __int16 v131; // [rsp+30h] [rbp-A9h]
  __int16 v132; // [rsp+30h] [rbp-A9h]
  __int16 v133; // [rsp+30h] [rbp-A9h]
  unsigned __int64 v134; // [rsp+38h] [rbp-A1h] BYREF
  unsigned __int64 v135; // [rsp+40h] [rbp-99h] BYREF
  char v136; // [rsp+48h] [rbp-91h]
  void *v137; // [rsp+50h] [rbp-89h]
  __int128 v138; // [rsp+60h] [rbp-79h] BYREF
  unsigned int v139; // [rsp+70h] [rbp-69h]
  void *v140; // [rsp+78h] [rbp-61h]
  __int128 v141; // [rsp+80h] [rbp-59h] BYREF
  const struct _EVENT_RECORD *v142; // [rsp+90h] [rbp-49h]
  void *Src[2]; // [rsp+98h] [rbp-41h] BYREF
  __int128 v144; // [rsp+A8h] [rbp-31h]
  int v145; // [rsp+B8h] [rbp-21h]
  unsigned __int64 v146; // [rsp+C0h] [rbp-19h]
  size_t Size[2]; // [rsp+D0h] [rbp-9h] BYREF
  __int64 v148; // [rsp+E0h] [rbp+7h]
  __int64 v149; // [rsp+E8h] [rbp+Fh]
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  v136 = a4;
  *(_QWORD *)&v138 = a3;
  v142 = a2;
  v6 = 0;
  *(_OWORD *)((char *)this + 984) = *(_OWORD *)((char *)a2 + 24);
  *((_DWORD *)this + 250) = *((unsigned __int16 *)a2 + 20);
  *((_DWORD *)this + 251) = *((unsigned __int8 *)a2 + 42);
  v7 = *((_QWORD *)a2 + 6);
  *((_QWORD *)this + 126) = v7;
  *((_DWORD *)this + 264) = *((_DWORD *)a3 + 17) >> 4;
  *((_BYTE *)this + 1016) = *((_BYTE *)a2 + 44);
  v139 = *((_DWORD *)a3 + 17) >> 4;
  v8 = v139;
  if ( (v139 & 0x1000000) != 0 )
  {
    v131 = 1;
LABEL_3:
    *((_WORD *)this + 142) = v131;
    goto LABEL_4;
  }
  if ( (v139 & 0x800000) != 0 )
  {
    v131 = 257;
    goto LABEL_3;
  }
LABEL_4:
  if ( (v7 & 0x800000000000LL) != 0 )
    *((_WORD *)this + 142) = 257;
  if ( (v8 & 0x400000) != 0 )
  {
    v132 = 1;
LABEL_8:
    *((_WORD *)this + 143) = v132;
    goto LABEL_9;
  }
  if ( (v8 & 0x40000) != 0 )
  {
    v132 = 257;
    goto LABEL_8;
  }
  if ( (v8 & 0x200000) != 0 )
  {
    v132 = 513;
    goto LABEL_8;
  }
LABEL_9:
  if ( (v8 & 0x8000) != 0 )
    *((_BYTE *)this + 288) = 3;
  if ( (v8 & 0x20000) != 0 )
    *((_BYTE *)this + 288) = 1;
  if ( (v8 & 0x2000000) != 0 )
    *((_BYTE *)this + 288) = 2;
  *((_BYTE *)this + 696) &= 0xFCu;
  LODWORD(v9) = v8 >> 27;
  LOBYTE(v9) = (v8 >> 25) & 2 | ((v8 & 0x8000000) != 0);
  *((_BYTE *)this + 696) |= (unsigned __int8)v9;
  *((_BYTE *)this + 1064) &= ~1u;
  *((_BYTE *)this + 1064) |= (v8 & 0x100000) != 0;
  *((_BYTE *)this + 697) &= ~0x80u;
  *((_BYTE *)this + 697) |= (v8 >> 9) & 0x80;
  if ( *((_BYTE *)this + 1017) != 1 )
  {
    *(_OWORD *)Size = 0LL;
    v148 = 0LL;
    v149 = 0LL;
    std::wstring::_Construct<0,wchar_t>(Size, 0LL, 37LL);
    v10 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(Size);
    tlx::guid_to_string_upper<wchar_t>(v10, v11);
    --v148;
    v12 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(Size);
    *((_WORD *)v12 + v13) = 0;
    *(_QWORD *)&v138 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(Size);
    *((_QWORD *)&v138 + 1) = v148;
    std::wstring::assign<std::wstring_view,0>((_QWORD *)this + 128, &v138);
    std::wstring::_Tidy_deallocate(Size);
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    *(_QWORD *)&v138 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((_QWORD *)this + 128);
    *((_QWORD *)&v138 + 1) = *((_QWORD *)this + 130);
    Microsoft::Diagnostics::WideStringStream::AppendString((__int16 *)Src, &v138, v14, v15);
    v18 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L".", v16, v17);
    Microsoft::Diagnostics::WideStringStream::operator<<(v18, *((_DWORD *)this + 250));
    v21 = Microsoft::Diagnostics::WideStringStream::operator<<((__int16 *)Src, L"_", v19, v20);
    Microsoft::Diagnostics::WideStringStream::operator<<(v21, *((_DWORD *)this + 251));
    *(_QWORD *)&v138 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(Src);
    *((_QWORD *)&v138 + 1) = v144;
    std::wstring::assign<std::wstring_view,0>((_QWORD *)this + 118, &v138);
    std::wstring::_Tidy_deallocate(Src);
    goto LABEL_17;
  }
  if ( !*(_QWORD *)a3 )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      v134 = (unsigned __int64)"RecordIdentifyingEventHeaderProperties";
      v135 = (unsigned __int64)"eventInformation.ProviderName";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (_DWORD)v9,
        (unsigned int)&unk_1804215F2,
        (_DWORD)a3,
        a4,
        (__int64)&v135,
        (__int64)&v134);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      TelemetryAssert = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v9);
      Microsoft::Diagnostics::TelemetryAssert::Assert(TelemetryAssert);
    }
  }
  if ( !*((_QWORD *)a3 + 2) )
  {
    if ( (unsigned int)dword_1804793B8 > 2 )
    {
      v134 = (unsigned __int64)"RecordIdentifyingEventHeaderProperties";
      v135 = (unsigned __int64)"eventInformation.TaskName";
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<char>,_tlgWrapSz<char>>(
        (_DWORD)v9,
        (unsigned int)&unk_18042162D,
        (_DWORD)a3,
        a4,
        (__int64)&v135,
        (__int64)&v134);
    }
    if ( Microsoft::Diagnostics::LifetimeManager::IsTelemetryAssertReady((Microsoft::Diagnostics::LifetimeManager *)&gs_lifetimeManager) )
    {
      v130 = Microsoft::Diagnostics::LifetimeManager::GetTelemetryAssert(v129);
      Microsoft::Diagnostics::TelemetryAssert::Assert(v130);
    }
  }
  v140 = *(void **)a3;
  v42 = std::_WChar_traits<wchar_t>::length(v140);
  v134 = v42;
  v44 = (void **)((char *)this + 1024);
  v45 = *((_QWORD *)this + 131);
  v46 = 0x7FFFFFFFFFFFFFFELL;
  if ( v42 > v45 )
  {
    if ( v42 > 0x7FFFFFFFFFFFFFFELL )
      std::_Xlen_string();
    v77 = v42 | 7;
    if ( (v42 | 7) > 0x7FFFFFFFFFFFFFFELL || (v78 = v45 >> 1, v45 > 0x7FFFFFFFFFFFFFFELL - (v45 >> 1)) )
    {
      v77 = 0x7FFFFFFFFFFFFFFELL;
      v79 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      if ( v77 < v78 + v45 )
        v77 = v78 + v45;
      v79 = v77 + 1;
      if ( v77 + 1 > 0x7FFFFFFFFFFFFFFFLL )
        std::_Throw_bad_array_new_length();
    }
    v80 = (void *)std::_Allocate<16,std::_Default_allocate_traits>(2 * v79);
    v137 = v80;
    v135 = (unsigned __int64)this + 1040;
    v81 = v134;
    *((_QWORD *)this + 130) = v134;
    *((_QWORD *)this + 131) = v77;
    v82 = 2 * v81;
    memcpy_0(v80, v140, 2 * v81);
    v83 = v137;
    *(_WORD *)((char *)v137 + v82) = 0;
    if ( v45 > 7 )
    {
      std::_Deallocate<16>(*v44, 2 * v45 + 2);
      v83 = v137;
    }
    *v44 = v83;
    v48 = (unsigned __int64 *)v135;
  }
  else
  {
    v47 = (char *)this + 1024;
    v137 = (char *)this + 1024;
    if ( v45 > 7 )
    {
      v47 = (char *)*v44;
      v137 = *v44;
    }
    v48 = (unsigned __int64 *)((char *)this + 1040);
    *((_QWORD *)this + 130) = v42;
    v49 = 2 * v42;
    memmove_0(v47, v43, 2 * v42);
    *(_WORD *)((char *)v137 + v49) = 0;
  }
  *(_OWORD *)Src = 0LL;
  v144 = 0LL;
  v50 = std::_WChar_traits<wchar_t>::length(&::Src);
  std::wstring::_Construct<1,wchar_t *>(Src, v51, v50);
  v145 = 0x200000;
  v146 = 0LL;
  v52 = (_QWORD *)((char *)this + 1024);
  v137 = (char *)this + 1024;
  if ( *((_QWORD *)this + 131) > 7uLL )
  {
    v52 = (_QWORD *)*v52;
    v137 = v52;
  }
  v53 = *v48;
  Size[0] = (size_t)v52;
  Size[1] = v53;
  v54 = v144;
  v55 = ((v144 + v53) & 0xFFFFFFFFFFFFFF80uLL) + 128;
  v140 = (void *)v55;
  if ( v55 <= (unsigned __int64)v144 + v53 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
      (const char *)v52);
  if ( (unsigned __int64)v144 > v55 )
    goto LABEL_69;
  v135 = *((_QWORD *)&v144 + 1);
  if ( *((_QWORD *)&v144 + 1) < v55 )
  {
    if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v144 < v55 - (unsigned __int64)v144 )
      goto LABEL_240;
    v109 = v55 | 7;
    if ( (v55 | 7) > 0x7FFFFFFFFFFFFFFELL
      || (v110 = *((_QWORD *)&v144 + 1) >> 1,
          *((_QWORD *)&v144 + 1) > (unsigned __int64)(0x7FFFFFFFFFFFFFFELL - (*((_QWORD *)&v144 + 1) >> 1))) )
    {
      v109 = 0x7FFFFFFFFFFFFFFELL;
      v111 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      if ( v109 < v110 + *((_QWORD *)&v144 + 1) )
        v109 = v110 + *((_QWORD *)&v144 + 1);
      v111 = v109 + 1;
      if ( v109 + 1 > 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_217;
    }
    v134 = std::_Allocate<16,std::_Default_allocate_traits>(2 * v111);
    *(_QWORD *)&v144 = v140;
    *((_QWORD *)&v144 + 1) = v109;
    v112 = 2 * v54 + 2;
    if ( v135 > 7 )
    {
      v125 = Src[0];
      memcpy_0((void *)v134, Src[0], v112);
      std::_Deallocate<16>(v125, 2 * v135 + 2);
    }
    else
    {
      memcpy_0((void *)v134, Src, v112);
    }
    Src[0] = (void *)v134;
    *(_QWORD *)&v144 = v54;
  }
  else
  {
    if ( *((_QWORD *)&v144 + 1) == v55 || v55 > 7 || *((_QWORD *)&v144 + 1) <= 7uLL )
      goto LABEL_69;
    std::wstring::_Become_small((const void **)Src);
    v54 = v144;
  }
  if ( v146 )
  {
    if ( v53 < v146 )
      std::wstring::append(Src, v146 - v53, SHIWORD(v145));
    std::wstring::append<std::wstring_view,0>(Src, (__int128 *)Size);
    v58 = 0LL;
    v146 = 0LL;
    goto LABEL_74;
  }
  v52 = v137;
LABEL_69:
  v140 = (void *)*((_QWORD *)&v144 + 1);
  if ( v53 > *((_QWORD *)&v144 + 1) - v54 )
  {
    if ( 0x7FFFFFFFFFFFFFFELL - v54 < v53 )
      goto LABEL_240;
    v89 = (v54 + v53) | 7;
    if ( v89 > 0x7FFFFFFFFFFFFFFELL
      || (v90 = *((_QWORD *)&v144 + 1) >> 1,
          *((_QWORD *)&v144 + 1) > (unsigned __int64)(0x7FFFFFFFFFFFFFFELL - (*((_QWORD *)&v144 + 1) >> 1))) )
    {
      v89 = 0x7FFFFFFFFFFFFFFELL;
      v91 = 0x7FFFFFFFFFFFFFFFLL;
    }
    else
    {
      if ( v89 < *((_QWORD *)&v144 + 1) + v90 )
        v89 = *((_QWORD *)&v144 + 1) + v90;
      v91 = v89 + 1;
      if ( v89 + 1 > 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_217;
    }
    v134 = std::_Allocate<16,std::_Default_allocate_traits>(2 * v91);
    *(_QWORD *)&v144 = v54 + v53;
    *((_QWORD *)&v144 + 1) = v89;
    v92 = 2 * v54;
    v93 = (char *)(v134 + 2 * v54);
    *(_QWORD *)&v141 = v93;
    Size[0] = 2 * v53;
    v135 = v54 + v53;
    v94 = v140;
    if ( (unsigned __int64)v140 > 7 )
    {
      v122 = Src[0];
      memcpy_0((void *)v134, Src[0], v92);
      memcpy_0((void *)v141, v137, 2 * v53);
      v95 = (void *)v134;
      *(_WORD *)(v134 + 2 * v135) = 0;
      std::_Deallocate<16>(v122, 2LL * (_QWORD)v94 + 2);
    }
    else
    {
      memcpy_0((void *)v134, Src, v92);
      memcpy_0(v93, v137, Size[0]);
      v95 = (void *)v134;
      *(_WORD *)(v134 + 2 * v135) = 0;
    }
    Src[0] = v95;
  }
  else
  {
    *(_QWORD *)&v144 = v54 + v53;
    v56 = Src;
    if ( *((_QWORD *)&v144 + 1) > 7uLL )
      v56 = (void **)Src[0];
    memmove_0((char *)v56 + 2 * v54, v52, 2 * v53);
    *((_WORD *)v56 + v54 + v53) = 0;
  }
  v58 = v146;
LABEL_74:
  *(_QWORD *)&v141 = L".";
  *((_QWORD *)&v141 + 1) = 1LL;
  v59 = 1LL;
  if ( v58 > 1 )
    v59 = v58;
  v60 = v144;
  v61 = v144 + v59;
  v62 = (v61 & 0xFFFFFFFFFFFFFF80uLL) + 128;
  if ( v62 <= v61 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
      v57);
  if ( (unsigned __int64)v144 <= v62 )
  {
    Size[0] = *((_QWORD *)&v144 + 1);
    if ( *((_QWORD *)&v144 + 1) < v62 )
    {
      if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v144 < v62 - (unsigned __int64)v144 )
        goto LABEL_240;
      v113 = v62 | 7;
      if ( (v62 | 7) > 0x7FFFFFFFFFFFFFFELL
        || (v114 = *((_QWORD *)&v144 + 1) >> 1,
            *((_QWORD *)&v144 + 1) > (unsigned __int64)(0x7FFFFFFFFFFFFFFELL - (*((_QWORD *)&v144 + 1) >> 1))) )
      {
        v113 = 0x7FFFFFFFFFFFFFFELL;
        v115 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        if ( v113 < v114 + *((_QWORD *)&v144 + 1) )
          v113 = v114 + *((_QWORD *)&v144 + 1);
        v115 = v113 + 1;
        if ( v113 + 1 > 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_217;
      }
      v134 = std::_Allocate<16,std::_Default_allocate_traits>(2 * v115);
      *(_QWORD *)&v144 = v62;
      *((_QWORD *)&v144 + 1) = v113;
      v116 = 2 * v60 + 2;
      v117 = Size[0];
      if ( Size[0] > 7 )
      {
        v126 = Src[0];
        memcpy_0((void *)v134, Src[0], v116);
        std::_Deallocate<16>(v126, 2 * v117 + 2);
      }
      else
      {
        memcpy_0((void *)v134, Src, v116);
      }
      Src[0] = (void *)v134;
      *(_QWORD *)&v144 = v60;
      goto LABEL_178;
    }
    if ( *((_QWORD *)&v144 + 1) != v62 && v62 <= 7 && *((_QWORD *)&v144 + 1) > 7uLL )
    {
      std::wstring::_Become_small((const void **)Src);
      v60 = v144;
LABEL_178:
      v58 = v146;
    }
  }
  if ( v58 )
  {
    if ( v58 > 1 )
      std::wstring::append(Src, v58 - 1, SHIWORD(v145));
    std::wstring::append<std::wstring_view,0>(Src, &v141);
    v64 = 0LL;
    v146 = 0LL;
  }
  else
  {
    Size[0] = *((_QWORD *)&v144 + 1);
    if ( *((_QWORD *)&v144 + 1) == v60 )
    {
      if ( 0x7FFFFFFFFFFFFFFELL == v60 )
        goto LABEL_240;
      v96 = (v60 + 1) | 7;
      if ( v96 > 0x7FFFFFFFFFFFFFFELL
        || (v97 = *((_QWORD *)&v144 + 1) >> 1,
            *((_QWORD *)&v144 + 1) > (unsigned __int64)(0x7FFFFFFFFFFFFFFELL - (*((_QWORD *)&v144 + 1) >> 1))) )
      {
        v96 = 0x7FFFFFFFFFFFFFFELL;
        v98 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        if ( v96 < *((_QWORD *)&v144 + 1) + v97 )
          v96 = *((_QWORD *)&v144 + 1) + v97;
        v98 = v96 + 1;
        if ( v96 + 1 > 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_217;
      }
      v99 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(2 * v98);
      *(_QWORD *)&v144 = v60 + 1;
      *((_QWORD *)&v144 + 1) = v96;
      v134 = 2 * v60;
      v100 = v60 + 1;
      *(_QWORD *)&v141 = v60 + 1;
      v101 = Size[0];
      if ( Size[0] > 7 )
      {
        v123 = Src[0];
        memcpy_0(v99, Src[0], v134);
        *(_WORD *)&v99[v134] = PathName[0];
        *(_WORD *)&v99[2 * v141] = 0;
        std::_Deallocate<16>(v123, 2 * v101 + 2);
      }
      else
      {
        memcpy_0(v99, Src, v134);
        *(_WORD *)&v99[v134] = PathName[0];
        *(_WORD *)&v99[2 * v100] = 0;
      }
      Src[0] = v99;
    }
    else
    {
      *(_QWORD *)&v144 = v60 + 1;
      v63 = Src;
      if ( *((_QWORD *)&v144 + 1) > 7uLL )
        v63 = (void **)Src[0];
      *((_WORD *)v63 + v60) = PathName[0];
      *((_WORD *)v63 + v60 + 1) = 0;
    }
    v64 = v146;
  }
  v65 = *(void **)(v138 + 16);
  v137 = v65;
  v66 = -1LL;
  do
    ++v66;
  while ( *((_WORD *)v65 + v66) );
  Size[0] = (size_t)v65;
  Size[1] = v66;
  v67 = v66;
  if ( v66 < v64 )
    v67 = v64;
  v68 = v144;
  v69 = v144 + v67;
  v70 = (v69 & 0xFFFFFFFFFFFFFF80uLL) + 128;
  *(_QWORD *)&v138 = v70;
  if ( v70 <= v69 )
    wil::details::in1diag3::_FailFast_Unexpected(
      retaddr,
      (void *)0xF7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\include\\WideStringStream.h",
      (const char *)v65);
  if ( (unsigned __int64)v144 <= v70 )
  {
    v134 = *((_QWORD *)&v144 + 1);
    if ( *((_QWORD *)&v144 + 1) < v70 )
    {
      if ( 0x7FFFFFFFFFFFFFFELL - (__int64)v144 < v70 - (unsigned __int64)v144 )
        goto LABEL_240;
      v118 = v70 | 7;
      if ( (v70 | 7) > 0x7FFFFFFFFFFFFFFELL
        || (v119 = *((_QWORD *)&v144 + 1) >> 1,
            *((_QWORD *)&v144 + 1) > (unsigned __int64)(0x7FFFFFFFFFFFFFFELL - (*((_QWORD *)&v144 + 1) >> 1))) )
      {
        v118 = 0x7FFFFFFFFFFFFFFELL;
        v120 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        if ( v118 < v119 + *((_QWORD *)&v144 + 1) )
          v118 = v119 + *((_QWORD *)&v144 + 1);
        v120 = v118 + 1;
        if ( v118 + 1 > 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_217;
      }
      v135 = std::_Allocate<16,std::_Default_allocate_traits>(2 * v120);
      *(_QWORD *)&v144 = v138;
      *((_QWORD *)&v144 + 1) = v118;
      v121 = 2 * v68 + 2;
      if ( v134 > 7 )
      {
        v127 = Src[0];
        memcpy_0((void *)v135, Src[0], v121);
        std::_Deallocate<16>(v127, 2 * v134 + 2);
      }
      else
      {
        memcpy_0((void *)v135, Src, v121);
      }
      Src[0] = (void *)v135;
      *(_QWORD *)&v144 = v68;
      goto LABEL_188;
    }
    if ( *((_QWORD *)&v144 + 1) != v70 && v70 <= 7 && *((_QWORD *)&v144 + 1) > 7uLL )
    {
      std::wstring::_Become_small((const void **)Src);
      v68 = v144;
LABEL_188:
      v65 = v137;
      v64 = v146;
    }
  }
  if ( v64 )
  {
    if ( v66 < v64 )
      std::wstring::append(Src, v64 - v66, SHIWORD(v145));
    std::wstring::append<std::wstring_view,0>(Src, (__int128 *)Size);
    v146 = 0LL;
  }
  else
  {
    *(_QWORD *)&v138 = *((_QWORD *)&v144 + 1);
    if ( v66 > *((_QWORD *)&v144 + 1) - v68 )
    {
      if ( 0x7FFFFFFFFFFFFFFELL - v68 < v66 )
        goto LABEL_240;
      v102 = (v68 + v66) | 7;
      if ( v102 > 0x7FFFFFFFFFFFFFFELL
        || (v103 = *((_QWORD *)&v144 + 1) >> 1,
            *((_QWORD *)&v144 + 1) > (unsigned __int64)(0x7FFFFFFFFFFFFFFELL - (*((_QWORD *)&v144 + 1) >> 1))) )
      {
        v102 = 0x7FFFFFFFFFFFFFFELL;
        v104 = 0x7FFFFFFFFFFFFFFFLL;
      }
      else
      {
        if ( v102 < *((_QWORD *)&v144 + 1) + v103 )
          v102 = *((_QWORD *)&v144 + 1) + v103;
        v104 = v102 + 1;
        if ( v102 + 1 > 0x7FFFFFFFFFFFFFFFLL )
          goto LABEL_217;
      }
      v134 = std::_Allocate<16,std::_Default_allocate_traits>(2 * v104);
      *(_QWORD *)&v144 = v68 + v66;
      *((_QWORD *)&v144 + 1) = v102;
      v105 = 2 * v68;
      v106 = (char *)(2 * v68 + v134);
      Size[0] = (size_t)v106;
      *(_QWORD *)&v141 = 2 * v66;
      v135 = v68 + v66;
      v107 = v138;
      if ( (unsigned __int64)v138 > 7 )
      {
        v124 = Src[0];
        memcpy_0((void *)v134, Src[0], v105);
        memcpy_0((void *)Size[0], v137, 2 * v66);
        v108 = (void *)v134;
        *(_WORD *)(v134 + 2 * v135) = 0;
        std::_Deallocate<16>(v124, 2 * v107 + 2);
      }
      else
      {
        memcpy_0((void *)v134, Src, v105);
        memcpy_0(v106, v137, v141);
        v108 = (void *)v134;
        *(_WORD *)(v134 + 2 * v135) = 0;
      }
      Src[0] = v108;
    }
    else
    {
      *(_QWORD *)&v144 = v68 + v66;
      v71 = Src;
      if ( *((_QWORD *)&v144 + 1) > 7uLL )
        v71 = (void **)Src[0];
      memmove_0((char *)v71 + 2 * v68, v65, 2 * v66);
      *((_WORD *)v71 + v68 + v66) = 0;
    }
  }
  v72 = Src;
  if ( *((_QWORD *)&v144 + 1) > 7uLL )
    v72 = (void **)Src[0];
  *(_QWORD *)&v138 = v72;
  v73 = (_QWORD *)((char *)this + 944);
  v74 = v144;
  v75 = *((_QWORD *)this + 121);
  if ( (unsigned __int64)v144 > v75 )
  {
    if ( (unsigned __int64)v144 <= 0x7FFFFFFFFFFFFFFELL )
    {
      if ( ((unsigned __int64)v144 | 7) > 0x7FFFFFFFFFFFFFFELL
        || (v84 = v75 >> 1, v75 > 0x7FFFFFFFFFFFFFFELL - (v75 >> 1)) )
      {
        v85 = 0x7FFFFFFFFFFFFFFFLL;
LABEL_123:
        v86 = (char *)std::_Allocate<16,std::_Default_allocate_traits>(2 * v85);
        *((_QWORD *)this + 120) = v74;
        *((_QWORD *)this + 121) = v46;
        v87 = 2 * v74;
        v88 = v86;
        memcpy_0(v86, (const void *)v138, v87);
        *(_WORD *)&v88[v87] = 0;
        if ( v75 > 7 )
          std::_Deallocate<16>(*v73, 2 * v75 + 2);
        *v73 = v88;
        goto LABEL_107;
      }
      v46 = v144 | 7;
      if ( ((unsigned __int64)v144 | 7) < v84 + v75 )
        v46 = v84 + v75;
      v85 = v46 + 1;
      if ( (unsigned __int64)(v46 + 1) <= 0x7FFFFFFFFFFFFFFFLL )
        goto LABEL_123;
LABEL_217:
      std::_Throw_bad_array_new_length();
    }
LABEL_240:
    std::_Xlen_string();
  }
  v76 = (char *)this + 944;
  if ( v75 > 7 )
    v76 = (char *)*v73;
  *((_QWORD *)this + 120) = v144;
  memmove_0(v76, v72, 2 * v74);
  *(_WORD *)&v76[2 * v74] = 0;
LABEL_107:
  std::wstring::_Tidy_deallocate(Src);
  v8 = v139;
LABEL_17:
  v22 = 0;
  for ( i = v142; v22 < *((_WORD *)v142 + 42); i = v142 )
  {
    v24 = *((_QWORD *)i + 11);
    *(_QWORD *)&v138 = v24;
    if ( *(_WORD *)(v24 + 16LL * v22 + 2) == 12 )
    {
      v27 = *(const char **)(v24 + 16LL * v22 + 8);
      v28 = *(unsigned __int16 *)v27;
      v29 = (unsigned __int16 *)&v27[v28];
      if ( (unsigned __int16)v28 >= 3u )
      {
        for ( j = (unsigned __int16 *)&v27[strnlen(v27 + 2, (unsigned int)(v28 - 3)) + 3];
              j < v29 && *j >= 3u;
              j = (unsigned __int16 *)((char *)j + v32) )
        {
          v32 = *j;
          if ( *((_BYTE *)j + 2) == 1 && (unsigned __int16 *)((char *)j + v32) <= v29 )
          {
            if ( j != (unsigned __int16 *)-3LL && *j == 19 )
            {
              if ( !_InterlockedCompareExchange64(&qword_1804882F8, 0LL, 0LL) )
                wil::details::in1diag3::_FailFast_Unexpected(
                  retaddr,
                  (void *)0x5A,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\LifetimeManager.h",
                  v31);
              CachedGroupInfo = (_QWORD *)Microsoft::Diagnostics::SettingsManager::GetCachedGroupInfo(
                                            qword_1804882F8,
                                            &v141,
                                            (char *)j + 3);
              v34 = CachedGroupInfo[1];
              if ( v34 )
                _InterlockedIncrement((volatile signed __int32 *)(v34 + 8));
              v35 = CachedGroupInfo[1];
              *((_QWORD *)this + 72) = *CachedGroupInfo;
              v36 = (std::_Ref_count_base *)*((_QWORD *)this + 73);
              *((_QWORD *)this + 73) = v35;
              if ( v36 )
                std::_Ref_count_base::_Decref(v36);
              if ( *((_QWORD *)&v141 + 1) )
                std::_Ref_count_base::_Decref(*((std::_Ref_count_base **)&v141 + 1));
            }
            break;
          }
        }
      }
      if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
      {
        v37 = *(const char **)(v138 + 16LL * v22 + 8);
        v38 = *(unsigned __int16 *)v37;
        v39 = (unsigned __int16 *)&v37[v38];
        if ( (unsigned __int16)v38 >= 3u )
        {
          for ( k = (unsigned __int16 *)&v37[strnlen(v37 + 2, (unsigned int)(v38 - 3)) + 3];
                k < v39 && *k >= 3u;
                k = (unsigned __int16 *)((char *)k + v41) )
          {
            v41 = *k;
            if ( *((_BYTE *)k + 2) == 0x80 && (unsigned __int16 *)((char *)k + v41) <= v39 )
            {
              if ( k != (unsigned __int16 *)-3LL && *k == 5 )
                Microsoft::Diagnostics::IAsimovEvent::SetProduct(this, *(unsigned __int16 *)((char *)k + 3));
              break;
            }
          }
        }
      }
    }
    ++v22;
  }
  if ( (v8 & 0x80000) != 0
    || (v25 = (_DWORD *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 128LL))(this),
        *v25 == -941750982)
    && v25[1] == 1245973550
    && v25[2] == 575840913
    && v25[3] == -238211348 )
  {
    *((_BYTE *)this + 1064) |= 2u;
  }
  if ( v136
    || (((_WORD)qword_180488482 - 2) & 0xFFFD) == 0
    && (v26 = (const struct _GUID *)(*(__int64 (__fastcall **)(Microsoft::Diagnostics::ETWTriggerInst *))(*(_QWORD *)this + 128LL))(this),
        (unsigned int)InlineIsEqualGUID(v26, &s_sevilleGroupId)) )
  {
    v6 = 2;
  }
  else if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_DmaUtcUpdate>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_DmaUtcUpdate>::GetImpl'::`2'::impl) )
  {
    v6 = !Microsoft::Diagnostics::IAsimovEvent::IsWindowsDiagnosticData(this);
  }
  else if ( !Microsoft::Diagnostics::IAsimovEvent::BoundToOsPolicies(this) )
  {
    v6 = 1;
  }
  LOBYTE(v133) = 1;
  HIBYTE(v133) = v6;
  *(_WORD *)((char *)this + 289) = v133;
}
