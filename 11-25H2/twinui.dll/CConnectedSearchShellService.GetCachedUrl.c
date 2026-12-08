/*
 * XREFs of ?GetCachedUrl@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

__int64 __fastcall CConnectedSearchShellService::GetCachedUrl(
        CConnectedSearchShellService *this,
        unsigned __int16 **a2)
{
  unsigned int v4; // edi
  RTL_SRWLOCK *v6; // [rsp+30h] [rbp+8h] BYREF

  v4 = 0;
  *a2 = 0LL;
  Microsoft::WRL::Wrappers::SRWLock::LockShared(&v6, (RTL_SRWLOCK *)this + 75);
  if ( *((_QWORD *)this + 77) )
  {
    v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (RTL_SRWLOCK *)this + 77,
           a2);
  }
  Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v6);
  return v4;
}
