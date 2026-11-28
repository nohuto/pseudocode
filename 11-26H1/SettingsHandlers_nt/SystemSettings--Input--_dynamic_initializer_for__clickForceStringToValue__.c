/*
 * XREFs of SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue__ @ 0x1800089B0
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x18000CA10 (__security_check_cookie.c)
 *     ??_M@YAXPEAX_K1P6AX0@Z@Z @ 0x18000CA40 (--_M@YAXPEAX_K1P6AX0@Z@Z.c)
 *     atexit @ 0x18000CEFC (atexit.c)
 *     ??$?0AEAY0CM@$$CBGW4ClickForceValue@Input@SystemSettings@@$0A@@?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@QEAA@AEAY0CM@$$CBG$$QEAW4ClickForceValue@Input@SystemSettings@@@Z @ 0x1801B60E4 (--$-0AEAY0CM@$$CBGW4ClickForceValue@Input@SystemSettings@@$0A@@-$pair@$$CBV-$basic_string@GU-$ch.c)
 *     ??$?0AEAY0CN@$$CBGW4ClickForceValue@Input@SystemSettings@@$0A@@?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@QEAA@AEAY0CN@$$CBG$$QEAW4ClickForceValue@Input@SystemSettings@@@Z @ 0x1801B6114 (--$-0AEAY0CN@$$CBGW4ClickForceValue@Input@SystemSettings@@$0A@@-$pair@$$CBV-$basic_string@GU-$ch.c)
 *     ??0?$unordered_map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@@2@@std@@QEAA@V?$initializer_list@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@@1@@Z @ 0x1801B67BC (--0-$unordered_map@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@W4ClickForceVal.c)
 */

// Hidden C++ exception states: #wind=3
int SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue__()
{
  __int64 v0; // rdx
  int v2; // [rsp+20h] [rbp-59h] BYREF
  int v3; // [rsp+24h] [rbp-55h] BYREF
  int v4; // [rsp+28h] [rbp-51h] BYREF
  _QWORD v5[2]; // [rsp+30h] [rbp-49h] BYREF
  _BYTE v6[40]; // [rsp+40h] [rbp-39h] BYREF
  _BYTE v7[40]; // [rsp+68h] [rbp-11h] BYREF
  _BYTE v8[40]; // [rsp+90h] [rbp+17h] BYREF
  char v9; // [rsp+B8h] [rbp+3Fh] BYREF

  v2 = 0;
  std::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue>::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue>(
    v6,
    L"SystemSettings_Input_Touch_ClickForce_Light",
    &v2);
  v3 = 50;
  std::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue>::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue>(
    v7,
    v0,
    &v3);
  v4 = 100;
  std::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue>::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue>(
    v8,
    L"SystemSettings_Input_Touch_ClickForce_Heavy",
    &v4);
  v5[0] = v6;
  v5[1] = &v9;
  std::unordered_map<std::wstring,enum SystemSettings::Input::ClickForceValue>::unordered_map<std::wstring,enum SystemSettings::Input::ClickForceValue>(
    &unk_1803AA250,
    v5);
  `eh vector destructor iterator'(
    v6,
    0x28uLL,
    3uLL,
    std::pair<std::wstring,_SP_DEVINFO_DATA>::~pair<std::wstring,_SP_DEVINFO_DATA>);
  return atexit(SystemSettings::Input::_dynamic_atexit_destructor_for__clickForceStringToValue__);
}
