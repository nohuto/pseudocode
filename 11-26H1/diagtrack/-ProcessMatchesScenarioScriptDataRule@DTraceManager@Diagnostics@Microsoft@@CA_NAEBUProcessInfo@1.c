/*
 * XREFs of ?ProcessMatchesScenarioScriptDataRule@DTraceManager@Diagnostics@Microsoft@@CA_NAEBUProcessInfo@123@AEBUScenarioScriptData@123@@Z @ 0x1802BE430
 * Callers:
 *     ?OnProcessCreated@DTraceManager@Diagnostics@Microsoft@@UEAAXUProcessKey@@@Z @ 0x1802BD4A0 (-OnProcessCreated@DTraceManager@Diagnostics@Microsoft@@UEAAXUProcessKey@@@Z.c)
 *     ?OnScenarioScriptDataAdded@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@@Z @ 0x1802BD800 (-OnScenarioScriptDataAdded@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@.c)
 * Callees:
 *     ?length@?$_WChar_traits@_W@std@@SA_KPEB_W@Z @ 0x1800B97F0 (-length@-$_WChar_traits@_W@std@@SA_KPEB_W@Z.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x1800EAF80 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180128D00 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

bool __fastcall Microsoft::Diagnostics::DTraceManager::ProcessMatchesScenarioScriptDataRule(
        const struct Microsoft::Diagnostics::DTraceManager::ProcessInfo *a1,
        const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *a2)
{
  __int64 v2; // rbx
  __int64 v4; // rdi
  __int128 v6; // [rsp+20h] [rbp-40h] BYREF
  __int128 v7; // [rsp+30h] [rbp-30h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  _QWORD v9[2]; // [rsp+50h] [rbp-10h] BYREF

  v2 = *((_QWORD *)a2 + 4);
  v4 = *((_QWORD *)a2 + 5);
  while ( v2 != v4 )
  {
    if ( !*(_BYTE *)v2 )
    {
      v6 = *(_OWORD *)std::wstring::operator std::wstring_view((_QWORD *)(v2 + 8), &v8);
      v7 = *(_OWORD *)std::wstring::operator std::wstring_view(a1, v9);
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v7, (__int64 *)&v6) )
      {
        *(_QWORD *)&v6 = L"dtrace.exe";
        *((_QWORD *)&v6 + 1) = std::_WChar_traits<wchar_t>::length((__int64)L"dtrace.exe");
        v7 = *(_OWORD *)std::wstring::operator std::wstring_view(a1, v9);
        return (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v7, (__int64 *)&v6) != 0;
      }
    }
    v2 += 40LL;
  }
  return 0;
}
