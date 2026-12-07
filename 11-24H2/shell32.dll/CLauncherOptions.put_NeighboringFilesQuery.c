/*
 * XREFs of ?put_NeighboringFilesQuery@CLauncherOptions@@UEAAJPEAUIStorageFileQueryResult@Search@Storage@Windows@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?LockExclusive@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockExclusive@Details@234@PEAU_RTL_SRWLOCK@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CLauncherOptions::put_NeighboringFilesQuery(
        RTL_SRWLOCK *this,
        struct Windows::Storage::Search::IStorageFileQueryResult *a2)
{
  PVOID Ptr; // rcx
  struct Windows::Storage::Search::IStorageFileQueryResult *v6; // [rsp+30h] [rbp+8h] BYREF
  PSRWLOCK SRWLock; // [rsp+38h] [rbp+10h] BYREF

  Microsoft::WRL::Wrappers::SRWLock::LockExclusive(&SRWLock, this + 13);
  if ( this[20].Ptr != a2 )
  {
    v6 = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v6);
    Ptr = this[20].Ptr;
    this[20].Ptr = a2;
    if ( Ptr )
    {
      (*(void (__fastcall **)(PVOID))(*(_QWORD *)Ptr + 16LL))(Ptr);
    }
  }
  if ( SRWLock )
  {
    ReleaseSRWLockExclusive(SRWLock);
  }
  return 0LL;
}
