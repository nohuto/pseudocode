/*
 * XREFs of ?GetIids@LockScreenWidgetDynamicMenuItem@Personalization@SystemSettings@@WBI@EAAJPEAKPEAPEAU_GUID@@@Z @ 0x18006DBA0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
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
