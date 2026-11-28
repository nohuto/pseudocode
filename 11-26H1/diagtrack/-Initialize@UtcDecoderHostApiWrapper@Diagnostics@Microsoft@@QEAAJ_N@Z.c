/*
 * XREFs of ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x1801F9F54
 * Callers:
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x18003279C (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ?Decode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJPEB_W0PEBDPEAPEA_W@Z @ 0x180033108 (-Decode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJPEB_W0PEBDPEAPEA_W@Z.c)
 * Callees:
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180025B64 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_WU-$char_trait.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBA_NKH@Z @ 0x180030EB0 (-wait@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800C5DD4 (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x1800C5EA0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800C9B68 (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x1800CAAAC (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800CB2A0 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800CB3FC (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800CEA2C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18011CFA8 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x1801E4D00 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??$?6_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1802402D4 (--$-6_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@.c)
 *     ?Bind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ @ 0x180360798 (-Bind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DuplicateInheritable@Diagnostics@Microsoft@@YAJPEAXKPEAPEAX@Z @ 0x180360A04 (-DuplicateInheritable@Diagnostics@Microsoft@@YAJPEAXKPEAPEAX@Z.c)
 *     ?Unbind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ @ 0x180360BA0 (-Unbind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Initialize(RPC_BINDING_HANDLE *Binding, char a2)
{
  HANDLE *v4; // rsi
  RPC_BINDING_HANDLE v5; // rcx
  bool v6; // al
  const char *v8; // r9
  int v9; // eax
  void *v10; // rdx
  void **v11; // r9
  int v12; // eax
  unsigned int v13; // ebx
  void *v14; // rdx
  void *v15; // rdx
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  _QWORD *v21; // rax
  _QWORD *v22; // rcx
  int IsolatedProcess; // ebx
  const char *v24; // r9
  unsigned int LastError; // ebx
  void *v26; // rdx
  void *v27; // rdx
  const char *v28; // r9
  DWORD v29; // edx
  const char *v30; // r9
  void *v31; // rdx
  void *v32; // rdx
  void *v33; // rdx
  void *v34; // rdx
  DWORD v35; // [rsp+40h] [rbp-298h] BYREF
  unsigned int v36[2]; // [rsp+48h] [rbp-290h] BYREF
  wil::details *v37[2]; // [rsp+50h] [rbp-288h] BYREF
  __int64 v38; // [rsp+60h] [rbp-278h]
  __int64 v39; // [rsp+68h] [rbp-270h]
  HANDLE hObject[2]; // [rsp+70h] [rbp-268h] BYREF
  __int64 v41; // [rsp+80h] [rbp-258h]
  int v42[4]; // [rsp+88h] [rbp-250h] BYREF
  __int128 v43; // [rsp+98h] [rbp-240h]
  __int64 v44; // [rsp+A8h] [rbp-230h]
  _BYTE v45[16]; // [rsp+B0h] [rbp-228h] BYREF
  _BYTE v46[240]; // [rsp+C0h] [rbp-218h] BYREF
  _QWORD v47[4]; // [rsp+1B0h] [rbp-128h] BYREF
  _OWORD v48[2]; // [rsp+1D0h] [rbp-108h] BYREF
  _BYTE v49[72]; // [rsp+1F0h] [rbp-E8h] BYREF
  int v50; // [rsp+238h] [rbp-A0h]
  int v51; // [rsp+23Ch] [rbp-9Ch]
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v4 = Binding + 2;
  v5 = Binding[2];
  if ( v5 )
    v6 = WaitForSingleObject(v5, 0) == 258;
  else
    v6 = 0;
  if ( a2 )
  {
    if ( v6 && !TerminateProcess(*v4, 1u) )
      wil::details::in1diag3::_Log_GetLastError(
        retaddr,
        (void *)0x66,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
        v8);
    v9 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Unbind((Microsoft::Diagnostics::UtcDecoderHostApiWrapper *)Binding);
    if ( v9 < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x68,
        (int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
        (const char *)(unsigned int)v9);
  }
  else if ( v6 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x60,
      (int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
      (const char *)0x8000FFFFLL);
    return 2147549183LL;
  }
  v37[1] = (wil::details *)24;
  v38 = 0LL;
  v39 = 1LL;
  v37[0] = 0LL;
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)v37);
  v38 = 0LL;
  LODWORD(v39) = 0;
  if ( !Binding[1] )
    _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)(Binding + 1));
  *(_QWORD *)v36 = 0LL;
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    (wil::details **)v36,
    0LL);
  v12 = Microsoft::Diagnostics::DuplicateInheritable(Binding[1], v10, (unsigned int)v36, v11);
  v13 = v12;
  if ( v12 >= 0 )
  {
    *(_OWORD *)hObject = 0LL;
    v41 = 0LL;
    std::wstring::wstring((__int64)v47, &Microsoft::Diagnostics::UtcDecoderHostApiWrapper::k_utcDecoderHostBinaryPath);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v47, 1, 0LL);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v45);
    v16 = std::operator<<<wchar_t>(v46, v47);
    v17 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v16, (__int64)L" ");
    v18 = std::wostream::operator<<(v17, v37[0]);
    v19 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v18, (__int64)L" ");
    std::wostream::operator<<(v19, *(_QWORD *)v36);
    v35 = 0;
    v48[0] = *(_OWORD *)&off_1803B2310;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v48, (__int64)&v35) )
    {
      v20 = std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)v46, (__int64)L" ");
      std::wostream::operator<<(v20, v35);
    }
    *(_OWORD *)v42 = 0LL;
    v43 = 0LL;
    v44 = 0LL;
    memset_0(v49, 0, 0xD0uLL);
    v51 = 134218752;
    v50 = 1;
    v21 = std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str((__int64)v45, v48);
    if ( v21[3] > 7uLL )
      v21 = (_QWORD *)*v21;
    v22 = v47;
    if ( v47[3] > 7uLL )
      v22 = (_QWORD *)v47[0];
    IsolatedProcess = CreateIsolatedProcess(
                        v22,
                        Microsoft::Diagnostics::UtcDecoderHostApiWrapper::k_utcDecoderHostIsolationContainerName,
                        Microsoft::Diagnostics::UtcDecoderHostApiWrapper::k_utcDecoderHostIsolationContainerName,
                        v21,
                        v42,
                        v49,
                        hObject);
    std::wstring::_Tidy_deallocate((__int64)v48);
    if ( IsolatedProcess )
    {
      if ( !CloseHandle(hObject[1]) )
        wil::details::in1diag3::_Log_GetLastError(
          retaddr,
          (void *)0xA4,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
          v28);
      wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
        v4,
        hObject[0]);
      v29 = 2000;
      if ( v35 )
        v29 = v35;
      if ( _wait___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBA_NKH_Z(
             (HANDLE *)v37,
             v29) )
      {
        std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v45);
        std::wstring::_Tidy_deallocate((__int64)v47);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          (wil::details **)v36,
          v33);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          v37,
          v34);
        return Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Bind(Binding);
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xAD,
          (int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
          (const char *)0x8000FFFFLL);
        if ( !TerminateProcess(*v4, 1u) )
          wil::details::in1diag3::_Log_GetLastError(
            retaddr,
            (void *)0xA9,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
            v30);
        std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v45);
        std::wstring::_Tidy_deallocate((__int64)v47);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          (wil::details **)v36,
          v31);
        __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
          v37,
          v32);
        return 2147549183LL;
      }
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xA2,
                    (int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
                    v24);
      std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v45);
      std::wstring::_Tidy_deallocate((__int64)v47);
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
        (wil::details **)v36,
        v26);
      __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
        v37,
        v27);
      return LastError;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x80,
      (int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
      (const char *)(unsigned int)v12);
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
      (wil::details **)v36,
      v14);
    __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
      v37,
      v15);
    return v13;
  }
}
