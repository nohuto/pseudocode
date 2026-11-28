/*
 * XREFs of ??_ECSModeSwitchHeader@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180103C50
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CSModeSwitchHeader@DataModel@SystemSettings@@UEAA@XZ @ 0x180103A38 (--1CSModeSwitchHeader@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CSModeSwitchHeader *__fastcall SystemSettings::DataModel::CSModeSwitchHeader::`vector deleting destructor'(
        SystemSettings::DataModel::CSModeSwitchHeader *this,
        char a2)
{
  SystemSettings::DataModel::CSModeSwitchHeader::~CSModeSwitchHeader(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
