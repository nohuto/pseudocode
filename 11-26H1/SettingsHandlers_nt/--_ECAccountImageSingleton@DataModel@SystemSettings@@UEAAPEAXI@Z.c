/*
 * XREFs of ??_ECAccountImageSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801D07F0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CAccountImageSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1801CFD90 (--1CAccountImageSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void **__fastcall SystemSettings::DataModel::CAccountImageSingleton::`vector deleting destructor'(void **this, char a2)
{
  SystemSettings::DataModel::CAccountImageSingleton::~CAccountImageSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
