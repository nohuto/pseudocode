/*
 * XREFs of ?Pending@CFlipPresentUpdate@@UEAAXXZ
 * Callers:
 *     ?Pending@CFlipManagerToken@@UEAAXXZ
 * Callees:
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ProcessPendingProducerPresentUpdate@CFlipManager@@QEAAXPEAVCFlipPresentUpdate@@@Z
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

void __fastcall CFlipPresentUpdate::Pending(CFlipPresentUpdate *this)
{
  __int64 v1; // rdi

  v1 = *((_QWORD *)this + 1);
  if ( (int)CPushLock::AcquireLockExclusive((PULONG_PTR)(v1 + 40)) >= 0 )
  {
    CFlipManager::ProcessPendingProducerPresentUpdate((CFlipManager *)(v1 + 32), this);
    CPushLock::ReleaseLock((PULONG_PTR)(v1 + 40));
  }
}
