/*
 * XREFs of ?LaunchCustomUriForResultsAsync@CopilotHotkeyManager@@QEAA?AUfire_and_forget@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULauncherOptions@System@Windows@3@@Z
 * Callers:
 *     ?HandlePenButtonAction@CopilotHotkeyManager@@AEAAXW4CopilotInvocationType@@AEBUPropertyDetails@@@Z
 * Callees:
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAAXXZ
 *     __security_check_cookie
 *     CopilotHotkeyManager::LaunchCustomUriForResultsAsync$_InitCoro$2
 */

// Hidden C++ exception states: #wind=2
_BYTE *__fastcall CopilotHotkeyManager::LaunchCustomUriForResultsAsync(__int64 a1, _BYTE *a2, void **a3, __int64 *a4)
{
  void *v8; // rax
  __int64 v10[27]; // [rsp+30h] [rbp-108h] BYREF

  v10[26] = (__int64)a3;
  v10[1] = (__int64)a4;
  v8 = operator new(192LL);
  LODWORD(v10[0]) = 0;
  CopilotHotkeyManager::LaunchCustomUriForResultsAsync__InitCoro_2(v10, (__int64)v8, a2, (__int64)a3, a4, a1, v10[0]);
  std::wstring::_Tidy_deallocate(a3);
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)a4);
  return a2;
}
