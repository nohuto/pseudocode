/*
 * XREFs of ??_ECMagnifierFullscreenTouchPanelsSetting@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18004C390
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAA@XZ @ 0x18009139C (--1CInBoxATBoolStateSetting@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CMagnifierFullscreenTouchPanelsSetting *__fastcall SystemSettings::DataModel::CMagnifierFullscreenTouchPanelsSetting::`vector deleting destructor'(
        SystemSettings::DataModel::CMagnifierFullscreenTouchPanelsSetting *this,
        char a2)
{
  SystemSettings::DataModel::CInBoxATBoolStateSetting::~CInBoxATBoolStateSetting(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
