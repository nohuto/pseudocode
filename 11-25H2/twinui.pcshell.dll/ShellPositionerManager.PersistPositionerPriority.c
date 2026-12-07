/*
 * XREFs of ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z
 * Callers:
 *     ?ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@@Z
 *     ?ChangePositionerForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@_N@Z
 *     ?SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z
 *     ?UpdatePositionerPriorityForActivation@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@@Z
 *     ?UpdatePositionerPriorityForFrameworkViewType@ShellPositionerManager@@AEAAJPEAUIShellPositionerPriority@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@W4FRAMEWORK_VIEW_TYPE@@@Z
 * Callees:
 *     ?GetLastErrorFailHr@details@wil@@YAJXZ
 *     ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall ShellPositionerManager::PersistPositionerPriority(ShellPositionerManager *this, RTL_SRWLOCK *a2)
{
  unsigned int v4; // esi
  int PositionerPriorityForView; // eax
  unsigned int LastErrorFailHr; // ebx
  struct IShellPositionerPriority *v7; // rbx
  __int64 (__fastcall *v8)(struct IShellPositionerPriority *, GUID *, __int64 *); // rdi
  int v9; // eax
  __int64 v10; // rcx
  struct IShellPositionerPriority *v11; // rcx
  unsigned int v13; // ebx
  struct IApplicationView *v14; // rdx
  HWND WindowForView; // rax
  wil::details *v16; // rcx
  __int64 v17; // rcx
  struct IShellPositionerPriority *v18; // rcx
  struct IShellPositionerPriority *v19; // rcx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  struct IShellPositionerPriority *v21; // [rsp+50h] [rbp+30h] BYREF
  __int64 v22; // [rsp+58h] [rbp+38h] BYREF

  v4 = 0;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  PositionerPriorityForView = ShellPositionerManager::GetPositionerPriorityForView(this, a2, &v21);
  LastErrorFailHr = PositionerPriorityForView;
  if ( PositionerPriorityForView < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1353LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)PositionerPriorityForView);
    v19 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v19 + 16LL))(v19);
    }
    return LastErrorFailHr;
  }
  v22 = 0LL;
  v7 = v21;
  v8 = **(__int64 (__fastcall ***)(struct IShellPositionerPriority *, GUID *, __int64 *))v21;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  v9 = v8(v7, &GUID_12c8e92e_f569_48ec_9d4d_56b96469e294, &v22);
  LastErrorFailHr = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1357LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)(unsigned int)v9);
    v10 = v22;
    if ( v22 )
    {
      v22 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
    v11 = v21;
    if ( v21 )
    {
      v21 = 0LL;
      (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v11 + 16LL))(v11);
    }
    return LastErrorFailHr;
  }
  v13 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v22 + 24LL))(v22);
  WindowForView = ApplicationViewHelpers::GetWindowForView(
                    (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2,
                    v14);
  if ( WindowForView )
  {
    if ( !SetPropW(WindowForView, L"ShellPositionerManager:PriorityList", (HANDLE)v13) )
    {
      LastErrorFailHr = wil::details::GetLastErrorFailHr(v16);
      v17 = v22;
      if ( v22 )
      {
        v22 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
      }
      v18 = v21;
      if ( v21 )
      {
        v21 = 0LL;
        (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v18 + 16LL))(v18);
      }
      return LastErrorFailHr;
    }
  }
  else
  {
    v4 = -2147023728;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      1364LL,
      (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
      (const char *)0x80070490LL);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v21);
  return v4;
}
