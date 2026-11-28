/*
 * XREFs of ?GetValueString@CCustomDictionaryUsageInfoString@SpeechPrivacy@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180130340
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::SpeechPrivacy::CCustomDictionaryUsageInfoString::GetValueString(
        SystemSettings::SpeechPrivacy::CCustomDictionaryUsageInfoString *this,
        HSTRING *a2,
        HSTRING *a3)
{
  wchar_t *v3; // rcx

  v3 = L"SystemSettings_Privacy_UsageInformation_On";
  if ( !byte_18041DD18 )
    v3 = L"SystemSettings_Privacy_UsageInformation_Off";
  return SystemSettings::DataModel::GetResourceStringById((SystemSettings::DataModel *)v3, a2, a3);
}
