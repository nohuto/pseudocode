/*
 * XREFs of SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Accessibility_Narrator_FindAndDownloadScripts__ @ 0x180005720
 * Callers:
 *     <none>
 * Callees:
 *     ?IsAutoDownloadDisabled@DataModel@SystemSettings@@YA_NXZ @ 0x180086FCC (-IsAutoDownloadDisabled@DataModel@SystemSettings@@YA_NXZ.c)
 */

const wchar_t *__fastcall SystemSettings::DataModel::_dynamic_initializer_for__c_SystemSettings_Accessibility_Narrator_FindAndDownloadScripts__(
        SystemSettings::DataModel *a1)
{
  bool IsAutoDownloadDisabled; // al
  const wchar_t *result; // rax

  IsAutoDownloadDisabled = SystemSettings::DataModel::IsAutoDownloadDisabled(a1);
  dword_1803A5430 = 3;
  byte_1803A5448 = !IsAutoDownloadDisabled;
  qword_1803A5438 = (__int64)SystemSettings::DataModel::CNarratorScriptingRegBoolSetting::CreateInstance;
  qword_1803A5450 = (__int64)&unk_1803A50B0;
  qword_1803A5460 = (__int64)L"Software\\Microsoft\\Narrator\\NoRoam";
  result = L"CheckForScriptsEnabled";
  qword_1803A5468 = (__int64)L"CheckForScriptsEnabled";
  qword_1803A5440 = 0LL;
  qword_1803A5458 = -2147483647LL;
  return result;
}
