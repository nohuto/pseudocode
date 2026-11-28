/*
 * XREFs of ??_GCAltActivationInstructions@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800F8A70
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAltActivationInstructions@DataModel@SystemSettings@@UEAA@XZ @ 0x1800F7D28 (--1CAltActivationInstructions@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAltActivationInstructions *__fastcall SystemSettings::DataModel::CAltActivationInstructions::`scalar deleting destructor'(
        SystemSettings::DataModel::CAltActivationInstructions *this,
        char a2)
{
  SystemSettings::DataModel::CAltActivationInstructions::~CAltActivationInstructions(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
