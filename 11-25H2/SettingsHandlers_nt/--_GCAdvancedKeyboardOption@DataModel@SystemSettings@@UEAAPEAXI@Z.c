/*
 * XREFs of ??_GCAdvancedKeyboardOption@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180121E10
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAA@XZ @ 0x180121CC8 (--1CAdvancedKeyboardOption@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CAdvancedKeyboardOption *__fastcall SystemSettings::DataModel::CAdvancedKeyboardOption::`scalar deleting destructor'(
        SystemSettings::DataModel::CAdvancedKeyboardOption *this,
        char a2)
{
  SystemSettings::DataModel::CAdvancedKeyboardOption::~CAdvancedKeyboardOption(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
