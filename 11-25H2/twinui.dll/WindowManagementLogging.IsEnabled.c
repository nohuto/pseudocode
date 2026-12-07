/*
 * XREFs of ?IsEnabled@WindowManagementLogging@@SA_NE_K@Z
 * Callers:
 *     ?AttemptingInAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z
 *     ?DesktopModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z
 *     ?InAppBack@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z
 *     ?StartActivity@HandlingInvocation@BackTelemetry@@QEAAXW4SHELL_TARGET_IDENTIFIER@@PEAUIApplicationView@@W4BACK_INVOKE_FLAGS@@@Z
 *     ?StartActivity@InAppBackInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z
 *     ?TabletModeInAppNotHandled@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z
 *     ?TryInAppFailed@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z
 *     ?UnexpectedAppResponse@HandlingInvocation@BackTelemetry@@QEAAXPEAUIApplicationView@@@Z
 * Callees:
 *     ?Instance@WindowManagementLogging@@KAPEAV1@XZ
 *     _tlgKeywordOn
 */

char __fastcall WindowManagementLogging::IsEnabled()
{
  struct WindowManagementLogging *v0; // rax
  __int64 v1; // r8
  char v2; // r9
  _DWORD *v3; // rcx

  v0 = WindowManagementLogging::Instance();
  v2 = 0;
  v3 = (_DWORD *)*((_QWORD *)v0 + 1);
  if ( v3 && *v3 )
  {
    return tlgKeywordOn((__int64)v3, 0LL, v1, 0LL) != 0;
  }
  return v2;
}
