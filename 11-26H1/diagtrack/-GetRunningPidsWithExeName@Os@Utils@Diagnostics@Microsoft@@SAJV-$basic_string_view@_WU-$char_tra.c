/*
 * XREFs of ?GetRunningPidsWithExeName@Os@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$vector@KV?$allocator@K@std@@@6@@Z @ 0x1802B46AC
 * Callers:
 *     ?ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802B2B8C (-ExpandMetaToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@s.c)
 *     ?ExpandTlistToken@ScenarioInst@Diagnostics@Microsoft@@AEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@@Z @ 0x1802B36E8 (-ExpandTlistToken@ScenarioInst@Diagnostics@Microsoft@@AEBA-AV-$basic_string@_WU-$char_traits@_W@.c)
 *     ?DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAVEscalationWorkItemState@23@AEBVScenarioInst@23@@Z @ 0x18034BDF0 (-DumpProcessByName@GetProcessDumpActionDef@Diagnostics@Microsoft@@AEBAJV-$basic_string_view@_WU-.c)
 * Callees:
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180077A74 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??$_Emplace_one_at_back@AEBK@?$vector@KV?$allocator@K@std@@@std@@AEAAAEAKAEBK@Z @ 0x1800FD6C0 (--$_Emplace_one_at_back@AEBK@-$vector@KV-$allocator@K@std@@@std@@AEAAAEAKAEBK@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ??1?$unique_storage@U?$handle_invalid_resource_policy@$$A6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAA@XZ @ 0x1801F58E0 (--1-$unique_storage@U-$handle_invalid_resource_policy@$$A6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details.c)
 *     __security_check_cookie @ 0x1801FE4B0 (__security_check_cookie.c)
 *     memset_0 @ 0x1801FF960 (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::Utils::Os::GetRunningPidsWithExeName(__int128 *a1, __int64 a2)
{
  char *Toolhelp32Snapshot; // rbx
  const char *v5; // r9
  __int64 v6; // rdx
  unsigned int LastError; // ebx
  __int64 v9[2]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v10[2]; // [rsp+30h] [rbp-D0h] BYREF
  __int128 v11; // [rsp+40h] [rbp-C0h] BYREF
  PROCESSENTRY32W pe; // [rsp+50h] [rbp-B0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B8h] [rbp+1B8h]

  Toolhelp32Snapshot = (char *)CreateToolhelp32Snapshot(2u, 0);
  v9[0] = (__int64)Toolhelp32Snapshot;
  if ( (unsigned __int64)(Toolhelp32Snapshot - 1) > 0xFFFFFFFFFFFFFFFDuLL )
  {
    v6 = 1566LL;
  }
  else
  {
    memset_0(&pe.cntUsage, 0, 0x234uLL);
    pe.dwSize = 568;
    if ( Process32FirstW(Toolhelp32Snapshot, &pe) )
    {
      do
      {
        v10[0] = (__int64)pe.szExeFile;
        v10[1] = std::_WChar_traits<wchar_t>::length((__int64)pe.szExeFile);
        v11 = *a1;
        if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v11, v10) )
          std::vector<unsigned long>::_Emplace_one_at_back<unsigned long const &>(a2, (int *)&pe.th32ProcessID);
      }
      while ( Process32NextW(Toolhelp32Snapshot, &pe) );
      if ( GetLastError() == 18 )
      {
        wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>(v9);
        return 0LL;
      }
      v6 = 1581LL;
    }
    else
    {
      v6 = 1571LL;
    }
  }
  LastError = wil::details::in1diag3::Return_GetLastError(
                retaddr,
                (void *)v6,
                (int)"onecore\\base\\telemetry\\utc\\include\\OsUtils.h",
                v5);
  wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>::~unique_storage<wil::details::handle_invalid_resource_policy<int (void *),&int CloseHandle(void *)>>(v9);
  return LastError;
}
