/*
 * XREFs of ?Release@CRadioInstance@DataModel@SystemSettings@@W7EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@ThemeSettingItem@Personalization@SystemSettings@@UEAAKXZ
 */

__int64 __fastcall SystemSettings::DataModel::CRadioInstance::Release(__int64 a1, volatile int *a2)
{
  return SystemSettings::Personalization::ThemeSettingItem::Release(a1 - 8, a2);
}
