/*
 * XREFs of ?WorkAreaMayHaveChanged@XamlLauncherState@@UEAAXXZ
 * Callers:
 *     <none>
 * Callees:
 *     ?HideCortana@XamlLauncherState@@UEAAXXZ
 *     ?HideCortanaDueToDisplayChange@StartWindowTelemetry@@SAXXZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall XamlLauncherState::WorkAreaMayHaveChanged(XamlLauncherState *this)
{
  __int64 v2; // rcx

  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 7) + 104LL))(*((_QWORD *)this + 7));
  if ( *((_DWORD *)this + 10) == 7 )
  {
    StartWindowTelemetry::HideCortanaDueToDisplayChange(v2);
    XamlLauncherState::HideCortana(this);
  }
}
