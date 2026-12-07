/*
 * XREFs of ?ShowSearchWithStart@XamlLauncherState@@AEAAJW4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 * Callers:
 *     ?OnSessionBecameActive@XamlLauncherState@@QEAAJXZ
 *     ?OnStartShown@XamlLauncherState@@QEAAJPEAUIStartExperienceManager@Experience@Shell@Internal@Windows@@PEAUIInspectable@@@Z
 *     ?ShowStartView@XamlLauncherState@@UEAAJW4IMMERSIVELAUNCHERSHOWMETHOD@@W4IMMERSIVELAUNCHERSHOWFLAGS@@@Z
 * Callees:
 *     ?PostCortanaOrSearchVisibility@XamlLauncherState@@AEAAX_NPEAUHMONITOR__@@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?ShowWithStartWithFocusOption@UndockedSearchAppExperienceManager@@UEAAJW4ShellExperienceViewFocusOptions@Experience@Shell@Internal@Windows@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

__int64 __fastcall XamlLauncherState::ShowSearchWithStart(__int64 a1, char a2)
{
  __int64 v4; // rdx
  __int64 v5; // rcx
  __int64 (__fastcall *v6)(__int64, int); // rax
  int v7; // eax
  unsigned int v8; // ebx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( (unsigned int)(*(_DWORD *)(a1 + 64) - 4) <= 1 )
  {
    XamlLauncherState::PostCortanaOrSearchVisibility((XamlLauncherState *)a1, 0, *(_QWORD *)(a1 + 1088));
  }
  if ( (a2 & 8) != 0 )
  {
    v4 = 2LL;
  }
  else
  {
    v4 = (a2 & 4) != 0;
  }
  v5 = *(_QWORD *)(a1 + 88);
  v6 = *(__int64 (__fastcall **)(__int64, int))(*(_QWORD *)v5 + 80LL);
  if ( v6 == UndockedSearchAppExperienceManager::ShowWithStartWithFocusOption )
  {
    v7 = UndockedSearchAppExperienceManager::ShowWithStartWithFocusOption(v5, v4);
  }
  else
  {
    v7 = v6(v5, v4);
  }
  v8 = v7;
  if ( v7 >= 0 )
  {
    return 0LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    3377LL,
    (__int64)"pcshell\\twinui\\xamllauncher\\lib\\xamllauncherstate.cpp",
    (const char *)(unsigned int)v7);
  return v8;
}
