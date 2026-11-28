/*
 * XREFs of ?GetCommandLineForPids@Os@Utils@Diagnostics@Microsoft@@SAJAEBV?$vector@KV?$allocator@K@std@@@std@@AEAV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@6@@Z @ 0x1802B3F08
 * Callers:
 *     ?ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802B2B8C (-ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@@Z @ 0x18034B944 (-DumpProcess@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJKV-$basic_string_view@_WU-$char.c)
 * Callees:
 *     ?resize@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAX_K_W@Z @ 0x18007A14C (-resize@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAX_K_W@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@XZ @ 0x1800BA310 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@XZ.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x1800BC9F0 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     _tlgKeywordOn @ 0x180132310 (_tlgKeywordOn.c)
 *     ??1?$unique_storage@U?$handle_null_only_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1801A3930 (--1-$unique_storage@U-$handle_null_only_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1801E87A0 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     ?_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18024D7B0 (-_Log_NtStatus@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$emplace_back@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEBK@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@std@@@2@@std@@QEAAAEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@K@1@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@AEBK@Z @ 0x1802B2500 (--$emplace_back@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEBK@-$vecto.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetCommandLineForPids(DWORD **a1, __int64 *a2)
{
  DWORD *v3; // rdi
  DWORD *v4; // r14
  DWORD v5; // esi
  HANDLE v6; // rax
  void *v7; // rbx
  NTSTATUS InformationProcess; // eax
  DWORD LastError; // eax
  __int64 v10; // rdx
  LPVOID *v11; // r8
  DWORD v12; // eax
  __int64 v13; // r8
  __int64 v14; // r9
  DWORD v16; // [rsp+30h] [rbp-59h] BYREF
  void *v17; // [rsp+38h] [rbp-51h] BYREF
  SIZE_T NumberOfBytesRead; // [rsp+40h] [rbp-49h] BYREF
  __int64 Buffer; // [rsp+48h] [rbp-41h] BYREF
  LPCVOID lpBaseAddress[2]; // [rsp+50h] [rbp-39h] BYREF
  _OWORD ProcessInformation[3]; // [rsp+60h] [rbp-29h] BYREF
  LPVOID lpBuffer[4]; // [rsp+90h] [rbp+7h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+5Fh]

  v3 = *a1;
  v4 = a1[1];
  while ( v3 != v4 )
  {
    v5 = *v3;
    v16 = v5;
    v6 = OpenProcess(0x410u, 0, v5);
    v7 = v6;
    v17 = v6;
    if ( v6 )
    {
      memset(ProcessInformation, 0, sizeof(ProcessInformation));
      InformationProcess = NtQueryInformationProcess(v6, ProcessBasicInformation, ProcessInformation, 0x30u, 0LL);
      if ( InformationProcess < 0 )
      {
        wil::details::in1diag3::_Log_NtStatus(
          retaddr,
          (void *)0xCD2,
          (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
          (const char *)(unsigned int)InformationProcess);
        goto LABEL_19;
      }
      Buffer = 0LL;
      NumberOfBytesRead = 0LL;
      if ( !ReadProcessMemory(
              v7,
              (LPCVOID)(*((_QWORD *)&ProcessInformation[0] + 1) + 32LL),
              &Buffer,
              8uLL,
              &NumberOfBytesRead) )
      {
        LastError = GetLastError();
        v10 = 3298LL;
LABEL_7:
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)v10,
          (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
          (const char *)LastError);
        goto LABEL_19;
      }
      *(_OWORD *)lpBaseAddress = 0LL;
      if ( !ReadProcessMemory(v7, (LPCVOID)(Buffer + 112), lpBaseAddress, 0x10uLL, &NumberOfBytesRead) )
      {
        LastError = GetLastError();
        v10 = 3309LL;
        goto LABEL_7;
      }
      std::wstring::wstring(lpBuffer);
      std::wstring::resize(lpBuffer, LOWORD(lpBaseAddress[0]) + 2LL);
      v11 = lpBuffer;
      if ( lpBuffer[3] > (LPVOID)7 )
        v11 = (LPVOID *)lpBuffer[0];
      if ( ReadProcessMemory(v7, lpBaseAddress[1], v11, LOWORD(lpBaseAddress[0]), &NumberOfBytesRead) )
      {
        std::wstring::resize(lpBuffer, NumberOfBytesRead >> 1);
        std::vector<std::pair<std::wstring,unsigned long>>::emplace_back<std::wstring &,unsigned long const &>(
          a2,
          lpBuffer,
          &v16);
      }
      else
      {
        v12 = GetLastError();
        wil::details::in1diag3::Log_Win32(
          retaddr,
          (void *)0xCFA,
          (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
          (const char *)v12);
      }
      std::wstring::_Tidy_deallocate((__int64)lpBuffer);
    }
    else if ( (unsigned int)dword_1804793B8 > 4 && tlgKeywordOn((__int64)&dword_1804793B8, 0x20000LL) )
    {
      v16 = v5;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
        (__int64)&dword_1804793B8,
        (__int64)&unk_1804147BB,
        v13,
        v14,
        (__int64)&v16);
    }
LABEL_19:
    wil::details::unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_null_only_resource_policy<int (*)(void *),&int CloseHandle(void *)>>(&v17);
    ++v3;
  }
  return 0LL;
}
