/*
 * XREFs of ?Invoke@CImageDownloader@@UEAAJPEBG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall CImageDownloader::Invoke(RTL_SRWLOCK *this, const unsigned __int16 *a2)
{
  PVOID Ptr; // rcx
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v6, this + 8);
  Ptr = this[12].Ptr;
  if ( Ptr )
  {
    (*(void (__fastcall **)(PVOID, const unsigned __int16 *))(*(_QWORD *)Ptr + 24LL))(Ptr, a2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
  return 0LL;
}
