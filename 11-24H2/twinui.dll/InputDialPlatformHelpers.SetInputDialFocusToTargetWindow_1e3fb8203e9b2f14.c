/*
 * XREFs of ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@W4tagINTERACTIVECTRL_PROMOTION_TYPE@@@Z
 * Callers:
 *     ?_SetInputDialFocusToActiveGlobalTool@InputGlobalToolHandler@@AEAAJAEBW4InputDialMenuGlobalTool@InputDialCommon@@_N@Z
 *     ?SetInputDialFocusToTargetWindow@InputDialPlatformHelpers@@SAJPEAUHWND__@@@Z
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall InputDialPlatformHelpers::SetInputDialFocusToTargetWindow(__int64 a1, unsigned int a2)
{
  const char *v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
    "na",
    54,
    "SetInputDialFocusToTargetWindow: PromotionType=%d, hwnd=0x%08x",
    a2,
    a1);
  if ( (unsigned int)SetInteractiveControlFocus(0LL, a2, a1) )
  {
    return 0LL;
  }
  if ( GetLastError() == 1400 )
  {
    InputDial::InputDialTraceProvider::Info(
      "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
      "na",
      59,
      "SetInputDialFocusToTargetWindow: target window not valid");
    return 0LL;
  }
  return wil::details::in1diag3::Return_GetLastError(
           retaddr,
           (void *)0x3E,
           (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
           v4);
}
