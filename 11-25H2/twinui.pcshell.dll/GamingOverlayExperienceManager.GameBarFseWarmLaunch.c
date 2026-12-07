/*
 * XREFs of ?GameBarFseWarmLaunch@GamingOverlayExperienceManager@@AEAA?AUfire_and_forget@winrt@@W4GameBarFseWarmLaunchKind@@@Z
 * Callers:
 *     ?ShellReadyCallback@GamingOverlayExperienceManager@@AEAAXXZ
 *     wistd::__function::__func__lambda_81f4da820939b7324c480d01836ec2fd__void___cdecl(void)_::operator()
 * Callees:
 *     ??2@YAPEAX_K@Z
 *     GamingOverlayExperienceManager::GameBarFseWarmLaunch$_InitCoro$2
 */

_BYTE *__fastcall GamingOverlayExperienceManager::GameBarFseWarmLaunch(__int64 a1, _BYTE *a2, int a3)
{
  void *v5; // rax
  int v7; // [rsp+C8h] [rbp+10h] BYREF
  int v8; // [rsp+D0h] [rbp+18h] BYREF

  v8 = a3;
  v5 = operator new(128LL);
  v7 = 0;
  GamingOverlayExperienceManager::GameBarFseWarmLaunch__InitCoro_2(&v7, (__int64)v5, a2, &v8, a1);
  return a2;
}
