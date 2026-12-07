/*
 * XREFs of ?GetPreferDomain@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_EnsureCommonComponentsInitialized@CConnectedSearchShellService@@AEAAJXZ
 *     ?CopyTo@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAJPEAPEAG@Z
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

__int64 __fastcall CConnectedSearchShellService::GetPreferDomain(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  int v4; // edi
  PVOID Ptr; // rbx
  _WORD *v6; // rax
  RTL_SRWLOCK *v8; // [rsp+30h] [rbp+8h] BYREF

  *a2 = 0LL;
  v4 = CConnectedSearchShellService::_EnsureCommonComponentsInitialized(this - 17);
  if ( v4 >= 0 )
  {
    Ptr = this[16].Ptr;
    *a2 = 0LL;
    v4 = 0;
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v8, (RTL_SRWLOCK *)Ptr + 14);
    v6 = (_WORD *)*((_QWORD *)Ptr + 15);
    if ( v6 && *v6 )
    {
      v4 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
             (__int64 *)Ptr + 15,
             a2);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v8);
  }
  return (unsigned int)v4;
}
