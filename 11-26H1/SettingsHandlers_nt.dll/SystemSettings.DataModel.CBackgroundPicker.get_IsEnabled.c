/*
 * XREFs of ?get_IsEnabled@CBackgroundPicker@DataModel@SystemSettings@@UEAAJPEAE@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?get_IsEnabled@CBackgroundSingleton@Personalization@SystemSettings@@QEAAJPEAE@Z
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CBackgroundPicker::get_IsEnabled(
        SystemSettings::Personalization::CBackgroundSingleton *this,
        bool *a2)
{
  return SystemSettings::Personalization::CBackgroundSingleton::get_IsEnabled(this, a2);
}
