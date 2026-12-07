/*
 * XREFs of ?GetValueString@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@MEAAJPEAPEAUHSTRING__@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_PopulateTabletInfo@CPCSystemPenAndTouchStatus@DataModel@SystemSettings@@AEAAJPEAPEAUHSTRING__@@@Z
 */

// attributes: thunk
__int64 __fastcall SystemSettings::DataModel::CPCSystemPenAndTouchStatus::GetValueString(
        SystemSettings::DataModel::CPCSystemPenAndTouchStatus *this,
        HSTRING *a2)
{
  return SystemSettings::DataModel::CPCSystemPenAndTouchStatus::_PopulateTabletInfo(this, a2);
}
