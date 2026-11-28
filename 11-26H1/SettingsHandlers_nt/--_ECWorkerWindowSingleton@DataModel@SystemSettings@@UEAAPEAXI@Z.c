/*
 * XREFs of ??_ECWorkerWindowSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x1801CADE0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18000CB10 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     ??1CWorkerWindowSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x1801CAD48 (--1CWorkerWindowSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 */

void **__fastcall SystemSettings::DataModel::CWorkerWindowSingleton::`vector deleting destructor'(void **this, char a2)
{
  SystemSettings::DataModel::CWorkerWindowSingleton::~CWorkerWindowSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
