/*
 * XREFs of ?DumpProcess@Os@Utils@Diagnostics@Microsoft@@SAJKAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K@Z @ 0x18021BA48
 * Callers:
 *     ?DumpExternalProcessAndWerRegisterFile@Os@Utils@Diagnostics@Microsoft@@SA_NAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021B8B8 (-DumpExternalProcessAndWerRegisterFile@Os@Utils@Diagnostics@Microsoft@@SA_NAEAV-$unique_any_t@V-.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x1803364BC (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180029ACC (--1-$unique_storage@U-$handle_invalid_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@w.c)
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18002E810 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     ??$?0V?$basic_zstring_view@_W@wil@@$0A@@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV?$basic_zstring_view@_W@wil@@AEBV?$allocator@_W@1@@Z @ 0x18007B438 (--$-0V-$basic_zstring_view@_W@wil@@$0A@@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@_K_W@Z @ 0x18007BEDC (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@_K_W@Z.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1801775D4 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ??1?$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ @ 0x1801902E4 (--1-$CDelayLoadedModule@VCFakeSRWLock@DelayLoad@Performance@@@DelayLoad@Performance@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x18019A1C0 (__security_check_cookie.c)
 *     ?LaunchDtDumpOutOfProc@Os@Utils@Diagnostics@Microsoft@@CAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@KAEAV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@KAEAV?$unique_any_t@V?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@8@_K@Z @ 0x18021CFD4 (-LaunchDtDumpOutOfProc@Os@Utils@Diagnostics@Microsoft@@CAJAEAV-$basic_string@_WU-$char_traits@_W.c)
 *     ?LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHINSTANCE__@@P6AHPEAU1@@Z$1?FreeLibrary@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x18021D41C (-LoadSystemLibrary@Os@Utils@Diagnostics@Microsoft@@SA-AV-$unique_any_t@V-$unique_storage@U-$reso.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180381010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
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
  const WCHAR *v9; // rax
  HANDLE v10; // rbx
  const char *v11; // r9
  unsigned int LastError; // ebx
  const char *v14; // r9
  unsigned int v15; // ebx
  WCHAR *v16; // rax
  WORD v17; // r8
  UINT SystemWow64Directory2W; // eax
  const char *v19; // r9
  unsigned int v20; // ebx
  unsigned __int64 v21; // rdx
  int v22; // eax
  unsigned int v23; // ebx
  HANDLE CurrentProcess; // rax
  WCHAR *v25; // rax
  UINT SystemDirectoryW; // eax
  const char *v27; // r9
  unsigned int v28; // ebx
  unsigned __int64 v29; // rdx
  int v30; // eax
  const char *v31; // r9
  unsigned int v32; // ebx
  FARPROC ProcAddress; // rax
  const char *v34; // r9
  unsigned int v35; // ebx
  const char *v36; // r9
  unsigned int v37; // ebx
  __int64 v38; // [rsp+40h] [rbp-C8h] BYREF
  USHORT pProcessMachine[2]; // [rsp+48h] [rbp-C0h] BYREF
  int v40; // [rsp+4Ch] [rbp-BCh] BYREF
  HMODULE hModule[2]; // [rsp+50h] [rbp-B8h] BYREF
  _SECURITY_ATTRIBUTES SecurityAttributes; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v43[2]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v44[16]; // [rsp+88h] [rbp-80h] BYREF
  UINT uSize[6]; // [rsp+98h] [rbp-70h]
  _OWORD v46[2]; // [rsp+B0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+108h] [rbp+0h]

  *(_QWORD *)&SecurityAttributes.nLength = 24LL;
  SecurityAttributes.lpSecurityDescriptor = 0LL;
  *(_QWORD *)&SecurityAttributes.bInheritHandle = 1LL;
  v8 = std::wstring::wstring((__int64)v46, a4);
  v9 = (const WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr(v8);
  v10 = CreateFileW(v9, 0x40000000u, 0, &SecurityAttributes, 2u, 0x80u, 0LL);
  v38 = (__int64)v10;
  Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v46);
  if ( (((unsigned __int64)v10 + 1) & 0xFFFFFFFFFFFFFFFEuLL) == 0 )
  {
    LastError = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x4B7,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                  v11);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
    return LastError;
  }
  std::wstring::wstring((__int64)v44, 260LL, 0);
  pProcessMachine[0] = 0;
  if ( !IsWow64Process2(*a2, pProcessMachine, 0LL) )
  {
    v15 = wil::details::in1diag3::Return_GetLastError(
            retaddr,
            (void *)0x4C3,
            (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
            v14);
    Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
    wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
    return v15;
  }
  if ( pProcessMachine[0] )
  {
    v16 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v44);
    SystemWow64Directory2W = GetSystemWow64Directory2W(v16, uSize[0], v17);
    if ( !SystemWow64Directory2W )
    {
      v20 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x4CD,
              (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
              v19);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
      return v20;
    }
    if ( (unsigned __int64)SystemWow64Directory2W >= *(_QWORD *)uSize )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4CE,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x8007007ALL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
      return 2147942522LL;
    }
    if ( !*(_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v44) )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4CF,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)0x800700A1LL);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
      return 2147942561LL;
    }
    std::wstring::resize((__int64)v44, v21);
    v22 = Microsoft::Diagnostics::Utils::Os::LaunchDtDumpOutOfProc(v44, (__int64)&v38, a5);
    v23 = v22;
    if ( v22 < 0 )
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x4D7,
        (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
        (const char *)(unsigned int)v22);
    goto LABEL_14;
  }
  CurrentProcess = GetCurrentProcess();
  if ( a1 == GetProcessId(CurrentProcess) )
  {
    v25 = (WCHAR *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v44);
    SystemDirectoryW = GetSystemDirectoryW(v25, uSize[0]);
    if ( SystemDirectoryW )
    {
      if ( (unsigned __int64)SystemDirectoryW < *(_QWORD *)uSize )
      {
        if ( *(_WORD *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)v44) )
        {
          std::wstring::resize((__int64)v44, v29);
          v30 = Microsoft::Diagnostics::Utils::Os::LaunchDtDumpOutOfProc(v44, (__int64)&v38, a5);
          v23 = v30;
          if ( v30 < 0 )
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x4EC,
              (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
              (const char *)(unsigned int)v30);
LABEL_14:
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
          return v23;
        }
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4E4,
          (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
          (const char *)0x800700A1LL);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
        return 2147942561LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x4E3,
          (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
          (const char *)0x8007007ALL);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
        return 2147942522LL;
      }
    }
    else
    {
      v28 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x4E2,
              (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
              v27);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
      return v28;
    }
  }
  else
  {
    hModule[0] = (HMODULE)L"dbghelp.dll";
    hModule[1] = (HMODULE)11;
    v46[0] = *(_OWORD *)hModule;
    Microsoft::Diagnostics::Utils::Os::LoadSystemLibrary(hModule, v46);
    if ( hModule[0] )
    {
      ProcAddress = GetProcAddress(hModule[0], "MiniDumpWriteDump");
      if ( ProcAddress )
      {
        v40 = 0;
        v43[0] = Microsoft::Diagnostics::Utils::Os::MinidumpCallback;
        v43[1] = &v40;
        if ( ((unsigned int (__fastcall *)(HANDLE, _QWORD, HANDLE, _QWORD, _QWORD, _QWORD, _QWORD *))ProcAddress)(
               *a2,
               a1,
               v10,
               a3,
               0LL,
               0LL,
               v43) )
        {
          Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(hModule);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
          return 0LL;
        }
        else
        {
          v37 = wil::details::in1diag3::Return_GetLastError(
                  retaddr,
                  (void *)0x50D,
                  (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                  v36);
          Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(hModule);
          Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
          wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
          return v37;
        }
      }
      else
      {
        v35 = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)0x4F8,
                (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                v34);
        Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(hModule);
        Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
        return v35;
      }
    }
    else
    {
      v32 = wil::details::in1diag3::Return_GetLastError(
              retaddr,
              (void *)0x4F1,
              (unsigned int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
              v31);
      Performance::DelayLoad::CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>::~CDelayLoadedModule<Performance::DelayLoad::CFakeSRWLock>(hModule);
      Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)v44);
      wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int CloseHandle(void *)>>((void **)&v38);
      return v32;
    }
  }
}
