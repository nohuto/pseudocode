/*
 * XREFs of ??_ECPITRSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801021F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CPITRSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x180101E0C (--1CPITRSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

SystemSettings::DataModel::CPITRSingleton *__fastcall SystemSettings::DataModel::CPITRSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CPITRSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CPITRSingleton::~CPITRSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
