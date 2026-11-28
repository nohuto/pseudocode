/*
 * XREFs of ?ProcessMatchesScenarioScriptDataRule@DTraceManager@Diagnostics@Microsoft@@CA_NAEBUProcessInfo@123@AEBUScenarioScriptData@123@@Z @ 0x18027F0C4
 * Callers:
 *     ?OnProcessCreated@DTraceManager@Diagnostics@Microsoft@@UEAAXUProcessKey@@@Z @ 0x18027E0B0 (-OnProcessCreated@DTraceManager@Diagnostics@Microsoft@@UEAAXUProcessKey@@@Z.c)
 *     ?OnScenarioScriptDataAdded@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@@Z @ 0x18027E39C (-OnScenarioScriptDataAdded@DTraceManager@Diagnostics@Microsoft@@AEAAXAEBUScenarioScriptData@123@.c)
 * Callees:
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800C9BE0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 */

bool __fastcall Microsoft::Diagnostics::DTraceManager::ProcessMatchesScenarioScriptDataRule(
        const struct Microsoft::Diagnostics::DTraceManager::ProcessInfo *a1,
        const struct Microsoft::Diagnostics::DTraceManager::ScenarioScriptData *a2)
{
  _BYTE *v2; // rbx
  _BYTE *v4; // rdi
  __int128 v6; // [rsp+20h] [rbp-48h] BYREF
  __int128 v7; // [rsp+30h] [rbp-38h] BYREF

  v2 = (_BYTE *)*((_QWORD *)a2 + 4);
  v4 = (_BYTE *)*((_QWORD *)a2 + 5);
  while ( v2 != v4 )
  {
    if ( !*v2 )
    {
      v6 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)(v2 + 8));
      v7 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)a1);
      if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v7, (__int64 *)&v6) )
      {
        *((_QWORD *)&v6 + 1) = 10LL;
        *(_QWORD *)&v6 = L"dtrace.exe";
        v7 = v6;
        v6 = *(_OWORD *)std::wstring::operator std::wstring_view((__int64)a1);
        return (unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v6, (__int64 *)&v7) != 0;
      }
    }
    v2 += 40;
  }
  return 0;
}
