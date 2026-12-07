/*
 * XREFs of ?GetOwnerAppView@CApplicationViewManager@@UEAAJPEAUIApplicationView@@PEAPEAU2@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?GetViewForHwnd@CApplicationViewManager@@UEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@VCWin32ApplicationView@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CApplicationViewManager::GetOwnerAppView(
        RTL_SRWLOCK *this,
        __int64 (__fastcall ***a2)(struct IApplicationView *, GUID *, CWin32ApplicationView **),
        struct IApplicationView **a3)
{
  __int64 (__fastcall *v6)(struct IApplicationView *, GUID *, CWin32ApplicationView **); // rbx
  int ViewForHwnd; // eax
  unsigned int v8; // ebx
  __int64 v9; // rdx
  int v10; // eax
  unsigned __int64 v11; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  CWin32ApplicationView *v14; // [rsp+48h] [rbp+10h] BYREF
  HWND v15; // [rsp+58h] [rbp+20h] BYREF

  v14 = 0LL;
  v6 = **a2;
  Microsoft::WRL::ComPtr<CWin32ApplicationView>::InternalRelease(&v14);
  ViewForHwnd = v6((struct IApplicationView *)a2, &GUID_7f1f1216_7a0c_41c2_8dbc_8a7c2d1d11e3, &v14);
  v8 = ViewForHwnd;
  if ( ViewForHwnd < 0 )
  {
    v9 = 695LL;
LABEL_7:
    v11 = (unsigned int)ViewForHwnd;
    goto LABEL_8;
  }
  v15 = 0LL;
  v10 = (*(__int64 (__fastcall **)(_QWORD, HWND *))(**((_QWORD **)v14 + 27) + 48LL))(*((_QWORD *)v14 + 27), &v15);
  v8 = v10;
  if ( v10 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      969LL,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appview.cpp",
      (const char *)(unsigned int)v10);
    v11 = v8;
    v9 = 698LL;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v9,
      (__int64)"pcshell\\twinui\\appviewmanager\\lib\\appviewmanager.cpp",
      (const char *)v11);
    goto LABEL_9;
  }
  ViewForHwnd = CApplicationViewManager::GetViewForHwnd(this - 1, v15, a3);
  v8 = ViewForHwnd;
  if ( ViewForHwnd < 0 )
  {
    v9 = 700LL;
    goto LABEL_7;
  }
LABEL_9:
  Microsoft::WRL::ComPtr<CWin32ApplicationView>::InternalRelease(&v14);
  return v8;
}
