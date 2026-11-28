/*
 * XREFs of ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x1803348E4
 * Callers:
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180334DDC (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?CloseHandle@details@wil@@YAXPEAX@Z @ 0x18001CCA8 (-CloseHandle@details@wil@@YAXPEAX@Z.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18001D820 (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x18002269C (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x18002BB20 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18002E6F0 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18002E810 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18004290C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x18007BEDC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x180094C90 (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x180094D00 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x180094DC0 (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x180094F48 (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x1800B86CC (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180177474 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     memset_0 @ 0x18019B37C (memset_0.c)
 *     ??$?0QEAX$01$0?0$0A@@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@QEAX$01@1@@Z @ 0x180215980 (--$-0QEAX$01$0-0$0A@@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@QEAX$01@1@@Z.c)
 *     ??1AttributeListAndMemory@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x180218B18 (--1AttributeListAndMemory@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA?AUAttributeListAndMemory@1234@V?$span@QEAX$0?0@gsl@@@Z @ 0x18021935C (-BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA-AUAttributeListAndMemory@123.c)
 *     ??$?6_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x18027DF58 (--$-6_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::DumpPplProcess(
        unsigned int a1,
        HANDLE *a2,
        unsigned int a3,
        _QWORD *a4,
        DWORD a5)
{
  __int64 v9; // rax
  const WCHAR *v10; // rax
  HANDLE v11; // rdi
  const char *v12; // r9
  unsigned int LastError; // ebx
  void *v14; // rdx
  wil::details *v16; // rbx
  const char *v17; // r9
  __int64 v18; // rdx
  DWORD v19; // edi
  WCHAR *v20; // rax
  UINT SystemWow64Directory2W; // eax
  __int64 v22; // rdx
  unsigned __int64 v23; // rdx
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  __int64 v29; // rax
  __int64 v30; // rax
  __int64 v31; // rax
  __int64 v32; // rax
  WCHAR *v33; // rax
  BOOL v34; // edi
  const char *v35; // r9
  HANDLE hProcess; // rdi
  DWORD v37; // eax
  const char *v38; // r9
  void *v39; // rdx
  USHORT pProcessMachine; // [rsp+50h] [rbp-B0h] BYREF
  void *v41; // [rsp+58h] [rbp-A8h] BYREF
  __int128 v42; // [rsp+60h] [rbp-A0h] BYREF
  DWORD ExitCode; // [rsp+70h] [rbp-90h] BYREF
  wil::details *v44; // [rsp+78h] [rbp-88h] BYREF
  _BYTE v45[8]; // [rsp+80h] [rbp-80h] BYREF
  __int64 v46; // [rsp+88h] [rbp-78h]
  void *v47[2]; // [rsp+90h] [rbp-70h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+A0h] [rbp-60h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v50[2]; // [rsp+D0h] [rbp-30h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v52; // [rsp+148h] [rbp+48h]
  _BYTE v53[16]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v54[240]; // [rsp+160h] [rbp+60h] BYREF
  _BYTE v55[16]; // [rsp+250h] [rbp+150h] BYREF
  UINT uSize[4]; // [rsp+260h] [rbp+160h]
  _BYTE v57[32]; // [rsp+270h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  *(_QWORD *)&SecurityAttributes.nLength = 24LL;
  SecurityAttributes.lpSecurityDescriptor = 0LL;
  *(_QWORD *)&SecurityAttributes.bInheritHandle = 1LL;
  v44 = 0LL;
  _try_create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAA_NW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
    (__int64)&v44,
    0,
    0LL,
    &SecurityAttributes,
    0LL);
  v9 = std::wstring::wstring((__int64)v57, a4);
  v10 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v9);
  v11 = CreateFileW(v10, 0x40000000u, 0, &SecurityAttributes, 1u, 0, 0LL);
  v41 = v11;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
  if ( (((unsigned __int64)v11 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x44B,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                  v12);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v41);
    if ( v44 )
      wil::details::CloseHandle(v44, v14);
    return LastError;
  }
  v16 = v44;
  v50[0] = v44;
  v50[1] = v11;
  *(_QWORD *)&v42 = v50;
  v42 = *(_OWORD *)gsl::span<void * const,-1>::span<void * const,-1>(v47, (__int64 *)&v42);
  Microsoft::Diagnostics::Utils::Os::BuildInheritHandleAttributeList((__int64)v45, (__int64)&v42);
  pProcessMachine = 0;
  std::wstring::wstring((__int64)v55, 260LL, 0);
  if ( IsWow64Process2(*a2, &pProcessMachine, 0LL) )
  {
    v20 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v55);
    if ( pProcessMachine )
      SystemWow64Directory2W = GetSystemWow64Directory2W(v20, uSize[0], pProcessMachine);
    else
      SystemWow64Directory2W = GetSystemDirectoryW(v20, uSize[0]);
    if ( !SystemWow64Directory2W )
    {
      v18 = 1128LL;
      goto LABEL_7;
    }
    if ( (unsigned __int64)SystemWow64Directory2W >= *(_QWORD *)uSize )
    {
      v19 = -2147024774;
      v22 = 1129LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v22,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)v19);
      goto LABEL_29;
    }
    if ( !*(_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v55) )
    {
      v19 = -2147024735;
      v22 = 1130LL;
      goto LABEL_15;
    }
    std::wstring::resize((__int64)v55, v23);
    *(_QWORD *)&v42 = L"werfaultsecure.exe";
    *((_QWORD *)&v42 + 1) = 18LL;
    Microsoft::Diagnostics::Utils::String::AppendPath((__int64)v55, &v42);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v55, 1, 0LL);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v53);
    v24 = std::operator<<<wchar_t>((__int64)v54, (__int64)v55);
    v25 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v24, (__int64)L" /h /s /pid ");
    v26 = std::wostream::operator<<(v25, a1);
    v27 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v26, (__int64)L" /type ");
    v28 = std::wostream::operator<<(v27, a3);
    v29 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v28, (__int64)L" /encfile ");
    v30 = std::wostream::operator<<(v29, v11);
    v31 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v30, (__int64)L" /cancel ");
    std::wostream::operator<<(v31, v16);
    *(&StartupInfo.cb + 1) = 0;
    memset_0(&StartupInfo.lpReserved, 0, sizeof(_STARTUPINFOW));
    memset(&ProcessInformation, 0, sizeof(ProcessInformation));
    StartupInfo.cb = 112;
    v52 = v46;
    v32 = std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
            (__int64)v53,
            (__int64)v57);
    v33 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v32);
    v34 = CreateProcessW(0LL, v33, 0LL, 0LL, 1, 0xC0000u, 0LL, 0LL, &StartupInfo, &ProcessInformation);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v57);
    if ( !v34 )
    {
      v19 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x484,
              (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
              v35);
LABEL_28:
      std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v53);
      goto LABEL_29;
    }
    hProcess = ProcessInformation.hProcess;
    *(_QWORD *)&v42 = ProcessInformation.hProcess;
    v47[0] = ProcessInformation.hThread;
    if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(ProcessInformation.hProcess, a5) )
    {
      ExitCode = 0;
      if ( GetExitCodeProcess(hProcess, &ExitCode) )
      {
        v19 = ExitCode;
        if ( (ExitCode & 0x80000000) != 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x496,
            (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
            (const char *)ExitCode);
        goto LABEL_27;
      }
      v37 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x495,
              (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
              v38);
    }
    else
    {
      _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)&v44);
      v37 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x490,
              (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
              (const char *)0x5B4);
    }
    v19 = v37;
LABEL_27:
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v47);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v42);
    goto LABEL_28;
  }
  v18 = 1117LL;
LABEL_7:
  v19 = wil::details::in1diag3::Return_GetLastError(
          retaddr,
          (void *)v18,
          (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
          v17);
LABEL_29:
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v55);
  Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory *)v45);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v41);
  if ( v16 )
    wil::details::CloseHandle(v16, v39);
  return v19;
}
