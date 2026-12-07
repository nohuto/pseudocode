/*
 * XREFs of ?OnApplicationViewChanged@KioskPositioner@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$SecondaryAppLaunched@PEBG@CustomShellHostTelemetry@@SAX$$QEAPEBG@Z
 *     ?AddViewToKioskPositioner@KioskPositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?CanMaximizeWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?CanResizeWindow@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?GetWindowForView@ApplicationViewHelpers@@YAPEAUHWND__@@PEAUIApplicationView@@@Z
 *     ?HasRootSwitchableOwner@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsPrimaryAppView@KioskPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?IsViewShownInSwitchers@ApplicationViewHelpers@@YA_NPEAUIApplicationView@@@Z
 *     ?IsWin32ApplicationView@GamingPosturePositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     ?IsWindowInHighZOrderBand@ApplicationViewHelpers@@YA_NPEAUHWND__@@@Z
 *     ?MaximizeWin32View@KioskPositioner@@AEAAXPEAUIApplicationView@@@Z
 *     ?RemoveView@GamingApplicationViewCollection@@QEAA_NPEAUIApplicationView@@@Z
 *     ?ShouldHandleView@KioskPositioner@@AEAA_NPEAUIApplicationView@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall KioskPositioner::OnApplicationViewChanged(__int64 a1, struct IUnknown *a2, int a3, const char *a4)
{
  __int64 v6; // rdx
  __int64 *v7; // rcx
  __int64 v8; // rax
  bool IsWin32ApplicationView; // si
  const WCHAR *v10; // rax
  KioskPositioner *v11; // rsi
  KioskPositioner *v12; // rcx
  struct IApplicationView *v13; // rdx
  HWND WindowForView; // rdi
  HWND v15; // rdx
  HWND v16; // rdx
  HWND v17; // rdx
  struct IApplicationView *v18; // rdx
  struct IApplicationView *v19; // rdx
  __int64 result; // rax
  const WCHAR *v21; // [rsp+30h] [rbp-58h] BYREF
  _QWORD v22[9]; // [rsp+38h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  try
  {
    if ( a3 )
    {
      if ( a3 == 1 )
      {
        v6 = a1 - 136;
        v7 = *(__int64 **)(a1 + 504);
        v8 = *v7;
        v22[0] = off_1807C7E10;
        v22[1] = v6;
        v22[7] = v22;
        (*(void (__fastcall **)(__int64 *, struct IUnknown *, _QWORD, _QWORD *))(v8 + 24))(
          v7,
          a2,
          *(_QWORD *)(a1 + 72),
          v22);
        GamingApplicationViewCollection::RemoveView((RTL_SRWLOCK *)(a1 + 512), a2);
      }
    }
    else
    {
      IsWin32ApplicationView = GamingPosturePositioner::IsWin32ApplicationView(
                                 (GamingPosturePositioner *)a1,
                                 (struct IApplicationView *)a2);
      if ( !*(_BYTE *)(a1 + 498)
        && !(unsigned __int8)KioskPositioner::IsPrimaryAppView(
                               (KioskPositioner *)(a1 - 136),
                               (struct IApplicationView *)a2) )
      {
        *(_BYTE *)(a1 + 498) = 1;
        v10 = L"Win32";
        if ( !IsWin32ApplicationView )
        {
          v10 = L"UWP";
        }
        v21 = v10;
        CustomShellHostTelemetry::SecondaryAppLaunched<unsigned short const *>(&v21);
      }
      if ( IsWin32ApplicationView )
      {
        v11 = (KioskPositioner *)(a1 - 136);
        if ( KioskPositioner::ShouldHandleView((KioskPositioner *)(a1 - 136), (struct IApplicationView *)a2) )
        {
          KioskPositioner::AddViewToKioskPositioner(v12, (struct IApplicationView *)a2);
          WindowForView = ApplicationViewHelpers::GetWindowForView(
                            (__int64 (__fastcall ***)(CWin32ApplicationView *, struct _GUID *, void **))a2,
                            v13);
          if ( IsWindow(WindowForView) )
          {
            if ( ApplicationViewHelpers::CanResizeWindow((ApplicationViewHelpers *)WindowForView, v15)
              && ApplicationViewHelpers::CanMaximizeWindow((ApplicationViewHelpers *)WindowForView, v16)
              && !ApplicationViewHelpers::IsWindowInHighZOrderBand((ApplicationViewHelpers *)WindowForView, v17)
              && !ApplicationViewHelpers::HasRootSwitchableOwner(a2, v18)
              && ApplicationViewHelpers::IsViewShownInSwitchers((ApplicationViewHelpers *)a2, v19) )
            {
              KioskPositioner::MaximizeWin32View(v11, (struct IApplicationView *)a2);
            }
          }
        }
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x345,
                           (__int64)"pcshell\\twinui\\shellpositioners\\lib\\kioskpositioner.cpp",
                           a4);
  }
  return result;
}
