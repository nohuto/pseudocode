/*
 * XREFs of ?GetSyncId@FlipManagerTokenObject@@QEAAJPEA_K_N@Z
 * Callers:
 *     ?NotifyPendingFlipManagerPresent@@YAJHU_LUID@@PEAU_D3DKMT_PRESENTHISTORYTOKEN@@@Z
 * Callees:
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 */

__int64 __fastcall FlipManagerTokenObject::GetSyncId(FlipManagerTokenObject *this, unsigned __int64 *a2)
{
  unsigned __int64 v4; // rax

  KeEnterCriticalRegion();
  ExAcquirePushLockSharedEx((PULONG_PTR)this + 11, 0);
  v4 = *((_QWORD *)this + 17);
  *((_QWORD *)this + 17) = 0LL;
  *a2 = v4;
  CPushLock::ReleaseLock((PULONG_PTR)this + 11);
  return 0LL;
}
