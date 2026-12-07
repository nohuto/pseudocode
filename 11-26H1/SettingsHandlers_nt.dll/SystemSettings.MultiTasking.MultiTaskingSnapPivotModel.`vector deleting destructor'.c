/*
 * XREFs of ??_EMultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MultiTaskingSnapPivotModel@MultiTasking@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

_RTL_CRITICAL_SECTION *__fastcall SystemSettings::MultiTasking::MultiTaskingSnapPivotModel::`vector deleting destructor'(
        _RTL_CRITICAL_SECTION *this,
        char a2)
{
  SystemSettings::MultiTasking::MultiTaskingSnapPivotModel::~MultiTaskingSnapPivotModel(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
