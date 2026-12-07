/*
 * XREFs of ?Close@LightDismissWatcher@@QEAAXXZ
 * Callers:
 *     ??1LightDismissWatcher@@UEAA@XZ
 *     ?Close@?$produce@ULightDismissWatcher@@UIClosable@Foundation@Windows@winrt@@@impl@winrt@@UEAAHXZ
 *     ?StopWatchingLightDismisses@UnderlayInstance@@AEAAXXZ
 * Callees:
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?clear@?$event@U?$EventHandler@UIInspectable@Foundation@Windows@winrt@@@Foundation@Windows@winrt@@@winrt@@QEAAXXZ
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 */

void __fastcall LightDismissWatcher::Close(RTL_SRWLOCK *this)
{
  RTL_SRWLOCK *v2; // rax
  __int64 Ptr; // rcx
  __int64 v4[3]; // [rsp+20h] [rbp-18h] BYREF
  RTL_SRWLOCK *v5; // [rsp+40h] [rbp+8h] BYREF
  __int64 v6; // [rsp+48h] [rbp+10h] BYREF

  wil::AcquireSRWLockExclusive(&v5, this + 11);
  LOBYTE(this[12].Ptr) = 1;
  v2 = this + 16;
  BYTE3(this[12].Ptr) = 0;
  Ptr = 0LL;
  if ( v4 != (__int64 *)&this[16] )
  {
    Ptr = (__int64)v2->Ptr;
    v2->Ptr = 0LL;
  }
  v6 = Ptr;
  v4[0] = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v4);
  CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v5);
  winrt::event<winrt::Windows::Foundation::EventHandler<winrt::Windows::Foundation::IInspectable>>::clear((__int64)&this[13]);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v6);
}
