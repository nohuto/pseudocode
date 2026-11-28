/*
 * XREFs of ??_ECAltActivationLaunchClient@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x18009B590
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAltActivationLaunchClient@DataModel@SystemSettings@@UEAA@XZ @ 0x18009A80C (--1CAltActivationLaunchClient@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAltActivationLaunchClient *__fastcall SystemSettings::DataModel::CAltActivationLaunchClient::`vector deleting destructor'(
        SystemSettings::DataModel::CAltActivationLaunchClient *this,
        char a2)
{
  SystemSettings::DataModel::CAltActivationLaunchClient::~CAltActivationLaunchClient(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
