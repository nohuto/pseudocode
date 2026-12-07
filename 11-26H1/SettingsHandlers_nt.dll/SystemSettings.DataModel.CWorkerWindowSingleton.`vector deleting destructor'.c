/*
 * XREFs of ??_ECWorkerWindowSingleton@DataModel@SystemSettings@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CWorkerWindowSingleton@DataModel@SystemSettings@@UEAA@XZ
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z
 */

void **__fastcall SystemSettings::DataModel::CWorkerWindowSingleton::`vector deleting destructor'(void **this, char a2)
{
  SystemSettings::DataModel::CWorkerWindowSingleton::~CWorkerWindowSingleton(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
