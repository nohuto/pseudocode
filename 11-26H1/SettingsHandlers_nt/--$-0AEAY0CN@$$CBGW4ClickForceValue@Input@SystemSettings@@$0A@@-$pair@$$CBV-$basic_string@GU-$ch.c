/*
 * XREFs of ??$?0AEAY0CN@$$CBGW4ClickForceValue@Input@SystemSettings@@$0A@@?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4ClickForceValue@Input@SystemSettings@@@std@@QEAA@AEAY0CN@$$CBG$$QEAW4ClickForceValue@Input@SystemSettings@@@Z @ 0x1801B6114
 * Callers:
 *     SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue__ @ 0x1800089B0 (SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue__.c)
 *     SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___0 @ 0x180008A80 (SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue___0.c)
 *     SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___1 @ 0x180008B50 (SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue___1.c)
 *     SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___2 @ 0x180008C60 (SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue___2.c)
 *     SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___3 @ 0x180008DF0 (SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue___3.c)
 *     SystemSettings::Input::_dynamic_initializer_for__clickForceStringToValue___4 @ 0x180008EC0 (SystemSettings--Input--_dynamic_initializer_for__clickForceStringToValue___4.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x18001F704 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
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
