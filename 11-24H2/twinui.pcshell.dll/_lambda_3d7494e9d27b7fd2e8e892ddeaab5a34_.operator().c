/*
 * XREFs of _lambda_3d7494e9d27b7fd2e8e892ddeaab5a34_::operator()
 * Callers:
 *     ?GetNewForegroundViewForDesktopSwitch@CVirtualDesktopForegroundPolicy@@UEAAJPEAUIVirtualDesktop@@PEAPEAUIApplicationView@@PEA_N@Z
 * Callees:
 *     ??4?$ComPtr@UIDWriteTextFormat@@@WRL@Microsoft@@QEAAAEAV012@PEAUIDWriteTextFormat@@@Z
 *     ?GetShowInSwitchers@CWin32ApplicationView@@UEAAJPEAH@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall lambda_3d7494e9d27b7fd2e8e892ddeaab5a34_::operator()(__int64 a1, CWin32ApplicationView *a2)
{
  __int64 v2; // rax
  __int64 (__fastcall *v5)(CWin32ApplicationView *, int *); // rax
  int ShowInSwitchers; // eax
  int v7; // edi
  __int64 v8; // rdx
  __int64 v10; // rax
  __int64 *v11; // rdi
  __int64 v12; // rcx
  int v13; // esi
  __int64 v14; // rdx
  __int64 v15; // rax
  unsigned __int64 v16; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  int v18; // [rsp+58h] [rbp+28h] BYREF
  HWND hWnd; // [rsp+60h] [rbp+30h] BYREF
  unsigned __int64 v20; // [rsp+68h] [rbp+38h] BYREF

  v2 = *(_QWORD *)a2;
  v18 = 0;
  v5 = *(__int64 (__fastcall **)(CWin32ApplicationView *, int *))(v2 + 216);
  if ( v5 == CWin32ApplicationView::GetShowInSwitchers )
  {
    ShowInSwitchers = CWin32ApplicationView::GetShowInSwitchers(a2, &v18);
  }
  else
  {
    ShowInSwitchers = v5(a2, &v18);
  }
  v7 = ShowInSwitchers;
  if ( ShowInSwitchers < 0 )
  {
    v8 = 103LL;
LABEL_6:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
      (const char *)(unsigned int)v7);
    return (unsigned int)v7;
  }
  if ( v18
    && (*(unsigned __int8 (__fastcall **)(_QWORD, CWin32ApplicationView *, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 24LL)
                                                                                  + 24LL))(
         *(_QWORD *)(*(_QWORD *)a1 + 24LL),
         a2,
         **(_QWORD **)(a1 + 8)) )
  {
    v10 = *(_QWORD *)a2;
    hWnd = 0LL;
    v7 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, HWND *))(v10 + 72))(a2, &hWnd);
    if ( v7 < 0 )
    {
      v8 = 108LL;
      goto LABEL_6;
    }
    if ( !IsIconic(hWnd) )
    {
      v11 = (*(unsigned __int8 (__fastcall **)(_QWORD, CWin32ApplicationView *, _QWORD))(**(_QWORD **)(*(_QWORD *)a1 + 24LL)
                                                                                       + 120LL))(
              *(_QWORD *)(*(_QWORD *)a1 + 24LL),
              a2,
              0LL)
          ? *(__int64 **)(a1 + 16)
          : *(__int64 **)(a1 + 24);
      v12 = *v11;
      if ( !*v11 )
      {
        goto LABEL_22;
      }
      v20 = 0LL;
      v13 = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v12 + 184LL))(v12, &v20);
      if ( v13 < 0 )
      {
        v14 = 119LL;
LABEL_18:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          v14,
          (__int64)"pcshell\\twinui\\virtualdesktops\\lib\\virtualdesktopforegroundpolicy.cpp",
          (const char *)(unsigned int)v13);
        return (unsigned int)v13;
      }
      v15 = *(_QWORD *)a2;
      v16 = 0LL;
      v13 = (*(__int64 (__fastcall **)(CWin32ApplicationView *, unsigned __int64 *))(v15 + 184))(a2, &v16);
      if ( v13 < 0 )
      {
        v14 = 122LL;
        goto LABEL_18;
      }
      if ( v16 > v20 )
      {
LABEL_22:
        Microsoft::WRL::ComPtr<IDWriteTextFormat>::operator=(v11, (__int64)a2);
      }
    }
  }
  return 0LL;
}
