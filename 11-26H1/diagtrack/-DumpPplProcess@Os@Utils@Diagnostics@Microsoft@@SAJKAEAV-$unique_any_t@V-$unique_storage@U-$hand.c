/*
 * XREFs of ?DumpPplProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18034B44C
 * Callers:
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x18034B944 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180027B68 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z @ 0x18005612C (-Return_Win32@in1diag3@details@wil@@YAJPEAXIPEBDK@Z.c)
 *     ?SetEvent@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEBAXXZ @ 0x18006CA1C (-SetEvent@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@w.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180077A50 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@6@K@Z @ 0x18007A004 (-AppendPath@String@Utils@Diagnostics@Microsoft@@SAJAEAV-$basic_string@_WU-$char_traits@_W@std@@V.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007A14C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800BA03C (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?try_create@?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@QEAA_NW4EventOptions@2@PEB_WPEAU_SECURITY_ATTRIBUTES@@PEA_N@Z @ 0x1800C5E10 (-try_create@-$event_t@V-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details.c)
 *     ??_D?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800C9B68 (--_D-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??$?6_WU?$char_traits@_W@std@@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@PEB_W@Z @ 0x1800CAAAC (--$-6_WU-$char_traits@_W@std@@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@std@@@0@AEAV10@PEB.c)
 *     ??0?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800CB2A0 (--0-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?str@?$basic_stringstream@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@XZ @ 0x1800CB3FC (-str@-$basic_stringstream@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@_E$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800CEA2C (--1-$unique_storage@U-$resource_policy@PEAXP6AXPEAX@_E$1-CloseHandle@details@wil@@YAX0@ZU-$integ.c)
 *     ?WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z @ 0x180117CE8 (-WaitOrTimeout@Os@Utils@Diagnostics@Microsoft@@SA_NPEAXK@Z.c)
 *     ??1?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x18011B824 (--1-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@wil@.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 *     ??$?6_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YAAEAV?$basic_ostream@_WU?$char_traits@_W@std@@@0@AEAV10@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@@Z @ 0x1802402D4 (--$-6_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YAAEAV-$basic_ostream@_WU-$char_traits@_W@.c)
 *     ??$?0QEAX$01$0?0$0A@@?$span@QEAX$0?0@gsl@@QEAA@AEBV?$span@QEAX$01@1@@Z @ 0x18025F4C8 (--$-0QEAX$01$0-0$0A@@-$span@QEAX$0-0@gsl@@QEAA@AEBV-$span@QEAX$01@1@@Z.c)
 *     ??1AttributeListAndMemory@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ @ 0x180262700 (--1AttributeListAndMemory@Os@Utils@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA?AUAttributeListAndMemory@1234@V?$span@QEAX$0?0@gsl@@@Z @ 0x180262EF0 (-BuildInheritHandleAttributeList@Os@Utils@Diagnostics@Microsoft@@CA-AUAttributeListAndMemory@123.c)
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
  HANDLE v10; // rbx
  const char *v11; // r9
  unsigned int LastError; // ebx
  wil::details *v13; // rdi
  const char *v14; // r9
  __int64 v15; // rdx
  WCHAR *v16; // rcx
  UINT SystemWow64Directory2W; // eax
  unsigned __int64 v18; // rdx
  __int64 v19; // rdx
  LPWSTR *v20; // rax
  __int64 v21; // rax
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rax
  __int64 v28; // rax
  WCHAR *v29; // rax
  BOOL v30; // ebx
  const char *v31; // r9
  HANDLE hProcess; // rbx
  unsigned int v33; // eax
  const char *v34; // r9
  void *v35; // rdx
  USHORT pProcessMachine[2]; // [rsp+50h] [rbp-B0h] BYREF
  DWORD ExitCode[3]; // [rsp+54h] [rbp-ACh] BYREF
  __int128 v39; // [rsp+60h] [rbp-A0h] BYREF
  wil::details *v40; // [rsp+70h] [rbp-90h] BYREF
  _BYTE v41[8]; // [rsp+78h] [rbp-88h] BYREF
  __int64 v42; // [rsp+80h] [rbp-80h]
  void *v43[2]; // [rsp+88h] [rbp-78h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+98h] [rbp-68h] BYREF
  void *v45; // [rsp+B0h] [rbp-50h] BYREF
  _PROCESS_INFORMATION ProcessInformation; // [rsp+B8h] [rbp-48h] BYREF
  _QWORD v47[2]; // [rsp+D0h] [rbp-30h] BYREF
  _STARTUPINFOW StartupInfo; // [rsp+E0h] [rbp-20h] BYREF
  __int64 v49; // [rsp+148h] [rbp+48h]
  _BYTE v50[16]; // [rsp+150h] [rbp+50h] BYREF
  _BYTE v51[240]; // [rsp+160h] [rbp+60h] BYREF
  LPWSTR lpBuffer[2]; // [rsp+250h] [rbp+150h] BYREF
  UINT uSize[2]; // [rsp+260h] [rbp+160h]
  unsigned __int64 v54; // [rsp+268h] [rbp+168h]
  _QWORD v55[4]; // [rsp+270h] [rbp+170h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2D8h] [rbp+1D8h]

  *(_QWORD *)&SecurityAttributes.nLength = 24LL;
  SecurityAttributes.lpSecurityDescriptor = 0LL;
  *(_QWORD *)&SecurityAttributes.bInheritHandle = 1LL;
  v40 = 0LL;
  _try_create___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEAA_NW4EventOptions_2_PEB_WPEAU_SECURITY_ATTRIBUTES__PEA_N_Z(
    (__int64)&v40,
    0,
    0LL,
    &SecurityAttributes,
    0LL);
  v9 = std::wstring::wstring((__int64)v55, a4);
  if ( *(_QWORD *)(v9 + 24) > 7uLL )
    v9 = *(_QWORD *)v9;
  v10 = CreateFileW((LPCWSTR)v9, 0x40000000u, 0, &SecurityAttributes, 1u, 0, 0LL);
  v45 = v10;
  std::wstring::_Tidy_deallocate((__int64)v55);
  if ( (((unsigned __int64)v10 + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    v13 = v40;
    v47[0] = v40;
    v47[1] = v10;
    *(_QWORD *)&v39 = v47;
    v39 = *(_OWORD *)gsl::span<void * const,-1>::span<void * const,-1>(v43, (__int64 *)&v39);
    Microsoft::Diagnostics::Utils::Os::BuildInheritHandleAttributeList((__int64)v41, (__int64 *)&v39);
    pProcessMachine[0] = 0;
    std::wstring::wstring((__int64)lpBuffer, 260LL, 0);
    if ( !IsWow64Process2(*a2, pProcessMachine, 0LL) )
    {
      v15 = 1115LL;
LABEL_7:
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)v15,
                    (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                    v14);
LABEL_37:
      std::wstring::_Tidy_deallocate((__int64)lpBuffer);
      Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory::~AttributeListAndMemory((Microsoft::Diagnostics::Utils::Os::AttributeListAndMemory *)v41);
      goto LABEL_38;
    }
    v16 = (WCHAR *)lpBuffer;
    if ( pProcessMachine[0] )
    {
      if ( v54 > 7 )
        v16 = lpBuffer[0];
      SystemWow64Directory2W = GetSystemWow64Directory2W(v16, uSize[0], pProcessMachine[0]);
    }
    else
    {
      if ( v54 > 7 )
        v16 = lpBuffer[0];
      SystemWow64Directory2W = GetSystemDirectoryW(v16, uSize[0]);
    }
    if ( !SystemWow64Directory2W )
    {
      v15 = 1126LL;
      goto LABEL_7;
    }
    v18 = SystemWow64Directory2W;
    if ( (unsigned __int64)SystemWow64Directory2W >= *(_QWORD *)uSize )
    {
      LastError = -2147024774;
      v19 = 1127LL;
LABEL_19:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v19,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)LastError);
      goto LABEL_37;
    }
    v20 = lpBuffer;
    if ( v54 > 7 )
      v20 = (LPWSTR *)lpBuffer[0];
    if ( !*(_WORD *)v20 )
    {
      LastError = -2147024735;
      v19 = 1128LL;
      goto LABEL_19;
    }
    std::wstring::resize(lpBuffer, v18);
    *(_QWORD *)&v39 = L"werfaultsecure.exe";
    *((_QWORD *)&v39 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"werfaultsecure.exe");
    Microsoft::Diagnostics::Utils::String::AppendPath(lpBuffer, &v39);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)lpBuffer, 1, 0LL);
    std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>((__int64)v50);
    v21 = std::operator<<<wchar_t>((__int64)v51, lpBuffer);
    v22 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v21, (__int64)L" /h /s /pid ");
    v23 = std::wostream::operator<<(v22, a1);
    v24 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v23, (__int64)L" /type ");
    v25 = std::wostream::operator<<(v24, a3);
    v26 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v25, (__int64)L" /encfile ");
    v27 = std::wostream::operator<<(v26, v10);
    v28 = std::operator<<<wchar_t,std::char_traits<wchar_t>>(v27, (__int64)L" /cancel ");
    std::wostream::operator<<(v28, v13);
    *(&StartupInfo.cb + 1) = 0;
    memset_0(&StartupInfo.lpReserved, 0, sizeof(_STARTUPINFOW));
    memset(&ProcessInformation, 0, sizeof(ProcessInformation));
    StartupInfo.cb = 112;
    v49 = v42;
    v29 = (WCHAR *)std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::str(
                     (__int64)v50,
                     v55);
    if ( *((_QWORD *)v29 + 3) > 7uLL )
      v29 = *(WCHAR **)v29;
    v30 = CreateProcessW(0LL, v29, 0LL, 0LL, 1, 0xC0000u, 0LL, 0LL, &StartupInfo, &ProcessInformation);
    std::wstring::_Tidy_deallocate((__int64)v55);
    if ( !v30 )
    {
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x482,
                    (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                    v31);
LABEL_36:
      std::basic_stringstream<wchar_t,std::char_traits<wchar_t>,std::allocator<wchar_t>>::`vbase destructor'((__int64)v50);
      goto LABEL_37;
    }
    hProcess = ProcessInformation.hProcess;
    *(_QWORD *)&v39 = ProcessInformation.hProcess;
    v43[0] = ProcessInformation.hThread;
    if ( Microsoft::Diagnostics::Utils::Os::WaitOrTimeout(ProcessInformation.hProcess, a5) )
    {
      ExitCode[0] = 0;
      if ( GetExitCodeProcess(hProcess, ExitCode) )
      {
        LastError = ExitCode[0];
        if ( (ExitCode[0] & 0x80000000) != 0 )
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x494,
            (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
            (const char *)ExitCode[0]);
        goto LABEL_35;
      }
      v33 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x493,
              (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
              v34);
    }
    else
    {
      _SetEvent___event_t_V__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__Uerr_exception_policy_3__wil__QEBAXXZ((HANDLE *)&v40);
      v33 = wil::details::in1diag3::Return_Win32(
              retaddr,
              (void *)0x48E,
              (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
              (const char *)0x5B4);
    }
    LastError = v33;
LABEL_35:
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(v43);
    wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v39);
    goto LABEL_36;
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x449,
                (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                v11);
LABEL_38:
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v45);
  __1__unique_storage_U__resource_policy_PEAXP6AXPEAX__E_1_CloseHandle_details_wil__YAX0_ZU__integral_constant__K_0A__wistd__PEAXPEAX_0A___T_details_wil___details_wil__QEAA_XZ(
    &v40,
    v35);
  return LastError;
}
