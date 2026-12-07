/*
 * XREFs of ?GetIids@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetIids@CCustomizeCursorSetting@DataModel@SystemSettings@@UEAAJPEAKPEAPEAU_GUID@@@Z
 */

__int64 __fastcall SystemSettings::Personalization::LockScreenWidgetDynamicMenuItem::GetIids(
        __int64 a1,
        unsigned int *a2,
        struct _GUID **a3)
{
  return SystemSettings::DataModel::CCustomizeCursorSetting::GetIids(
           (SystemSettings::DataModel::CCustomizeCursorSetting *)(a1 - 24),
           a2,
           a3);
}
