/*
 * XREFs of ??_GPowerMode@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x1801EE800
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1PowerMode@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801EE3F0 (--1PowerMode@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::PowerMode *__fastcall SystemSettings::ContinuumSetting::PowerMode::`scalar deleting destructor'(
        SystemSettings::ContinuumSetting::PowerMode *this,
        char a2)
{
  SystemSettings::ContinuumSetting::PowerMode::~PowerMode(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
