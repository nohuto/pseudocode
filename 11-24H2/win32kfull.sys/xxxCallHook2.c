/*
 * XREFs of ?xxxCallHook2@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@@Z
 * Callers:
 *     ?NtUserfnHkINLPMSLLHOOKSTRUCT@@YA_JK_KPEAUtagMSLLHOOKSTRUCT@@@Z
 *     ?xxxCallHook@@YAHH_K_JH@Z
 *     ?xxxCallNextHookEx@@YA_JH_K_J@Z
 *     EditionLLMouseWheelHook
 *     xxxPointerCallHook
 * Callees:
 *     ?xxxCallHook2WithTimeoutKind@@YA_JPEAUtagHOOK@@H_K_JW4CallHookHints@@W4LowLevelHookTimeoutKind@@@Z
 */

__int64 __fastcall xxxCallHook2(__int64 a1, unsigned int a2, __int64 a3, unsigned int *a4, unsigned int a5)
{
  return xxxCallHook2WithTimeoutKind(a1, a2, a3, a4, a5, 0);
}
