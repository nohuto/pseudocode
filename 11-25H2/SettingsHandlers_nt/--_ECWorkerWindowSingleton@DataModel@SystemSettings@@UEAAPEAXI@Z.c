/*
 * XREFs of ??_ECWorkerWindowSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z @ 0x180224AD0
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWorkerWindowSingleton@DataModel@SystemSettings@@UEAA@XZ @ 0x18003B59C (--1CWorkerWindowSingleton@DataModel@SystemSettings@@UEAA@XZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x18005D988 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

SystemSettings::DataModel::CWorkerWindowSingleton *__fastcall SystemSettings::DataModel::CWorkerWindowSingleton::`vector deleting destructor'(
        SystemSettings::DataModel::CWorkerWindowSingleton *this,
        char a2)
{
  SystemSettings::DataModel::CWorkerWindowSingleton::~CWorkerWindowSingleton(this);
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
