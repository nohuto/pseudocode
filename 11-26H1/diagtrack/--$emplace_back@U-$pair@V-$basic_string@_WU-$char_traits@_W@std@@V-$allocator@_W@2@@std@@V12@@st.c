/*
 * XREFs of ??$emplace_back@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@QEAAAEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@$$QEAU21@@Z @ 0x180236C2C
 * Callers:
 *     ?GetLayeredOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA?AV?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@XZ @ 0x1802396E8 (-GetLayeredOsVersionInfo@Os@Utils@Diagnostics@Microsoft@@SA-AV-$vector@U-$pair@V-$basic_string@_.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z @ 0x1800BE244 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@$$QEAV01@@Z.c)
 *     ??$_Emplace_reallocate@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@?$vector@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@V?$allocator@U?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@std@@@2@@std@@AEAAPEAU?$pair@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V12@@1@QEAU21@$$QEAU21@@Z @ 0x1802368E4 (--$_Emplace_reallocate@U-$pair@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@.c)
 */

char *__fastcall std::vector<std::pair<std::wstring,std::wstring>>::emplace_back<std::pair<std::wstring,std::wstring>>(
        __int64 *a1,
        __int64 a2)
{
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 v6; // r9
  __int64 v7; // rcx

  v3 = a1[1];
  if ( v3 == a1[2] )
    return std::vector<std::pair<std::wstring,std::wstring>>::_Emplace_reallocate<std::pair<std::wstring,std::wstring>>(
             a1,
             v3,
             a2);
  std::wstring::wstring(v3, a2);
  std::wstring::wstring(v5 + 32, v4 + 32);
  v7 = *(_QWORD *)(v6 + 8);
  *(_QWORD *)(v6 + 8) = v7 + 64;
  return (char *)v7;
}
