/*
 * XREFs of ?DeactivateDisabledRemoteDesktop@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@@Z
 * Callers:
 *     ?DisableCloudPC@CloudPCComponent@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUhstring@6@00@Z
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?DeactivateRemoteDesktop@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUguid@6@@Z
 *     ?Get@RemoteDesktopCollection@implementation@Shell@Internal@Windows@winrt@@QEAA?AU?$com_ptr@UIVirtualDesktop@@@6@AEBUhstring@6@@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::DeactivateDisabledRemoteDesktop(
        winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager *this,
        const struct winrt::hstring *a2)
{
  RTL_SRWLOCK **v4; // rax
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // r9
  __int64 v8; // [rsp+20h] [rbp-40h] BYREF
  _BYTE v9[8]; // [rsp+28h] [rbp-38h] BYREF
  std::_Ref_count_base *v10; // [rsp+30h] [rbp-30h]
  __m128i v11; // [rsp+38h] [rbp-28h] BYREF
  __m128i v12; // [rsp+48h] [rbp-18h] BYREF

  v4 = (RTL_SRWLOCK **)(*(__int64 (__fastcall **)(_QWORD, _BYTE *))(**((_QWORD **)this + 5) + 104LL))(
                         *((_QWORD *)this + 5),
                         v9);
  winrt::Windows::Internal::Shell::implementation::RemoteDesktopCollection::Get(*v4, &v8, (__int64 *)a2);
  if ( v10 )
  {
    std::_Ref_count_base::_Decref(v10);
  }
  v5 = v8;
  if ( v8 )
  {
    v11 = 0LL;
    (*(void (__fastcall **)(__int64, __m128i *))(*(_QWORD *)v8 + 32LL))(v8, &v11);
    v12 = v11;
    winrt::Windows::Internal::Shell::implementation::RemoteSessionWindowManager::DeactivateRemoteDesktop(
      this,
      &v12,
      v6,
      v7);
  }
  if ( v5 )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref(&v8);
  }
}
