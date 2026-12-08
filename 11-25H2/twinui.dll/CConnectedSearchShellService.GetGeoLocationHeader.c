/*
 * XREFs of ?GetGeoLocationHeader@CConnectedSearchShellService@@UEAAJPEAPEAG@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?GetLocationAwarenessSetting@CConnectedSearchShellService@@UEAAJPEAHPEAW4SETTINGS_ENFORCEMENT_LEVEL@@@Z
 *     ?InitializeFormat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEAAJPEBGZZ
 *     ?InternalUnlock@SyncLockShared@Details@Wrappers@WRL@Microsoft@@AEAAXXZ
 *     ?LockShared@SRWLock@Wrappers@WRL@Microsoft@@SA?AVSyncLockShared@Details@234@PEAU_RTL_SRWLOCK@@@Z
 */

__int64 __fastcall CConnectedSearchShellService::GetGeoLocationHeader(RTL_SRWLOCK *this, unsigned __int16 **a2)
{
  int LocationAwarenessSetting; // edi
  PVOID Ptr; // xmm0_8
  unsigned __int16 *Reserved1; // rax
  HSTRING_HEADER v8; // [rsp+30h] [rbp-20h] BYREF
  RTL_SRWLOCK *v9; // [rsp+60h] [rbp+10h] BYREF

  *a2 = 0LL;
  LODWORD(v9) = 0;
  LocationAwarenessSetting = CConnectedSearchShellService::GetLocationAwarenessSetting(
                               (CConnectedSearchShellService *)&this[2],
                               (int *)&v9,
                               0LL);
  if ( LocationAwarenessSetting >= 0 && (_DWORD)v9 )
  {
    Microsoft::WRL::Wrappers::SRWLock::LockShared(&v9, this + 54);
    Ptr = this[57].Ptr;
    if ( *(double *)&Ptr > 0.0 )
    {
      memset(&v8, 0, sizeof(v8));
      LocationAwarenessSetting = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::InitializeFormat(
                                   &v8,
                                   L"lat=%f,long=%f,rad=%f",
                                   this[56].Ptr,
                                   this[55].Ptr,
                                   *(double *)&Ptr / 1000.0);
      if ( LocationAwarenessSetting >= 0 )
      {
        Reserved1 = (unsigned __int16 *)v8.Reserved.Reserved1;
        memset(&v8, 0, sizeof(v8));
        *a2 = Reserved1;
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v8);
    }
    Microsoft::WRL::Wrappers::Details::SyncLockShared::InternalUnlock(&v9);
  }
  return (unsigned int)LocationAwarenessSetting;
}
