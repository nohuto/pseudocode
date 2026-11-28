/*
 * XREFs of ?GetIids@VoicePackageSetting@Speech@SystemSettings@@WCA@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18006BFB0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall SystemSettings::Speech::VoicePackageSetting::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return SystemSettings::DataModel::CCustomizeCursorSetting::GetIids(
           (SystemSettings::DataModel::CCustomizeCursorSetting *)(a1 - 32),
           a2,
           a3);
}
