/*
 * XREFs of CMultitaskingViewManager::PrelaunchUnderlay$_InitCoro$2
 * Callers:
 *     ?PrelaunchUnderlay@CMultitaskingViewManager@@CA?AUfire_and_forget@winrt@@XZ
 * Callees:
 *     CMultitaskingViewManager::PrelaunchUnderlay$_ResumeCoro$1
 */

// Hidden C++ exception states: #wind=1
void __fastcall CMultitaskingViewManager::PrelaunchUnderlay__InitCoro_2(_BYTE *a1, _DWORD *a2, __int64 a3)
{
  __int64 v3; // rdx

  *(_QWORD *)a3 = CMultitaskingViewManager::PrelaunchUnderlay__ResumeCoro_1;
  v3 = *a2 != 0 ? 2 : 65538;
  *(_DWORD *)(a3 + 8) = v3;
  *a1 = 0;
  *(_BYTE *)(a3 + 112) = 0;
  CMultitaskingViewManager::PrelaunchUnderlay__ResumeCoro_1(a3, v3, a3);
}
