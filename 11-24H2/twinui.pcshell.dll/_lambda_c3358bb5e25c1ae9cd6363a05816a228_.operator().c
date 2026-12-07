/*
 * XREFs of _lambda_c3358bb5e25c1ae9cd6363a05816a228_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_323d14d606b14d2939124d398e1f4aa2___::Run
 * Callees:
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?RaiseApplicationViewChanged@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall lambda_c3358bb5e25c1ae9cd6363a05816a228_::operator()(HWND *a1, RTL_SRWLOCK *a2)
{
  __int64 (__fastcall *v4)(RTL_SRWLOCK *, HWND, struct IApplicationView **); // rsi
  HWND v5; // rdx
  __int64 result; // rax
  __int64 (__fastcall *v7)(RTL_SRWLOCK *, CWin32ApplicationView *, unsigned int, __int64); // rax
  struct IApplicationView *v8; // rcx
  struct IApplicationView *v9; // [rsp+40h] [rbp+8h] BYREF

  v9 = 0LL;
  v4 = (__int64 (__fastcall *)(RTL_SRWLOCK *, HWND, struct IApplicationView **))*((_QWORD *)a2->Ptr + 6);
  Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)&v9);
  v5 = *a1;
  if ( v4 == CApplicationViewManager::GetViewForHwnd )
  {
    result = CApplicationViewManager::GetViewForHwnd(a2, v5, &v9);
  }
  else
  {
    result = v4(a2, v5, &v9);
  }
  if ( (int)result >= 0 )
  {
    v7 = (__int64 (__fastcall *)(RTL_SRWLOCK *, CWin32ApplicationView *, unsigned int, __int64))*((_QWORD *)a2->Ptr + 21);
    if ( v7 == CApplicationViewManager::RaiseApplicationViewChanged )
    {
      result = CApplicationViewManager::RaiseApplicationViewChanged(a2, v9, 0xDu, 0LL);
    }
    else
    {
      result = ((__int64 (__fastcall *)(RTL_SRWLOCK *, struct IApplicationView *, __int64))v7)(a2, v9, 13LL);
    }
  }
  v8 = v9;
  if ( v9 )
  {
    v9 = 0LL;
    return (*(__int64 (__fastcall **)(struct IApplicationView *))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return result;
}
