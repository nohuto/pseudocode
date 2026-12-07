/*
 * XREFs of ??_EColorFilteringResetAction@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1ColorFilteringResetAction@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

SystemSettings::DataModel::ColorFilteringResetAction *__fastcall SystemSettings::DataModel::ColorFilteringResetAction::`vector deleting destructor'(
        SystemSettings::DataModel::ColorFilteringResetAction *this,
        char a2)
{
  SystemSettings::DataModel::ColorFilteringResetAction::~ColorFilteringResetAction(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
