/*
 * XREFs of ??_EUndeterminedWarning@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x1801EE840
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1UndeterminedWarning@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x1801EE47C (--1UndeterminedWarning@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::UndeterminedWarning *__fastcall SystemSettings::ContinuumSetting::UndeterminedWarning::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::UndeterminedWarning *this,
        char a2)
{
  SystemSettings::ContinuumSetting::UndeterminedWarning::~UndeterminedWarning(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
