/*
 * XREFs of ?CreateGamingTaskBarViewModelAsync@XamlGamingTaskViewHost@@AEAA?AUfire_and_forget@winrt@@XZ
 * Callers:
 *     ?CreateGamingTaskViewControl@XamlGamingTaskViewHost@@AEAAPE$AAVGamingTaskView@Switcher@Experiences@ComposableShell@WindowsInternal@@XZ
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     XamlGamingTaskViewHost::CreateGamingTaskBarViewModelAsync$_InitCoro$2
 */

_BYTE *__fastcall XamlGamingTaskViewHost::CreateGamingTaskBarViewModelAsync(__int64 a1, _BYTE *a2)
{
  void *v4; // rax
  int v6; // [rsp+B8h] [rbp+10h] BYREF

  v4 = operator new(128LL);
  v6 = 0;
  XamlGamingTaskViewHost::CreateGamingTaskBarViewModelAsync__InitCoro_2(&v6, (__int64)v4, a2, a1);
  return a2;
}
