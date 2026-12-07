/*
 * XREFs of ?SetInputDialAngleParameters@InputDialPlatformHelpers@@SAJW4tagINTERACTIVECTRL_HAPTICS_MODE@@H@Z
 * Callers:
 *     ?_UpdateInputDialAngleParameters@InputGlobalToolHandler@@AEAAJW4InputDialMenuGlobalTool@InputDialCommon@@@Z
 *     ?OnInputDialRoutedTo@CInputDialExperienceManager@@UEAAJXZ
 *     ?ResetInputDialAngleParameters@InputGlobalToolHandler@@QEAAJXZ
 * Callees:
 *     ?Info@InputDialTraceProvider@InputDial@@SAXPEBD0I0ZZ
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z
 */

__int64 __fastcall InputDialPlatformHelpers::SetInputDialAngleParameters(unsigned int a1, unsigned int a2)
{
  const char *v4; // r9
  __int64 v6; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  InputDial::InputDialTraceProvider::Info(
    "shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
    "na",
    68,
    "SetInputDialAngleParameters: mode=%d, resolution=%d",
    a1,
    a2);
  LODWORD(v6) = 0;
  if ( (unsigned int)SetInteractiveCtrlRotationAngle(0LL, 0LL, a1, a2, v6) )
  {
    return 0LL;
  }
  else
  {
    return wil::details::in1diag3::Return_GetLastError(
             retaddr,
             (void *)0x4A,
             (__int64)"shell\\twinui\\inputdial\\experiencemanager\\inputdialhelpers.cpp",
             v4);
  }
}
