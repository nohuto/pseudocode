/*
 * XREFs of _lambda_27b09a4b46f96ab93197e8da1c0bc3e3_::operator()
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_27b09a4b46f96ab93197e8da1c0bc3e3___::Run
 * Callees:
 *     ?GetApplicationView@CClassicWindow@@UEBAAEBV?$ComPtr@UIApplicationView@@@WRL@Microsoft@@XZ
 *     ?RemoveApplicationView@CApplicationViewManager@@UEAAJPEAUIApplicationView@@W4REMOVE_APPLICATION_VIEW_OPTIONS@@@Z
 *     ?SetApplicationView@CClassicWindow@@UEAAXPEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall lambda_27b09a4b46f96ab93197e8da1c0bc3e3_::operator()(__int64 a1)
{
  RTL_SRWLOCK *v1; // rdi
  __int64 v3; // rcx
  __int64 (*v4)(void); // rax
  _QWORD *ApplicationView; // rax
  unsigned int v6; // esi
  __int64 (__fastcall *v7)(RTL_SRWLOCK *, CWin32ApplicationView *, int); // rbp
  CWin32ApplicationView *v8; // rdx
  CClassicWindow *v9; // rcx
  void (__fastcall *v10)(CClassicWindow *, struct IApplicationView *); // rax

  v1 = *(RTL_SRWLOCK **)a1;
  v3 = *(_QWORD *)(a1 + 8);
  v4 = *(__int64 (**)(void))(*(_QWORD *)v3 + 232LL);
  if ( (char *)v4 == (char *)CClassicWindow::GetApplicationView )
  {
    ApplicationView = (_QWORD *)CClassicWindow::GetApplicationView(v3);
  }
  else
  {
    ApplicationView = (_QWORD *)v4();
  }
  if ( *ApplicationView )
  {
    v6 = *(_DWORD *)(a1 + 16);
    v7 = (__int64 (__fastcall *)(RTL_SRWLOCK *, CWin32ApplicationView *, int))*((_QWORD *)v1->Ptr + 17);
    v8 = *(CWin32ApplicationView **)(*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 8) + 232LL))(*(_QWORD *)(a1 + 8));
    if ( v7 == CApplicationViewManager::RemoveApplicationView )
    {
      CApplicationViewManager::RemoveApplicationView(v1, v8, v6);
    }
    else
    {
      v7(v1, v8, v6);
    }
    if ( !*(_DWORD *)(a1 + 16) )
    {
      v9 = *(CClassicWindow **)(a1 + 8);
      v10 = *(void (__fastcall **)(CClassicWindow *, struct IApplicationView *))(*(_QWORD *)v9 + 224LL);
      if ( v10 == CClassicWindow::SetApplicationView )
      {
        CClassicWindow::SetApplicationView(v9, 0LL);
      }
      else
      {
        v10(v9, 0LL);
      }
    }
  }
}
