/*
 * XREFs of ?get_IsApplicable@JapaneseIme_NewImeSettingDescription@DataModel@SystemSettings@@UEAAJPEAE@Z @ 0x18015B550
 * Callers:
 *     <none>
 * Callees:
 *     ?ShouldShowNewImeSettingDescription@CJapaneseIMEData@@QEAA_NXZ @ 0x180155574 (-ShouldShowNewImeSettingDescription@CJapaneseIMEData@@QEAA_NXZ.c)
 */

__int64 __fastcall SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription::get_IsApplicable(
        SystemSettings::DataModel::JapaneseIme_NewImeSettingDescription *this,
        unsigned __int8 *a2)
{
  *a2 = CJapaneseIMEData::ShouldShowNewImeSettingDescription(this);
  return 0LL;
}
