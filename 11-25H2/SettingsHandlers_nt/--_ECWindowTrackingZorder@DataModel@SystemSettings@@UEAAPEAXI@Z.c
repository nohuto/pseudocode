/*
 * XREFs of ??_ECWindowTrackingZorder@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800C0CB0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CWindowTrackingZorder@DataModel@SystemSettings@@UEAA@XZ @ 0x1800C04E0 (--1CWindowTrackingZorder@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CWindowTrackingZorder *__fastcall SystemSettings::DataModel::CWindowTrackingZorder::`vector deleting destructor'(
        SystemSettings::DataModel::CWindowTrackingZorder *this,
        char a2)
{
  SystemSettings::DataModel::CWindowTrackingZorder::~CWindowTrackingZorder(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
