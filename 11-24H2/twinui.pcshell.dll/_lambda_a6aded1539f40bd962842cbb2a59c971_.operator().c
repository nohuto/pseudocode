/*
 * XREFs of _lambda_a6aded1539f40bd962842cbb2a59c971_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a6aded1539f40bd962842cbb2a59c971___::Run
 * Callees:
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_a6aded1539f40bd962842cbb2a59c971_::operator()(__int64 a1)
{
  RTL_SRWLOCK *v2; // rdi
  __int64 (__fastcall *v3)(RTL_SRWLOCK *, HWND, struct IApplicationView **); // rsi
  HWND v4; // rdx
  __int64 result; // rax
  __int64 (__fastcall *v6)(RTL_SRWLOCK *, CWin32ApplicationView *, unsigned int, __int64); // rax
  struct IApplicationView *v7; // rcx
  struct IApplicationView *v8; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(RTL_SRWLOCK **)a1;
  v8 = 0LL;
  v3 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HWND, struct IApplicationView **))*((_QWORD *)v2->Ptr + 6);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v8);
  v4 = *(HWND *)(a1 + 8);
  if ( v3 == CApplicationViewManager::GetViewForHwnd )
  {
    result = CApplicationViewManager::GetViewForHwnd(v2, v4, &v8);
  }
  else
  {
    result = v3(v2, v4, &v8);
  }
  if ( (int)result >= 0 )
  {
    v6 = (__int64 (__fastcall *)(RTL_SRWLOCK *, CWin32ApplicationView *, unsigned int, __int64))*((_QWORD *)v2->Ptr + 21);
    if ( v6 == CApplicationViewManager::RaiseApplicationViewChanged )
    {
      result = CApplicationViewManager::RaiseApplicationViewChanged(v2, v8, 5u, 0LL);
    }
    else
    {
      result = ((__int64 (__fastcall *)(RTL_SRWLOCK *, struct IApplicationView *, __int64))v6)(v2, v8, 5LL);
    }
  }
  v7 = v8;
  if ( v8 )
  {
    v8 = 0LL;
    return (*(__int64 (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v7 + 16LL))(v7);
  }
  return result;
}
