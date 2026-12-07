/*
 * XREFs of GamingOverlayExperienceManager::GameBarFseWarmLaunch$_InitCoro$2
 * Callers:
 *     ?GameBarFseWarmLaunch@GamingOverlayExperienceManager@@AEAA?AUfire_and_forget@winrt@@W4GameBarFseWarmLaunchKind@@@Z
 * Callees:
 *     GamingOverlayExperienceManager::GameBarFseWarmLaunch$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall GamingOverlayExperienceManager::GameBarFseWarmLaunch__InitCoro_2(
        _DWORD *a1,
        __int64 a2,
        _BYTE *a3,
        int *a4,
        __int64 a5)
{
  int v5; // r9d

  v5 = *a4;
  *(_QWORD *)(a2 + 97) = a5;
  *(_DWORD *)(a2 + 105) = v5;
  *(_QWORD *)a2 = GamingOverlayExperienceManager::GameBarFseWarmLaunch__ResumeCoro_1;
  *(_DWORD *)(a2 + 8) = *a1 != 0 ? 2 : 65538;
  *a3 = 0;
  *(_BYTE *)(a2 + 96) = 0;
  GamingOverlayExperienceManager::GameBarFseWarmLaunch__ResumeCoro_1((char *)a2);
}
