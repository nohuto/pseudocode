/*
 * XREFs of ?GetCommandLineForPids@Os@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@KV?$allocator@K@std@@@std@@AEAV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@6@@Z @ 0x1802771D4
 * Callers:
 *     ?ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802756E8 (-ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x180334DDC (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18002E810 (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ @ 0x180078010 (--1EscalationProperties@ScenarioDef@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?_Myptr@?$_String_val@U?$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ @ 0x18007AA40 (-_Myptr@-$_String_val@U-$_Simple_types@_W@std@@@std@@QEBAPEB_WXZ.c)
 *     _tlgKeywordOn @ 0x1800E9400 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x180155568 (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x18017B55C (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801972F0 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18019A060 (__security_check_cookie.c)
 *     ??$construct@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@2@AEAK@?$_Default_allocator_traits@V?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@std@@@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@PEAX@std@@@1@QEAU?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEAK@Z @ 0x1801FA0D8 (--$construct@U-$pair@$$CBV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2_ea_1801FA0D8.c)
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x180239AB0 (--1-$unique_storage@U-$handle_null_only_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details.c)
 *     ??$_Emplace_reallocate@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@QEAU21@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x180274A84 (--$_Emplace_reallocate@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBK@.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetCommandLineForPids(DWORD **a1, __int64 *a2)
{
  DWORD *v3; // rdi
  DWORD *v4; // r15
  DWORD v5; // r14d
  HANDLE v6; // rax
  void *v7; // rbx
  NTSTATUS InformationProcess; // eax
  DWORD v9; // eax
  __int64 v10; // rdx
  void *v11; // rax
  DWORD LastError; // eax
  __int64 v13; // rcx
  __int64 v14; // rdx
  __int64 v15; // r8
  __int64 v16; // r9
  DWORD v18; // [rsp+30h] [rbp-59h] BYREF
  void *v19; // [rsp+38h] [rbp-51h] BYREF
  SIZE_T NumberOfBytesRead; // [rsp+40h] [rbp-49h] BYREF
  __int64 Buffer; // [rsp+48h] [rbp-41h] BYREF
  LPCVOID lpBaseAddress[2]; // [rsp+50h] [rbp-39h] BYREF
  _OWORD ProcessInformation[3]; // [rsp+60h] [rbp-29h] BYREF
  __int128 v24; // [rsp+90h] [rbp+7h] BYREF
  __int64 v25; // [rsp+A0h] [rbp+17h]
  __int64 v26; // [rsp+A8h] [rbp+1Fh]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v3 = *a1;
  v4 = a1[1];
  if ( *a1 != v4 )
  {
    do
    {
      v5 = *v3;
      v18 = v5;
      v6 = OpenProcess(0x410u, 0, v5);
      v7 = v6;
      v19 = v6;
      if ( !v6 )
      {
        if ( (unsigned int)dword_1804643B0 > 4 && tlgKeywordOn((__int64)&dword_1804643B0, 0x20000LL) )
        {
          v18 = v5;
          _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
            (__int64)&dword_1804643B0,
            byte_180402266,
            v15,
            v16,
            (__int64)&v18);
        }
        goto LABEL_19;
      }
      memset(ProcessInformation, 0, sizeof(ProcessInformation));
      InformationProcess = NtQueryInformationProcess(v6, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
      if ( InformationProcess >= 0 )
      {
        Buffer = 0LL;
        NumberOfBytesRead = 0LL;
        if ( ReadProcessMemory(
               v7,
               (LPCVOID)(*((_QWORD *)&ProcessInformation[0] + 1) + 32LL),
               &Buffer,
               8uLL,
               &NumberOfBytesRead) )
        {
          *(_OWORD *)lpBaseAddress = 0LL;
          if ( ReadProcessMemory(v7, (LPCVOID)(Buffer + 112), lpBaseAddress, 0x10uLL, &NumberOfBytesRead) )
          {
            v24 = 0LL;
            v25 = 0LL;
            v26 = 7LL;
            LOWORD(v24) = 0;
            std::wstring::resize((__int64)&v24, LOWORD(lpBaseAddress[0]) + 2LL);
            v11 = (void *)std::_String_val<std::_Simple_types<wchar_t>>::_Myptr((__int64)&v24);
            if ( ReadProcessMemory(v7, lpBaseAddress[1], v11, LOWORD(lpBaseAddress[0]), &NumberOfBytesRead) )
            {
              std::wstring::resize((__int64)&v24, NumberOfBytesRead >> 1);
              v14 = a2[1];
              if ( v14 == a2[2] )
              {
                std::vector<std::pair<std::wstring,unsigned long>>::_Emplace_reallocate<std::wstring &,unsigned long const &>(
                  a2,
                  v14,
                  (__int64)&v24,
                  &v18);
              }
              else
              {
                std::_Default_allocator_traits<std::allocator<std::_Tree_node<std::pair<std::wstring const,unsigned long>,void *>>>::construct<std::pair<std::wstring const,unsigned long>,std::wstring const &,unsigned long &>(
                  v13,
                  v14,
                  (__int64)&v24,
                  &v18);
                a2[1] += 40LL;
              }
            }
            else
            {
              LastError = GetLastError();
              wil::details::in1diag3::Log_Win32(
                retaddr,
                (void *)0xCFC,
                (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                (const char *)LastError);
            }
            Microsoft::Diagnostics::ScenarioDef::EscalationProperties::~EscalationProperties((Microsoft::Diagnostics::ScenarioDef::EscalationProperties *)&v24);
            goto LABEL_19;
          }
          v9 = GetLastError();
          v10 = 3311LL;
        }
        else
        {
          v9 = GetLastError();
          v10 = 3300LL;
        }
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)v10,
          (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
          (const char *)v9);
      }
      else
      {
        wil::details::in1diag3::_Log_NtStatus(
          retaddr,
          (void *)0xCD4,
          (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
          (const char *)(unsigned int)InformationProcess);
      }
LABEL_19:
      wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v19);
      ++v3;
    }
    while ( v3 != v4 );
  }
  return 0LL;
}
