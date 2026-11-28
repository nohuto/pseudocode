/*
 * XREFs of ?GetValueString@CCustomDictionaryUsageInfoString@SpeechPrivacy@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x1800CDCC0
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
  const wchar_t *v3; // rcx

  v3 = L"SystemSettings_Privacy_UsageInformation_On";
  if ( !byte_1803A6E68 )
    v3 = L"SystemSettings_Privacy_UsageInformation_Off";
  return SystemSettings::DataModel::GetResourceStringById((const WCHAR *)v3, a2, a3);
}
