/*
 * XREFs of ?IsDesktopOnFixedDrive@@YA_NXZ @ 0x180091E48
 * Callers:
 *     ?GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI@@PEBUGridWorkspace@@HUtagPOINT@@IIW4SetIconFlags@@W4GridChangeReason@@@Z @ 0x1800902F8 (-GridWorkspaceChange@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@QEBAXPEBUWorkAreaWithDPI.c)
 *     ?Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z @ 0x180090758 (-Stop@InitialIconPositioning@DesktopIconLayoutTelemetry@@QEAAX_N@Z.c)
 *     ?LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosition@@12_N@Z @ 0x1805B7700 (-LogIconMove@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAX_KAEBUtagPOINT@@AEBUIconGridPosit.c)
 * Callees:
 *     ??R_lambda_f817a18e22896dc909003363f6c193cd_@@QEBA@XZ @ 0x180091E94 (--R_lambda_f817a18e22896dc909003363f6c193cd_@@QEBA@XZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

char IsDesktopOnFixedDrive(void)
{
  char *v1; // [rsp+20h] [rbp-28h] BYREF
  char v2; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  v1 = &v2;
  _lambda_f817a18e22896dc909003363f6c193cd_::operator()(&v1);
  return v2;
}
