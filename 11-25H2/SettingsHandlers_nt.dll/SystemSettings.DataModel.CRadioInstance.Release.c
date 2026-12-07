/*
 * XREFs of ?Release@CRadioInstance@DataModel@SystemSettings@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@ThemeSettingItem@Personalization@SystemSettings@@UEAAKXZ
 */

__int64 __fastcall SystemSettings::DataModel::CRadioInstance::Release(__int64 a1)
{
  return SystemSettings::Personalization::ThemeSettingItem::Release((volatile signed __int64 *)(a1 - 8));
}
