/*
 * XREFs of CopilotHotkeyManager::LaunchCustomUriForResultsAsync$_InitCoro$2
 * Callers:
 *     ?LaunchCustomUriForResultsAsync@CopilotHotkeyManager@@QEAA?AUfire_and_forget@winrt@@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@ULauncherOptions@System@Windows@3@@Z
 * Callees:
 *     CopilotHotkeyManager::LaunchCustomUriForResultsAsync$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=2
void __fastcall CopilotHotkeyManager::LaunchCustomUriForResultsAsync__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        __int64 a4,
        __int64 *a5,
        __int64 a6)
{
  __int64 v7; // rcx

  *(_QWORD *)(a2 + 129) = a6;
  *(_OWORD *)(a2 + 137) = 0LL;
  *(_QWORD *)(a2 + 153) = 0LL;
  *(_QWORD *)(a2 + 161) = 0LL;
  *(_OWORD *)(a2 + 137) = *(_OWORD *)a4;
  *(_OWORD *)(a2 + 153) = *(_OWORD *)(a4 + 16);
  *(_QWORD *)(a4 + 16) = 0LL;
  *(_QWORD *)(a4 + 24) = 7LL;
  *(_WORD *)a4 = 0;
  v7 = *a5;
  *a5 = 0LL;
  *(_QWORD *)(a2 + 169) = v7;
  *(_QWORD *)a2 = CopilotHotkeyManager::LaunchCustomUriForResultsAsync__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 128) = 0;
  CopilotHotkeyManager::LaunchCustomUriForResultsAsync__ResumeCoro_1(a2);
}
