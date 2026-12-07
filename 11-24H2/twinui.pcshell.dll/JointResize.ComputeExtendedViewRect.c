/*
 * XREFs of ?ComputeExtendedViewRect@JointResize@@AEAA?AUtagRECT@@PEAUIApplicationView@@U2@@Z
 * Callers:
 *     ?OnArrangedWindowResizeStarted@JointResize@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@PEAUIArrangedWindowResizeStartedEventArgs@3456@@Z
 *     ?OnArrangedWindowSizeUpdated@JointResize@@UEAAXUtagRECT@@@Z
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

struct tagRECT *__fastcall JointResize::ComputeExtendedViewRect(
        JointResize *this,
        struct tagRECT *__return_ptr retstr,
        __int64 (__fastcall ***a3)(CWin32ApplicationView *this, struct _GUID *a2, void **a3),
        struct tagRECT *a4)
{
  __int64 (__fastcall **v5)(CWin32ApplicationView *, struct _GUID *, void **); // rax
  int v7; // eax
  struct IApplicationView *v8; // rdx
  __int64 v9; // rbx
  HWND WindowForView; // rax
  int v12[4]; // [rsp+20h] [rbp-38h] BYREF
  tagRECT Rect; // [rsp+30h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]

  *retstr = *a4;
  v5 = *a3;
  *(_OWORD *)v12 = 0LL;
  v7 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **), int *))v5[16])(
         a3,
         v12);
  v9 = 0LL;
  if ( v7 >= 0 )
  {
    WindowForView = ApplicationViewHelpers::GetWindowForView(a3, v8);
    if ( WindowForView )
    {
      Rect = 0LL;
      if ( GetWindowRect(WindowForView, &Rect) )
      {
        do
        {
          *(LONG *)((char *)&retstr->left + v9 * 4) += v12[v9] - *(LONG *)((char *)&Rect.left + v9 * 4);
          ++v9;
        }
        while ( v9 < 4 );
      }
    }
  }
  else
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      751LL,
      (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
      (const char *)(unsigned int)v7);
  }
  return retstr;
}
