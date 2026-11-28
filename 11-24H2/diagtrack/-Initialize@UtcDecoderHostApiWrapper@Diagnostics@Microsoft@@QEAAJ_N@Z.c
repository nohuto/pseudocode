/*
 * XREFs of ?Initialize@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJ_N@Z @ 0x180192508
 * Callers:
 *     ?DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWorkItem@123@@Z @ 0x180074C28 (-DecodeEventPayload@EventTranscriptManager@Diagnostics@Microsoft@@AEAAJAEAVInsertEventRecordWork.c)
 *     ?Decode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJPEB_W0PEBDPEAPEA_W@Z @ 0x1801923FC (-Decode@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@QEAAJPEB_W0PEBDPEAPEA_W@Z.c)
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18001A3FC (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAK@Z @ 0x180021FA8 (-IsTestHookEnabled@General@Utils@Diagnostics@Microsoft@@SA_NV-$basic_string_view@_W_ea_180021FA8.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAAXW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002BA5C (-create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18002BBB0 (-reset@-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$i.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C29C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180094C90 (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180094D00 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x180094DC0 (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x180094F48 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ?wait@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBA_NKH@Z @ 0x18012AEBC (-wait@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180190D94 (-_Log_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B4DC (memset_0.c)
 *     ??$?6_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x18027FB38 (--$-6_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@.c)
 *     ?Bind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ @ 0x18034F6B4 (-Bind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ.c)
 *     ?DuplicateInheritable@Diagnostics@Microsoft@@YAJPEAXKPEAPEAX@Z @ 0x18034F920 (-DuplicateInheritable@Diagnostics@Microsoft@@YAJPEAXKPEAPEAX@Z.c)
 *     ?Unbind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ @ 0x18034FAB4 (-Unbind@UtcDecoderHostApiWrapper@Diagnostics@Microsoft@@AEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=4 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Initialize(
        Microsoft::Diagnostics::UtcDecoderHostApiWrapper *this,
        char a2)
{
  HANDLE *v4; // r14
  void *v5; // rcx
  bool v6; // al
  const char *v8; // r9
  int v9; // eax
  void *v10; // rdx
  void **v11; // r9
  int v12; // eax
  unsigned int v13; // ebx
  void *v14; // rdx
  __int64 v15; // rax
  __int64 v16; // rax
  wil::details *v17; // rbx
  __int64 v18; // rax
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rdx
  int IsolatedProcess; // edi
  const char *v25; // r9
  unsigned int LastError; // edi
  void *v27; // rdx
  const char *v28; // r9
  DWORD v29; // edx
  const char *v30; // r9
  void *v31; // rdx
  void *v32; // rdx
  DWORD v33; // [rsp+40h] [rbp-298h] BYREF
  wil::details *v34; // [rsp+48h] [rbp-290h] BYREF
  wil::details *v35[2]; // [rsp+50h] [rbp-288h] BYREF
  __int64 v36; // [rsp+60h] [rbp-278h]
  __int64 v37; // [rsp+68h] [rbp-270h]
  HANDLE hObject[2]; // [rsp+70h] [rbp-268h]
  __int64 v39; // [rsp+80h] [rbp-258h]
  int v40[4]; // [rsp+88h] [rbp-250h]
  __int128 v41; // [rsp+98h] [rbp-240h]
  __int64 v42; // [rsp+A8h] [rbp-230h]
  _BYTE v43[16]; // [rsp+B0h] [rbp-228h] BYREF
  _BYTE v44[240]; // [rsp+C0h] [rbp-218h] BYREF
  _BYTE v45[32]; // [rsp+1B0h] [rbp-128h] BYREF
  _OWORD v46[2]; // [rsp+1D0h] [rbp-108h] BYREF
  _BYTE v47[72]; // [rsp+1F0h] [rbp-E8h] BYREF
  int v48; // [rsp+238h] [rbp-A0h]
  int v49; // [rsp+23Ch] [rbp-9Ch]
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+0h]

  v4 = (HANDLE *)((char *)this + 16);
  v5 = (void *)*((_QWORD *)this + 2);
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
    v9 = Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Unbind(this);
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
  v35[1] = (wil::details *)24;
  v36 = 0LL;
  v37 = 1LL;
  v35[0] = 0LL;
  _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)v35);
  v36 = 0LL;
  LODWORD(v37) = 0;
  if ( !*((_QWORD *)this + 1) )
    _create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAAXW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z((__int64)this + 8);
  v34 = 0LL;
  _reset___unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAAXPEAX_Z(
    &v34,
    0LL);
  v12 = Microsoft::Diagnostics::DuplicateInheritable(*((HANDLE *)this + 1), v10, (unsigned int)&v34, v11);
  v13 = v12;
  if ( v12 >= 0 )
  {
    *(_OWORD *)hObject = 0LL;
    v39 = 0LL;
    std::wstring::wstring((__int64)v45, &Microsoft::Diagnostics::UtcDecoderHostApiWrapper::k_utcDecoderHostBinaryPath);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v45, 1, 0LL);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v43);
    v15 = std::operator<<<wchar_t>(v44, v45);
    v16 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v15, (__int64)L" ");
    v17 = v35[0];
    v18 = std::wostream::operator<<(v16, v35[0]);
    v19 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v18, (__int64)L" ");
    std::wostream::operator<<(v19, v34);
    v33 = 0;
    v46[0] = *(_OWORD *)&off_1803A40A0;
    if ( Microsoft::Diagnostics::Utils::General::IsTestHookEnabled(v46, (__int64)&v33) )
    {
      v20 = std::operator<<<wchar_t,std::char_traits<wchar_t>>((__int64)v44, (__int64)L" ");
      std::wostream::operator<<(v20, v33);
    }
    *(_OWORD *)v40 = 0LL;
    v41 = 0LL;
    v42 = 0LL;
    memset_0(v47, 0, 0xD0uLL);
    v49 = 134218752;
    v48 = 1;
    v21 = std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
            (__int64)v43,
            (__int64)v46);
    std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v21);
    v22 = std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v45);
    IsolatedProcess = CreateIsolatedProcess(v22, v23, v23);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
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
      if ( v33 )
        v29 = v33;
      if ( _wait___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBA_NKH_Z(
             (HANDLE *)v35,
             v29) )
      {
        std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v43);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v45);
        if ( v34 )
          wil::details::CloseHandle(v34, v32);
        if ( v17 )
          wil::details::CloseHandle(v17, v32);
        return Microsoft::Diagnostics::UtcDecoderHostApiWrapper::Bind((RPC_BINDING_HANDLE *)this);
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
        std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v43);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v45);
        if ( v34 )
          wil::details::CloseHandle(v34, v31);
        if ( v17 )
          wil::details::CloseHandle(v17, v31);
        return 2147549183LL;
      }
    }
    else
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0xA2,
                    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\utcdecoderhost\\api\\client\\utcdecoderhostapiwrapper.cpp",
                    v25);
      std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v43);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v45);
      if ( v34 )
        wil::details::CloseHandle(v34, v27);
      if ( v17 )
        wil::details::CloseHandle(v17, v27);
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
    if ( v34 )
      wil::details::CloseHandle(v34, v14);
    if ( v35[0] )
      wil::details::CloseHandle(v35[0], v14);
    return v13;
  }
}
