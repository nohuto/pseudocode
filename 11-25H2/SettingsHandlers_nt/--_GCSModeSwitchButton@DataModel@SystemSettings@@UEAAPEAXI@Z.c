/*
 * XREFs of ??_GCSModeSwitchButton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180103C10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSModeSwitchButton@DataModel@SystemSettings@@UEAA@XZ @ 0x18010399C (--1CSModeSwitchButton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSModeSwitchButton *__fastcall SystemSettings::DataModel::CSModeSwitchButton::`scalar deleting destructor'(
        SystemSettings::DataModel::CSModeSwitchButton *this,
        char a2)
{
  SystemSettings::DataModel::CSModeSwitchButton::~CSModeSwitchButton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
