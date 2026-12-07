/*
 * XREFs of ?OnStartHidden@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$LauncherClosed@AEAW4IMMERSIVELAUNCHERDISMISSMETHOD@@@CommonStartTelemetry@@SAXAEAW4IMMERSIVELAUNCHERDISMISSMETHOD@@@Z
 *     ??$OnStartHidden@AEBW4InternalState@XamlLauncherState@@AEAW412@@StartWindowTelemetry@@SAXAEBW4InternalState@XamlLauncherState@@AEAW412@@Z
 *     ?CompleteAutoInvokeTestIfNecessary@XamlLauncherState@@AEAAXXZ
 *     ?OnLauncherHide@XamlLauncher@@UEAAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall XamlLauncherState::OnStartHidden(
        XamlLauncherState *this,
        struct Windows::Internal::Shell::Experience::IStartExperienceManager *a2,
        struct IInspectable *a3)
{
  int *v4; // rbx
  XamlLauncher *v5; // rcx
  void (__fastcall *v6)(XamlLauncher *); // rax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  XamlLauncherState *v9; // [rsp+28h] [rbp-20h]
  char v10; // [rsp+30h] [rbp-18h]

  v4 = (int *)((char *)this + 64);
  v8 = *((_DWORD *)this + 16);
  v9 = this;
  v10 = 1;
  v5 = (XamlLauncher *)*((_QWORD *)this + 16);
  v6 = *(void (__fastcall **)(XamlLauncher *))(*(_QWORD *)v5 + 32LL);
  if ( v6 == XamlLauncher::OnLauncherHide )
  {
    XamlLauncher::OnLauncherHide(v5);
  }
  else
  {
    ((void (__fastcall *)(XamlLauncher *, void (__fastcall *)(XamlLauncher *), struct IInspectable *))v6)(
      v5,
      XamlLauncher::OnLauncherHide,
      a3);
  }
  switch ( *v4 )
  {
    case 17:
      goto LABEL_10;
    case 9:
      *v4 = 10;
      break;
    case 11:
LABEL_10:
      *v4 = 0;
      break;
    case 14:
      *v4 = 7;
      break;
  }
  XamlLauncherState::CompleteAutoInvokeTestIfNecessary(this);
  CommonStartTelemetry::LauncherClosed<enum IMMERSIVELAUNCHERDISMISSMETHOD &>((int *)this + 76);
  v10 = 0;
  StartWindowTelemetry::OnStartHidden<enum XamlLauncherState::InternalState const &,enum XamlLauncherState::InternalState &>(
    &v8,
    v4);
  return 0LL;
}
