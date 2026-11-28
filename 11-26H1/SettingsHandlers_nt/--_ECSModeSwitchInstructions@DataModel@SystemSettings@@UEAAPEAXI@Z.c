/*
 * XREFs of ??_ECSModeSwitchInstructions@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1800A97A0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSModeSwitchInstructions@DataModel@SystemSettings@@UEAA@XZ @ 0x1800A95C8 (--1CSModeSwitchInstructions@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSModeSwitchInstructions *__fastcall SystemSettings::DataModel::CSModeSwitchInstructions::`vector deleting destructor'(
        SystemSettings::DataModel::CSModeSwitchInstructions *this,
        char a2)
{
  SystemSettings::DataModel::CSModeSwitchInstructions::~CSModeSwitchInstructions(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
