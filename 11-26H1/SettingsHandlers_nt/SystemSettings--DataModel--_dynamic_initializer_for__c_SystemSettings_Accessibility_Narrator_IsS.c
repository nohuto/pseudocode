/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Accessibility_Narrator_IsScriptingEnabled__ @ 0x1800057A0
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAutoDownloadDisabled@DataModel@SystemSettings@@YA_NXZ @ 0x180086FCC (-IsAutoDownloadDisabled@DataModel@SystemSettings@@YA_NXZ.c)
 */

const wchar_t *__fastcall SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Accessibility_Narrator_IsScriptingEnabled__(
        SystemSettings::DataModel *a1)
{
  bool IsAutoDownloadDisabled; // al
  const wchar_t *result; // rax

  IsAutoDownloadDisabled = SystemSettings::DataModel::IsAutoDownloadDisabled(a1);
  dword_1803A53F0 = 3;
  byte_1803A5408 = !IsAutoDownloadDisabled;
  qword_1803A53F8 = (__int64)SystemSettings::DataModel::CNarratorScriptingRegBoolSetting::CreateInstance;
  qword_1803A5410 = (__int64)&unk_1803A50B0;
  qword_1803A5420 = (__int64)L"Software\\Microsoft\\Narrator\\NoRoam";
  result = L"ScriptingEnabled";
  qword_1803A5428 = (__int64)L"ScriptingEnabled";
  qword_1803A5400 = 0LL;
  qword_1803A5418 = -2147483647LL;
  return result;
}
