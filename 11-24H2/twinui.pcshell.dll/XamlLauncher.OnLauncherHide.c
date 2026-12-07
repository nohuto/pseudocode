/*
 * XREFs of ?OnLauncherHide@XamlLauncher@@UEAAXXZ
 * Callers:
 *     ?OnStartHidden@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 * Callees:
 *     ?LinkUIATrees@XamlLauncher@@AEAAX_N@Z
 *     ?PublishLauncherVisibilityState@XamlLauncher@@AEBAX_N@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

void __fastcall XamlLauncher::OnLauncherHide(XamlLauncher *this)
{
  XamlLauncher::LinkUIATrees((XamlLauncher *)((char *)this - 72), 0);
  XamlLauncher::PublishLauncherVisibilityState((XamlLauncher *)((char *)this - 72), 0);
  (*(void (__fastcall **)(_QWORD))(**((_QWORD **)this + 14) + 56LL))(*((_QWORD *)this + 14));
}
