/*
 * XREFs of ?GetPositionerPriorityForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z
 * Callers:
 *     ?ChangeMonitor@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIImmersiveMonitor@@1W4SHELL_POSITIONER_TYPE@@@Z
 *     ?ChangePositionerForView@ShellPositionerManager@@AEAAJPEAUIApplicationView@@W4SHELL_POSITIONER_TYPE@@_N@Z
 *     ?GetViewsForPositioner@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@PEAUIImmersiveMonitor@@PEAPEAUIObjectArray@@@Z
 *     ?HandleActivationRequest@ShellPositionerManager@@AEAAJW4ActivationRequestType@1@PEAUIApplicationView@@PEAUIImmersiveMonitor@@PEAUIUnknown@@PEAUIPresentationRequestedArgs@@1PEAKPEAUtagRECT@@@Z
 *     ?HandleFrameworkViewTypeChange@ShellPositionerManager@@AEAAJW4FRAMEWORK_VIEW_TYPE@@PEAUIApplicationView@@PEAUIImmersiveMonitor@@@Z
 *     ?InitializePositionForSnapActivation@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIUnknown@@PEAKPEAUtagRECT@@@Z
 *     ?PersistPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@@Z
 *     ?PresentationRequested@ShellPositionerManager@@UEAAJPEAUIApplicationView@@PEAUIInspectable@@@Z
 *     ?RecoverPriorities@ShellPositionerManager@@AEAAJXZ
 *     ?SwapPositionersForViews@ShellPositionerManager@@UEAAJW4SHELL_POSITIONER_TYPE@@0@Z
 * Callees:
 *     ?GetPersistedPositionerPriority@ShellPositionerManager@@AEAAJPEAUIApplicationView@@PEAPEAUIShellPositionerPriority@@@Z
 *     ?GetPositionerPriority@CApplicationViewBase@@UEAAJPEAPEAUIShellPositionerPriority@@@Z
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ
 *     ?PositionerPriority_CreateInstance@@YAJW4SHELL_POSITIONER_TYPE@@AEBU_GUID@@PEAPEAX@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetPositionerPriority@CApplicationViewBase@@UEAAJPEAUIShellPositionerPriority@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall ShellPositionerManager::GetPositionerPriorityForView(
        ShellPositionerManager *this,
        RTL_SRWLOCK *a2,
        struct IShellPositionerPriority **a3)
{
  __int64 (__fastcall *v6)(RTL_SRWLOCK *, PVOID *); // r14
  int PositionerPriority; // eax
  struct IShellPositionerPriority *v8; // rcx
  ShellPositionerManager *v10; // rcx
  __int64 v11; // rdx
  int v12; // ecx
  int v13; // eax
  unsigned int v14; // esi
  struct IShellPositionerPriority *v15; // rcx
  __int64 (__fastcall *v16)(RTL_SRWLOCK *, struct IShellPositionerPriority *); // rax
  int v17; // eax
  unsigned int v18; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+18h]
  struct IShellPositionerPriority *v20; // [rsp+48h] [rbp+28h] BYREF

  if ( a3 )
  {
    *a3 = 0LL;
  }
  v20 = 0LL;
  v6 = (__int64 (__fastcall *)(RTL_SRWLOCK *, PVOID *))*((_QWORD *)a2->Ptr + 33);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  if ( v6 == CApplicationViewBase::GetPositionerPriority )
  {
    PositionerPriority = CApplicationViewBase::GetPositionerPriority(a2, (PVOID *)&v20);
  }
  else
  {
    PositionerPriority = v6(a2, (PVOID *)&v20);
  }
  if ( PositionerPriority >= 0 )
  {
LABEL_6:
    if ( a3 )
    {
      v8 = v20;
      if ( v20 )
      {
        (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v20 + 8LL))(v20);
        v8 = v20;
      }
      *a3 = v8;
    }
    else
    {
      v8 = v20;
    }
    if ( v8 )
    {
      v20 = 0LL;
      (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v8 + 16LL))(v8);
    }
    return 0LL;
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  if ( (int)ShellPositionerManager::GetPersistedPositionerPriority(
              v10,
              (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2,
              &v20) >= 0
    || ((Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20),
         !*((_DWORD *)this + 37))
      ? (v12 = *((_DWORD *)this + 36) == 1)
      : (v12 = 2),
        v13 = PositionerPriority_CreateInstance(v12, v11, &v20),
        v14 = v13,
        v13 >= 0) )
  {
    v16 = (__int64 (__fastcall *)(RTL_SRWLOCK *, struct IShellPositionerPriority *))*((_QWORD *)a2->Ptr + 34);
    if ( v16 == CApplicationViewBase::SetPositionerPriority )
    {
      v17 = CApplicationViewBase::SetPositionerPriority(a2, v20);
    }
    else
    {
      v17 = v16(a2, v20);
    }
    v18 = v17;
    if ( v17 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1178LL,
        (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
        (const char *)(unsigned int)v17);
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
      return v18;
    }
    goto LABEL_6;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    1174LL,
    (__int64)"pcshell\\twinui\\shellpositioners\\lib\\shellpositionermanager.cpp",
    (const char *)(unsigned int)v13);
  v15 = v20;
  if ( v20 )
  {
    v20 = 0LL;
    (*(void (__fastcall **)(struct IShellPositionerPriority *))(*(_QWORD *)v15 + 16LL))(v15);
  }
  return v14;
}
