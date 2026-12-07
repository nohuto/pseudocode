/*
 * XREFs of ?ToggleSnapFlyout@CShellSnapComponent@@AEAAXXZ
 * Callers:
 *     ?OnMessage@CShellSnapComponent@@UEAAJI_K_J@Z
 * Callees:
 *     ??1?$com_ptr_t@UIDataObject@@Uerr_exception_policy@wil@@@wil@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??9Foundation@Windows@winrt@@YA_NAEBUIUnknown@012@0@Z
 *     ?CanSnapWindow@CShellSnapComponent@@AEAA_NPEAUHWND__@@@Z
 *     ?GetVisibleSnapBar@SnapFlyoutHost@@AEAA?AUSnapFlyoutInstance@SnapComponent@Shell@Internal@Windows@winrt@@XZ
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?HideAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@_N@Z
 *     ?IsAnySnapFlyoutInstanceVisible@SnapFlyoutHost@@QEAA_NXZ
 *     ?ShowFlyoutAsync@SnapFlyoutHost@@QEAA?AUfire_and_forget@winrt@@PEAUHWND__@@W4ShowFlags@1@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=3
void __fastcall CShellSnapComponent::ToggleSnapFlyout(
        CShellSnapComponent *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  __int64 v5; // rcx
  winrt::impl::implements_delegate_base **VisibleSnapBar; // rax
  bool v7; // bl
  __int64 *v8; // rcx
  __int64 v9; // rax
  struct IApplicationView *v10; // rdx
  ApplicationViewHelpers *WindowForView; // rax
  CShellSnapComponent *v12; // rcx
  __int64 v13; // rbx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]
  void (__fastcall ***v15)(_QWORD, __int64 *, __int64 *); // [rsp+30h] [rbp+8h] BYREF
  ApplicationViewHelpers *v16; // [rsp+38h] [rbp+10h] BYREF

  try
  {
    v5 = *((_QWORD *)this + 114);
    if ( v5 )
    {
      v15 = 0LL;
      VisibleSnapBar = SnapFlyoutHost::GetVisibleSnapBar(v5, &v16);
      v7 = winrt::Windows::Foundation::operator!=(
             (void (__fastcall ****)(_QWORD, __int64 *, __int64 *))VisibleSnapBar,
             &v15);
      winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v16);
      if ( !v7 )
      {
        if ( SnapFlyoutHost::IsAnySnapFlyoutInstanceVisible(*((RTL_SRWLOCK **)this + 114)) )
        {
          SnapFlyoutHost::HideAsync(*((_QWORD *)this + 114), &v15, 1);
        }
        else
        {
          v16 = 0LL;
          v8 = (__int64 *)*((_QWORD *)this + 28);
          v9 = *v8;
          v16 = 0LL;
          if ( (*(int (__fastcall **)(__int64 *, ApplicationViewHelpers **))(v9 + 72))(v8, &v16) >= 0 )
          {
            if ( v16 )
            {
              WindowForView = (ApplicationViewHelpers *)ApplicationViewHelpers::GetWindowForView(
                                                          (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))v16,
                                                          v10);
              v13 = (__int64)WindowForView;
              if ( WindowForView )
              {
                if ( CShellSnapComponent::CanSnapWindow(v12, WindowForView) )
                {
                  SnapFlyoutHost::ShowFlyoutAsync(*((_QWORD *)this + 114), &v15, v13, 2);
                }
              }
            }
          }
          wil::com_ptr_t<IDataObject,wil::err_exception_policy>::~com_ptr_t<IDataObject,wil::err_exception_policy>((__int64 *)&v16);
        }
      }
    }
  }
  catch ( ... )
  {
    wil::details::in1diag3::Log_CaughtException(
      retaddr,
      (void *)0x7B1,
      (unsigned int)"pcshell\\twinui\\snapcomponent\\lib\\snapshellcomponent.cpp",
      a4);
  }
}
