/*
 * XREFs of ??_GCPCSystemWindowsVersionStatus@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F8D70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F8430 (--1CPCSystemWindowsVersionStatus@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPCSystemWindowsVersionStatus *__fastcall SystemSettings::DataModel::CPCSystemWindowsVersionStatus::`scalar deleting destructor'(
        SystemSettings::DataModel::CPCSystemWindowsVersionStatus *this,
        char a2)
{
  SystemSettings::DataModel::CPCSystemWindowsVersionStatus::~CPCSystemWindowsVersionStatus(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
