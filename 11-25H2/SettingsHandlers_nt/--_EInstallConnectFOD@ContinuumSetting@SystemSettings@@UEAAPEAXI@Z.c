/*
 * XREFs of ??_EInstallConnectFOD@ContinuumSetting@SystemSettings@@UEAAPEAXI@Z @ 0x180246B30
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAA@XZ @ 0x180246620 (--1InstallConnectFOD@ContinuumSetting@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::ContinuumSetting::InstallConnectFOD *__fastcall SystemSettings::ContinuumSetting::InstallConnectFOD::`vector deleting destructor'(
        SystemSettings::ContinuumSetting::InstallConnectFOD *this,
        char a2)
{
  SystemSettings::ContinuumSetting::InstallConnectFOD::~InstallConnectFOD(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
