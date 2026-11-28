/*
 * XREFs of ??_ECAccountImageSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180229500
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAccountImageSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180053528 (--1CAccountImageSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CAccountImageSingleton *__fastcall SystemSettings::DataModel::CAccountImageSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CAccountImageSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CAccountImageSingleton::~CAccountImageSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
