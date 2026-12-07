/*
 * XREFs of ?Cleanup@VirtualDesktopGestureHandler@@UEAAXI@Z
 * Callers:
 *     ?CancelSwipe@VirtualDesktopGestureHandler@@UEAAJXZ
 *     ?CancelTouchSwipe@VirtualDesktopGestureHandler@@UEAAJXZ
 *     ?FinishSwipe@VirtualDesktopGestureHandler@@UEAAJHHHHI@Z
 *     ?FinishTouchSwipe@VirtualDesktopGestureHandler@@UEAAJAEBUTouchSwipeArgs@@@Z
 *     ?InitializeContext@VirtualDesktopGestureHandler@@AEAAJI@Z
 *     wil::details::ScopeExitFn__lambda_3d7c6052776e449ee79b0dcdf0826247___::_ScopeExitFn__lambda_3d7c6052776e449ee79b0dcdf0826247___
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ?RemoveAll@?$CTSimpleArray@V?$ComPtr@VVirtualDesktopGestureWindow@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@VVirtualDesktopGestureWindow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@VVirtualDesktopGestureWindow@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@VVirtualDesktopGestureWindow@@@WRL@Microsoft@@@@@@QEAAXXZ
 *     ?reset@?$unique_ptr@VVirtualDesktopGestureContext@@U?$default_delete@VVirtualDesktopGestureContext@@@wistd@@@wistd@@QEAAXPEAVVirtualDesktopGestureContext@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
void __fastcall VirtualDesktopGestureHandler::Cleanup(VirtualDesktopGestureHandler *this, int a2)
{
  VirtualDesktopGestureContext **v2; // rdi
  __int64 v3; // rax
  void (__fastcall ***v4)(_QWORD, GUID *, __int64 *); // rcx
  void (__fastcall **v5)(_QWORD, GUID *, __int64 *); // rax
  VirtualDesktopGestureContext *v6; // rsi
  __int64 v7; // rbx
  __int64 v8; // rbp
  __int64 v9; // [rsp+30h] [rbp+8h] BYREF

  v2 = (VirtualDesktopGestureContext **)((char *)this + 72);
  v3 = *((_QWORD *)this + 9);
  if ( v3 && (!a2 || a2 == *(_DWORD *)(v3 + 188)) )
  {
    v9 = 0LL;
    v4 = (void (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 2);
    v5 = *v4;
    v9 = 0LL;
    (*v5)(v4, &GUID_95bb3d6c_9eba_40cc_af4d_1a3255717d9d, &v9);
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v9 + 328LL))(v9, 0LL);
    v6 = *v2;
    v7 = *((_QWORD *)*v2 + 10);
    v8 = v7 + 8LL * *((_QWORD *)*v2 + 11);
    while ( v7 != v8 )
    {
      DestroyWindow(*(HWND *)(*(_QWORD *)v7 + 8LL));
      v7 += 8LL;
    }
    CTSimpleArray<Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<VirtualDesktopGestureWindow>>>::RemoveAll((__int64)v6 + 80);
    wistd::unique_ptr<VirtualDesktopGestureContext,wistd::default_delete<VirtualDesktopGestureContext>>::reset(v2, 0LL);
    wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>(&v9);
  }
}
