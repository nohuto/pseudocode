/*
 * XREFs of ?_ReconcileViewWithVisibility@CTaskWindow@@AEAAXXZ
 * Callers:
 *     ?Reinitialize@CTaskWindow@@UEAAJAEBUTASKWINDOW_REINIT_DATA@@@Z
 *     ?SetVisibility@CTaskWindow@@UEAAXW4ViewVisibilityState@@@Z
 * Callees:
 *     ??$As@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@?$ComPtr@UIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIViewResourcePolicies@ViewManagerInterop@Shell@Internal@Windows@@@WRL@Microsoft@@@Details@12@@Z
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?s_UpdateNavigationLevel@CTaskWindow@@CAXPEAUIImmersiveApplicationInternal@@PEAUTASK_WINDOW@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall CTaskWindow::_ReconcileViewWithVisibility(CTaskWindow *this)
{
  int v2; // eax
  wil::details::in1diag3 *v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  __int64 v7; // [rsp+30h] [rbp+8h] BYREF

  if ( *((_QWORD *)this + 7) )
  {
    CTaskWindow::s_UpdateNavigationLevel(
      *((struct IImmersiveApplicationInternal **)this + 17),
      (CTaskWindow *)((char *)this + 40));
    v7 = 0LL;
    v2 = Microsoft::WRL::ComPtr<Windows::Internal::Shell::ViewManagerInterop::IViewWrapper>::As<Windows::Internal::Shell::ViewManagerInterop::IViewResourcePolicies>(
           (__int64 (__fastcall ****)(__int64, int *, __int64))this + 7,
           &v7);
    v3 = retaddr;
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(__int64, bool))(*(_QWORD *)v7 + 88LL))(v7, *((_DWORD *)this + 32) == 2);
      v3 = retaddr;
      if ( v2 >= 0 )
      {
LABEL_5:
        v5 = v7;
        if ( v7 )
        {
          v7 = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
        }
        return;
      }
      v4 = 1181LL;
    }
    else
    {
      v4 = 1177LL;
    }
    wil::details::in1diag3::_Log_Hr(
      v3,
      v4,
      (__int64)"pcshell\\twinui\\appmanager\\lib\\taskwindow.cpp",
      (const char *)(unsigned int)v2);
    goto LABEL_5;
  }
}
