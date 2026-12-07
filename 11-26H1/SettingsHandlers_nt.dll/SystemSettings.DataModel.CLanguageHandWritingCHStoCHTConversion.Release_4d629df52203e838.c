/*
 * XREFs of ?Release@CLanguageHandWritingCHStoCHTConversion@DataModel@SystemSettings@@WCA@EAAKXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?Release@ThemeSettingItem@Personalization@SystemSettings@@UEAAKXZ
 */

__int64 __fastcall SystemSettings::DataModel::CLanguageHandWritingCHStoCHTConversion::Release(
        __int64 a1,
        volatile int *a2)
{
  return SystemSettings::Personalization::ThemeSettingItem::Release(a1 - 32, a2);
}
