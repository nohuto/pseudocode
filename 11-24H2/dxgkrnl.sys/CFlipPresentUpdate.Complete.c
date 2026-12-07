/*
 * XREFs of ?Complete@CFlipPresentUpdate@@UEAAXXZ
 * Callers:
 *     ?Complete@CFlipManagerToken@@UEAAXXZ
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ProcessCompletedProducerPresentUpdate@CFlipManager@@QEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

void __fastcall CFlipPresentUpdate::Complete(CFlipPresentUpdate *this)
{
  __int64 v1; // rbx

  v1 = *((_QWORD *)this + 1);
  *((_QWORD *)this + 1) = 0LL;
  if ( (int)CPushLock::AcquireLockExclusive((PULONG_PTR)(v1 + 40)) >= 0 )
  {
    CFlipManager::ProcessCompletedProducerPresentUpdate((PRKEVENT *)(v1 + 32), this);
    CPushLock::ReleaseLock((PULONG_PTR)(v1 + 40));
  }
  ObfDereferenceObject((PVOID)v1);
}
