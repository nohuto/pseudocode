/*
 * XREFs of ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x180264BCC
 * Callers:
 *     ?DumpExternalProcessAndWerRegisterFile@Os@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180264A34 (-DumpExternalProcessAndWerRegisterFile@Os@Utils@Diagnostics@Microsoft@@SA_NAEAV-$unique_any_t@V-.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x18034B944 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007512C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180077A50 (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007A14C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x1800B9E34 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x1800BA03C (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x1801A8C00 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?LaunchDtDumpOutOfProc@Os@Utils@Diagnostics@Microsoft@@CAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@8@_K@Z @ 0x180266354 (-LaunchDtDumpOutOfProc@Os@Utils@Diagnostics@Microsoft@@CAJAEAV-$basic_string@_WU-$char_traits@_W.c)
 *     ?LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1802667AC (-LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::DumpProcess(
        unsigned int a1,
        HANDLE *a2,
        unsigned int a3,
        _QWORD *a4,
        unsigned int a5)
{
  __int64 v8; // rax
  HANDLE v9; // rbx
  const char *v10; // r9
  unsigned int LastError; // ebx
  const char *v13; // r9
  unsigned int v14; // ebx
  WCHAR *v15; // rcx
  UINT SystemWow64Directory2W; // eax
  const char *v17; // r9
  unsigned int v18; // ebx
  unsigned __int64 v19; // rdx
  LPWSTR *v20; // rax
  int v21; // eax
  unsigned int v22; // ebx
  HANDLE CurrentProcess; // rax
  WCHAR *v24; // rcx
  UINT SystemDirectoryW; // eax
  const char *v26; // r9
  unsigned int v27; // ebx
  unsigned __int64 v28; // rdx
  LPWSTR *v29; // rax
  int v30; // eax
  const char *v31; // r9
  unsigned int v32; // ebx
  FARPROC ProcAddress; // rax
  const char *v34; // r9
  unsigned int v35; // ebx
  const char *v36; // r9
  unsigned int v37; // ebx
  __int64 v38; // [rsp+40h] [rbp-B8h] BYREF
  USHORT pProcessMachine[2]; // [rsp+48h] [rbp-B0h] BYREF
  int v40; // [rsp+4Ch] [rbp-ACh] BYREF
  HMODULE hModule; // [rsp+50h] [rbp-A8h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+58h] [rbp-A0h] BYREF
  _QWORD v43[2]; // [rsp+70h] [rbp-88h] BYREF
  LPWSTR lpBuffer[2]; // [rsp+80h] [rbp-78h] BYREF
  UINT uSize[2]; // [rsp+90h] [rbp-68h]
  unsigned __int64 v46; // [rsp+98h] [rbp-60h]
  _QWORD v47[4]; // [rsp+A0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  *(_QWORD *)&SecurityAttributes.nLength = 24LL;
  SecurityAttributes.lpSecurityDescriptor = 0LL;
  *(_QWORD *)&SecurityAttributes.bInheritHandle = 1LL;
  v8 = std::wstring::wstring((__int64)v47, a4);
  if ( *(_QWORD *)(v8 + 24) > 7uLL )
    v8 = *(_QWORD *)v8;
  v9 = CreateFileW((LPCWSTR)v8, 0x40000000u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
  v38 = (__int64)v9;
  std::wstring::_Tidy_deallocate((__int64)v47);
  if ( (((unsigned __int64)v9 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x4B5,
                  (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                  v10);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
    return LastError;
  }
  std::wstring::wstring((__int64)lpBuffer, 260LL, 0);
  pProcessMachine[0] = 0;
  if ( !IsWow64Process2(*a2, pProcessMachine, 0LL) )
  {
    v14 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x4C1,
            (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
            v13);
    std::wstring::_Tidy_deallocate((__int64)lpBuffer);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
    return v14;
  }
  if ( pProcessMachine[0] )
  {
    v15 = (WCHAR *)lpBuffer;
    if ( v46 > 7 )
      v15 = lpBuffer[0];
    SystemWow64Directory2W = GetSystemWow64Directory2W(v15, uSize[0], pProcessMachine[0]);
    if ( !SystemWow64Directory2W )
    {
      v18 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x4CB,
              (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
              v17);
      std::wstring::_Tidy_deallocate((__int64)lpBuffer);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
      return v18;
    }
    v19 = SystemWow64Directory2W;
    if ( (unsigned __int64)SystemWow64Directory2W >= *(_QWORD *)uSize )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4CC,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x8007007ALL);
      std::wstring::_Tidy_deallocate((__int64)lpBuffer);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
      return 2147942522LL;
    }
    v20 = lpBuffer;
    if ( v46 > 7 )
      v20 = (LPWSTR *)lpBuffer[0];
    if ( !*(_WORD *)v20 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4CD,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x800700A1LL);
      std::wstring::_Tidy_deallocate((__int64)lpBuffer);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
      return 2147942561LL;
    }
    std::wstring::resize(lpBuffer, v19);
    v21 = Microsoft::Diagnostics::Utils::Os::LaunchDtDumpOutOfProc(lpBuffer, (__int64)&v38, a5);
    v22 = v21;
    if ( v21 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D5,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)(unsigned int)v21);
    goto LABEL_20;
  }
  CurrentProcess = GetCurrentProcess();
  if ( a1 == GetProcessId(CurrentProcess) )
  {
    v24 = (WCHAR *)lpBuffer;
    if ( v46 > 7 )
      v24 = lpBuffer[0];
    SystemDirectoryW = GetSystemDirectoryW(v24, uSize[0]);
    if ( SystemDirectoryW )
    {
      v28 = SystemDirectoryW;
      if ( (unsigned __int64)SystemDirectoryW < *(_QWORD *)uSize )
      {
        v29 = lpBuffer;
        if ( v46 > 7 )
          v29 = (LPWSTR *)lpBuffer[0];
        if ( *(_WORD *)v29 )
        {
          std::wstring::resize(lpBuffer, v28);
          v30 = Microsoft::Diagnostics::Utils::Os::LaunchDtDumpOutOfProc(lpBuffer, (__int64)&v38, a5);
          v22 = v30;
          if ( v30 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4EA,
              (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
              (const char *)(unsigned int)v30);
LABEL_20:
          std::wstring::_Tidy_deallocate((__int64)lpBuffer);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
          return v22;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4E2,
          (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
          (const char *)0x800700A1LL);
        std::wstring::_Tidy_deallocate((__int64)lpBuffer);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
        return 2147942561LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4E1,
          (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
          (const char *)0x8007007ALL);
        std::wstring::_Tidy_deallocate((__int64)lpBuffer);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
        return 2147942522LL;
      }
    }
    else
    {
      v27 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x4E0,
              (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
              v26);
      std::wstring::_Tidy_deallocate((__int64)lpBuffer);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
      return v27;
    }
  }
  else
  {
    v43[0] = L"dbghelp.dll";
    v43[1] = std::_WChar_traits<wchar_t>::length((__int64)L"dbghelp.dll");
    Microsoft::Diagnostics::Utils::Os::LoadSystemLibrary(&hModule, v43);
    if ( hModule )
    {
      ProcAddress = GetProcAddress(hModule, "MiniDumpWriteDump");
      if ( ProcAddress )
      {
        v40 = 0;
        v47[0] = Microsoft::Diagnostics::Utils::Os::MinidumpCallback;
        v47[1] = &v40;
        if ( ((unsigned int (__fastcall *)(HANDLE, _QWORD, HANDLE, _QWORD, _QWORD, _QWORD, _QWORD *))ProcAddress)(
               *a2,
               a1,
               v9,
               a3,
               0LL,
               0LL,
               v47) )
        {
          Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(&hModule);
          std::wstring::_Tidy_deallocate((__int64)lpBuffer);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
          return 0LL;
        }
        else
        {
          v37 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x50B,
                  (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                  v36);
          Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(&hModule);
          std::wstring::_Tidy_deallocate((__int64)lpBuffer);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
          return v37;
        }
      }
      else
      {
        v35 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x4F6,
                (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                v34);
        Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(&hModule);
        std::wstring::_Tidy_deallocate((__int64)lpBuffer);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
        return v35;
      }
    }
    else
    {
      v32 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x4EF,
              (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
              v31);
      Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(&hModule);
      std::wstring::_Tidy_deallocate((__int64)lpBuffer);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
      return v32;
    }
  }
}
