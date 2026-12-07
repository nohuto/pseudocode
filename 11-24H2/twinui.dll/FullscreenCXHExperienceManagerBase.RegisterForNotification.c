/*
 * XREFs of ?RegisterForNotification@FullscreenCXHExperienceManagerBase@@UEAAJPEAUIFullscreenCloudExperienceManagerNotification@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

__int64 __fastcall FullscreenCXHExperienceManagerBase::RegisterForNotification(
        RTL_SRWLOCK *this,
        struct IFullscreenCloudExperienceManagerNotification *a2)
{
  struct IFullscreenCloudExperienceManagerNotification *Ptr; // [rsp+30h] [rbp+8h] BYREF
  RTL_SRWLOCK *v6; // [rsp+38h] [rbp+10h] BYREF

  wil::AcquireSRWLockExclusive(&v6, this + 8);
  if ( this[9].Ptr != a2 )
  {
    Ptr = a2;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&Ptr);
    Ptr = (struct IFullscreenCloudExperienceManagerNotification *)this[9].Ptr;
    this[9].Ptr = a2;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&Ptr);
  }
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v6);
  return 0LL;
}
