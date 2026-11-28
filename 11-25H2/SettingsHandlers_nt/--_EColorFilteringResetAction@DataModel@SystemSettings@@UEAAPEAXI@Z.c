/*
 * XREFs of ??_EColorFilteringResetAction@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800AF260
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1ColorFilteringResetAction@DataModel@SystemSettings@@UEAA@XZ @ 0x1800ADE20 (--1ColorFilteringResetAction@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::ColorFilteringResetAction *__fastcall SystemSettings::DataModel::ColorFilteringResetAction::`vector deleting destructor'(
        SystemSettings::DataModel::ColorFilteringResetAction *this,
        char a2)
{
  SystemSettings::DataModel::ColorFilteringResetAction::~ColorFilteringResetAction(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
