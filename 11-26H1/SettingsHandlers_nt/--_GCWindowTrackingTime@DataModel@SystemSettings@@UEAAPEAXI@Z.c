/*
 * XREFs of ??_GCWindowTrackingTime@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18006B990
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CWindowTrackingTime@DataModel@SystemSettings@@UEAA@XZ @ 0x18006B23C (--1CWindowTrackingTime@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CWindowTrackingTime *__fastcall SystemSettings::DataModel::CWindowTrackingTime::`scalar deleting destructor'(
        SystemSettings::DataModel::CWindowTrackingTime *this,
        char a2)
{
  SystemSettings::DataModel::CWindowTrackingTime::~CWindowTrackingTime(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
