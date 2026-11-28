/*
 * XREFs of ?CancelTracing@Tracer@Diagnostics@Microsoft@@QEAAJVScorchInfo@EnumDetails@23@@Z @ 0x180192D28
 * Callers:
 *     ?StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z @ 0x1800CB1DC (-StartTracingImpl@Tracer@Diagnostics@Microsoft@@AEAAJAEBVITraceProfileDef@23@_NAEA_N@Z.c)
 *     ?CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z @ 0x180154770 (-CancelTracingHelper@TraceSlot@Diagnostics@Microsoft@@MEAAJUTraceStateOptions@23@@Z.c)
 *     wil::details::lambda_call__Microsoft::Diagnostics::Tracer::StartTracingImpl_::_3_::_lambda_1___::_lambda_call__Microsoft::Diagnostics::Tracer::StartTracingImpl_::_3_::_lambda_1___ @ 0x18018ED38 (wil--details--lambda_call__Microsoft--Diagnostics--Tracer--StartTracingImpl_--_3_--_lambda_1___-.c)
 *     ??1Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1802ADCBC (--1Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000ABE4 (--$Write@U-$_tlgWrapSz@_W@@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvid.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@V?$function@$$A6A_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z@6@_NK@Z @ 0x18002C100 (-DoForEachSubkeyInKey@Registry@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tr.c)
 *     ?OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@K@Z @ 0x18002C2F0 (-OpenKey@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_tra.c)
 *     ??1?$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ @ 0x1800318C0 (--1-$com_ptr_t@UIFlightData@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@UPrivacyDataType@@_KVTriggerPersistence@12@VTriggerLatency@12@_N@Z @ 0x180058FF4 (--0AsimovSyntheticEvent@Diagnostics@Microsoft@@QEAA@V-$basic_string_view@_WU-$char_traits@_W@std.c)
 *     ?FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800695E4 (-FindTracesByWildcardName@TraceManager@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800720F8 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ?_Tidy@?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@std@@AEAAXXZ @ 0x180076DF4 (-_Tidy@-$vector@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@V-$allocator@V-.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ @ 0x1800CACF8 (--1SyntheticOnFailure@Diagnostics@Microsoft@@UEAA@XZ.c)
 *     ??1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800CAEA0 (--1AutoUninitializeWpr@Tracer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z @ 0x1800CAEEC (-QueryCurrentTraceProfileCollection@Tracer@Diagnostics@Microsoft@@AEAAJ_N@Z.c)
 *     ?InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA?AVAutoUninitializeWpr@123@XZ @ 0x1800CD448 (-InitializeWpr@Tracer@Diagnostics@Microsoft@@AEAA-AVAutoUninitializeWpr@123@XZ.c)
 *     ??0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_N@Z @ 0x1800CDB60 (--0ThreadFailureCallbackHolder@details@wil@@QEAA@PEAUIFailureCallback@12@PEAUCallContextInfo@2@_.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x1800DA280 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ?DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_N@Z @ 0x1800FD2DC (-DeleteTree@Registry@Utils@Diagnostics@Microsoft@@SAJPEAUHKEY__@@V-$basic_string_view@_WU-$char_.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1801341A0 (--1-$unique_storage@U-$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1-RegCloseKey@@YAJ0@ZU-$integral.c)
 *     ??1?$unique_storage@U?$resource_policy@PEA_WP6AXPEA_W@Z$1?SysFreeString@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEA_WPEA_W$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x180155610 (--1-$unique_storage@U-$resource_policy@PEA_WP6AXPEA_W@Z$1-SysFreeString@@YAX0@ZU-$integral_const.c)
 *     ?GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18017756C (-GetMutableAutologgerRegistryKeyPath@Os@Utils@Diagnostics@Microsoft@@SA-AV-$basic_string@_WU-$ch.c)
 *     ?try_query_to@?$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PEAPEAX@Z @ 0x180185718 (-try_query_to@-$com_ptr_t@UIControlManager@@Uerr_exception_policy@wil@@@wil@@QEBA_NAEBU_GUID@@PE.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ?CancelInProgressSave@Tracer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802AE124 (-CancelInProgressSave@Tracer@Diagnostics@Microsoft@@QEAAXXZ.c)
 *     _alloca_probe @ 0x180352CB0 (_alloca_probe.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=12 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Tracer::CancelTracing(__int64 a1, char a2)
{
  struct wil::CallContextInfo *v4; // r8
  _QWORD *v5; // rsi
  unsigned int v7; // eax
  const char *v8; // r9
  char v9; // al
  int v10; // eax
  int v11; // eax
  __int64 v12; // rcx
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 MutableAutologgerRegistryKeyPath; // rax
  int v16; // eax
  __int128 i; // rdi
  int v18; // eax
  __int64 j; // rsi
  const WCHAR *v20; // rax
  signed int v21; // eax
  signed int v22; // edi
  __int64 v23; // rcx
  __int64 v24; // r8
  __int64 v25; // r9
  int v26[2]; // [rsp+40h] [rbp-1748h] BYREF
  int v27[4]; // [rsp+50h] [rbp-1738h] BYREF
  __int128 v28; // [rsp+60h] [rbp-1728h] BYREF
  __int128 v29; // [rsp+70h] [rbp-1718h] BYREF
  Microsoft::Diagnostics::Tracer *v30; // [rsp+80h] [rbp-1708h] BYREF
  __int128 v31; // [rsp+88h] [rbp-1700h] BYREF
  __int64 v32; // [rsp+98h] [rbp-16F0h]
  __int128 v33; // [rsp+A0h] [rbp-16E8h] BYREF
  __int128 v34; // [rsp+B0h] [rbp-16D8h] BYREF
  __int64 v35; // [rsp+C0h] [rbp-16C8h]
  _QWORD v36[8]; // [rsp+C8h] [rbp-16C0h] BYREF
  _BYTE v37[40]; // [rsp+108h] [rbp-1680h] BYREF
  _QWORD v38[148]; // [rsp+130h] [rbp-1658h] BYREF
  _BYTE v39[32]; // [rsp+5D0h] [rbp-11B8h] BYREF
  void **v40; // [rsp+5F0h] [rbp-1198h] BYREF
  _BYTE v41[152]; // [rsp+5F8h] [rbp-1190h] BYREF
  __int128 v42; // [rsp+690h] [rbp-10F8h]
  _BYTE v43[48]; // [rsp+6A0h] [rbp-10E8h] BYREF
  char v44; // [rsp+6D0h] [rbp-10B8h]
  _EVENT_TRACE_PROPERTIES Properties; // [rsp+6E0h] [rbp-10A8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+1788h] [rbp+0h]

  *(_QWORD *)&v33 = a1;
  BYTE8(v33) = 1;
  *(_QWORD *)v27 = L"ErrorCode";
  *(_QWORD *)&v27[2] = 9LL;
  *(_QWORD *)&v29 = L"Tracer_FailedToStopTrace_0";
  *((_QWORD *)&v29 + 1) = 26LL;
  v28 = *(_OWORD *)v27;
  *(_OWORD *)v27 = v29;
  Microsoft::Diagnostics::AsimovSyntheticEvent::AsimovSyntheticEvent(
    (Microsoft::Diagnostics::IAsimovEvent *)v38,
    (__int128 *)v27,
    0x1000000LL,
    0x400000000000LL,
    0,
    0,
    0);
  v38[0] = &Microsoft::Diagnostics::SyntheticOnFailure::`vftable';
  std::wstring::wstring((__int64)v39, &v28);
  v40 = &wil::ThreadFailureCache::`vftable';
  v42 = 0LL;
  memset_0(v41, 0, sizeof(v41));
  wil::details::ThreadFailureCallbackHolder::ThreadFailureCallbackHolder(
    (wil::details::ThreadFailureCallbackHolder *)v43,
    (struct wil::details::IFailureCallback *)&v40,
    v4);
  v44 = 1;
  Microsoft::Diagnostics::Tracer::InitializeWpr(a1, (wil::details *)&v30);
  if ( (unsigned int)Microsoft::Diagnostics::Tracer::QueryCurrentTraceProfileCollection(
                       (Microsoft::Diagnostics::Tracer *)a1,
                       0) != -984076288 )
  {
    v5 = (_QWORD *)(a1 + 136);
    *(_QWORD *)v26 = 0LL;
    if ( !wil::com_ptr_t<IControlManager,wil::err_exception_policy>::try_query_to((_QWORD *)(a1 + 136)) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x335,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)0x80004005LL);
      wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)v26);
      Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(&v30);
      Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v38);
      *(_BYTE *)a1 = 0;
      *(_DWORD *)(a1 + 112) = 0;
      return 2147500037LL;
    }
    v7 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)v26 + 64LL))(*(_QWORD *)v26, *(_QWORD *)(a1 + 152));
    v8 = (const char *)v7;
    if ( (int)(v7 + 0x80000000) < 0 || (v9 = 1, (_DWORD)v8 == -2147024894) )
      v9 = 0;
    if ( v9 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x338,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        v8);
    Microsoft::Diagnostics::Tracer::CancelInProgressSave((Microsoft::Diagnostics::Tracer *)a1);
    v10 = (*(__int64 (__fastcall **)(_QWORD, _QWORD))(*(_QWORD *)*v5 + 88LL))(*v5, *(_QWORD *)(a1 + 152));
    if ( v10 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x33D,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v10);
    *(_QWORD *)&v28 = 0LL;
    v11 = (*(__int64 (__fastcall **)(_QWORD, __int128 *))(*(_QWORD *)*v5 + 144LL))(*v5, &v28);
    if ( v11 >= 0 )
    {
      *(_QWORD *)v27 = v28;
      v12 = -1LL;
      do
        ++v12;
      while ( *(_WORD *)(v28 + 2 * v12) );
      *(_QWORD *)&v27[2] = v12;
      v29 = *(_OWORD *)&Microsoft::Diagnostics::Tracer::k_diagTrackTraceFilePattern;
      v11 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__m128i *)v27, &v29);
    }
    if ( v11 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x346,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v11);
    wil::details::unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wchar_t *,void (*)(wchar_t *),&void SysFreeString(wchar_t *),wistd::integral_constant<unsigned __int64,0>,wchar_t *,wchar_t *,0,std::nullptr_t>>((OLECHAR **)&v28);
    wil::com_ptr_t<IFlightData,wil::err_exception_policy>::~com_ptr_t<IFlightData,wil::err_exception_policy>((__int64 *)v26);
  }
  if ( !a2 )
  {
    if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 64LL) )
    {
      *(_QWORD *)v26 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 48);
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
        (__int64)&dword_1804643B0,
        byte_180407009,
        v13,
        v14,
        (const WCHAR **)v26);
    }
    *(_QWORD *)&v28 = 0LL;
    *(_OWORD *)v27 = *(_OWORD *)&Microsoft::Diagnostics::Tracer::k_wprRegistryHive;
    if ( (int)Microsoft::Diagnostics::Utils::Registry::OpenKey(
                HKEY_LOCAL_MACHINE,
                (__int128 *)v27,
                (HKEY *)&v28,
                0xF003Fu) >= 0 )
    {
      *(_OWORD *)v27 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 48);
      Microsoft::Diagnostics::Utils::Registry::DeleteTree((HKEY)v28, (__int128 *)v27, 1);
    }
    v34 = 0LL;
    v35 = 0LL;
    *(_QWORD *)v27 = v36;
    v36[0] = off_1803941D0;
    v36[1] = a1;
    v36[2] = &v34;
    v36[7] = v36;
    MutableAutologgerRegistryKeyPath = Microsoft::Diagnostics::Utils::Os::GetMutableAutologgerRegistryKeyPath((__int64)v37);
    *(_OWORD *)v27 = *(_OWORD *)std::wstring::operator std::wstring_view(MutableAutologgerRegistryKeyPath);
    v16 = Microsoft::Diagnostics::Utils::Registry::DoForEachSubkeyInKey((__m128i *)v27, (__int64)v36, 0);
    if ( v16 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x36D,
        (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
        (const char *)(unsigned int)v16);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v37);
    for ( i = v34; (_QWORD)i != *((_QWORD *)&i + 1); *(_QWORD *)&i = i + 32 )
    {
      *(_OWORD *)v27 = *(_OWORD *)std::wstring::operator std::wstring_view(i);
      v18 = Microsoft::Diagnostics::Utils::Registry::DeleteTree(HKEY_LOCAL_MACHINE, (__int128 *)v27, 1);
      if ( v18 < 0 )
        wil::details::in1diag3::_Log_Hr(
          retaddr,
          (void *)0x372,
          (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
          (const char *)(unsigned int)v18);
    }
    v31 = 0LL;
    v32 = 0LL;
    v33 = *(_OWORD *)std::wstring::operator std::wstring_view(a1 + 48);
    if ( (int)Microsoft::Diagnostics::TraceManager::FindTracesByWildcardName(&v33, (__int64 *)&v31) >= 0 )
    {
      for ( j = v31; j != *((_QWORD *)&v31 + 1); j += 32LL )
      {
        memset_0(&Properties, 0, 0x1078uLL);
        Properties.Wnode.BufferSize = 4216;
        Properties.Wnode.Flags = 0x20000;
        Properties.LoggerNameOffset = 120;
        Properties.LogFileNameOffset = 2168;
        v20 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(j);
        v21 = ControlTraceW(0LL, v20, &Properties, 1u);
        v22 = v21;
        if ( v21 > 0 )
          v22 = (unsigned __int16)v21 | 0x80070000;
        if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 64LL) )
        {
          v26[0] = v22;
          *(_QWORD *)&v29 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(j);
          *(_QWORD *)v27 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(a1 + 48);
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
            v23,
            (__int64)&unk_180406F91,
            v24,
            v25,
            (const WCHAR **)v27,
            (const WCHAR **)&v29,
            (__int64)v26);
        }
        if ( v22 < 0 )
          wil::details::in1diag3::_Log_Hr(
            retaddr,
            (void *)0x38A,
            (int)"onecore\\base\\telemetry\\utc\\service\\scenarios\\tracing\\tracer.cpp",
            (const char *)(unsigned int)v22);
      }
    }
    std::vector<std::wstring>::_Tidy((char **)&v31);
    std::vector<std::wstring>::_Tidy((char **)&v34);
    wil::details::unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HKEY__ *,long (*)(HKEY__ *),&long RegCloseKey(HKEY__ *),wistd::integral_constant<unsigned __int64,0>,HKEY__ *,HKEY__ *,0,std::nullptr_t>>((HKEY *)&v28);
  }
  v44 = 0;
  Microsoft::Diagnostics::Tracer::AutoUninitializeWpr::~AutoUninitializeWpr(&v30);
  Microsoft::Diagnostics::SyntheticOnFailure::~SyntheticOnFailure((Microsoft::Diagnostics::SyntheticOnFailure *)v38);
  *(_BYTE *)a1 = 0;
  *(_DWORD *)(a1 + 112) = 0;
  return 0LL;
}
