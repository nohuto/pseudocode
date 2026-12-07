/*
 * XREFs of ?OnArrangedWindowBorderEnter@JointResize@@AEAAJPEAUHWND__@@H@Z
 * Callers:
 *     ?OnHitTestPartNotifyEvent@JointResize@@AEAAJPEAUIWindowManagementEvents2@WindowManagementEvents@Shell@Internal@Windows@@AEBUHitTestPartNotifyEventArgs@3456@@Z
 * Callees:
 *     ?CalculateSecondaryViews@JointResize@@AEAAJXZ
 *     ?CreateGhostDivider@JointResize@@AEAAJW4GhostDividerShowFlags@@@Z
 *     ?GetViewForWindow@JointResize@@AEAAJPEAUHWND__@@PEAPEAUIApplicationView@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?InternalRelease@?$ComPtr@UIUnknown@@@WRL@Microsoft@@IEAAKXZ
 *     ?OnArrangedWindowBorderExit@JointResize@@AEAAXXZ
 *     ?RegisterRawInput@JointResize@@AEAAX_N@Z
 *     ?RegisterViewChanges@JointResize@@AEAAX_N@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall JointResize::OnArrangedWindowBorderEnter(JointResize *this, HWND a2, int a3)
{
  char v6; // bp
  __int64 (__fastcall ****v7)(CWin32ApplicationView *, struct _GUID *, void **); // r14
  int ViewForWindow; // eax
  unsigned int v9; // ebx
  __int64 (__fastcall ***v11)(CWin32ApplicationView *, struct _GUID *, void **); // rdi
  __int64 (__fastcall *v12)(CWin32ApplicationView *, struct _GUID *, void **); // rbx
  int v13; // eax
  int v14; // eax
  struct IApplicationView *v15; // rdx
  int GhostDivider; // eax
  tagCURSORINFO pci; // [rsp+30h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  v6 = 1;
  if ( !*((_BYTE *)this + 280) )
  {
    pci.cbSize = 24;
    memset(&pci.flags, 0, 20);
    if ( (!GetCursorInfo(&pci) || (pci.flags & 1) != 0) && !*((_QWORD *)this + 24) )
    {
      v7 = (__int64 (__fastcall ****)(CWin32ApplicationView *, struct _GUID *, void **))((char *)this + 208);
      Microsoft::WRL::ComPtr<IUnknown>::InternalRelease((__int64 *)this + 26);
      ViewForWindow = JointResize::GetViewForWindow(this, a2, (struct IApplicationView **)this + 26);
      v9 = ViewForWindow;
      if ( ViewForWindow < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1125LL,
          (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
          (const char *)(unsigned int)ViewForWindow);
        JointResize::OnArrangedWindowBorderExit(this);
        return v9;
      }
      v11 = *v7;
      v12 = (**v7)[10];
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)this + 25);
      v13 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **), char *))v12)(
              v11,
              (char *)this + 200);
      v9 = v13;
      if ( v13 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1126LL,
          (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
          (const char *)(unsigned int)v13);
        JointResize::OnArrangedWindowBorderExit(this);
        return v9;
      }
      v14 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 25) + 88LL))(
              *((_QWORD *)this + 25),
              (char *)this + 296);
      v9 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1127LL,
          (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
          (const char *)(unsigned int)v14);
        JointResize::OnArrangedWindowBorderExit(this);
        return v9;
      }
      *((_QWORD *)this + 36) = ApplicationViewHelpers::GetWindowForView(*v7, v15);
      *((_DWORD *)this + 80) = a3;
      v9 = JointResize::CalculateSecondaryViews(this);
      if ( (v9 & 0x80000000) != 0 )
      {
        JointResize::OnArrangedWindowBorderExit(this);
        return v9;
      }
      GhostDivider = JointResize::CreateGhostDivider((__int64)this, 2u);
      v9 = GhostDivider;
      if ( GhostDivider < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1133LL,
          (__int64)"pcshell\\twinui\\jointresize\\lib\\jointresize.cpp",
          (const char *)(unsigned int)GhostDivider);
        JointResize::OnArrangedWindowBorderExit(this);
        return v9;
      }
      JointResize::RegisterRawInput(this, 1);
      JointResize::RegisterViewChanges(this, 1);
      v6 = 0;
    }
  }
  if ( v6 )
  {
    JointResize::OnArrangedWindowBorderExit(this);
  }
  return 0LL;
}
