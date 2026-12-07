/*
 * XREFs of ??$?0AEAY0CN@$$CBGW4ClickForceValue@Input@SystemSettings@@$0A@@?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@QEAA@AEAY0CN@$$CBG$$QEAW4ClickForceValue@Input@SystemSettings@@@Z
 * Callers:
 *     SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue__
 *     SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___0
 *     SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___1
 *     SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___2
 *     SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___3
 *     SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___4
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z
 */

__int64 __fastcall std::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue>::pair<std::wstring const,enum SystemSettings::Input::ClickForceValue>(
        __int64 a1,
        __int64 a2,
        _DWORD *a3)
{
  std::wstring::wstring(a1, (__int64)L"SystemSettings_Input_Touch_ClickForce_Medium");
  *(_DWORD *)(a1 + 32) = *a3;
  return a1;
}
