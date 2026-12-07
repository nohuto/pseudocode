/*
 * XREFs of ApiSetGetUserHandedness
 * Callers:
 *     ?_Report@PalmTelemetry@@AEAAXK@Z
 *     ?_UploadTelemetryData@DeadzonePalmTelemetry@@AEAAXH@Z
 *     ?Initialize@RIMDeadzone@@QEAAJXZ
 *     rimAbIsPointInGlobalPenDeadzone
 *     rimAbIsPointInPenDeadzone
 * Callees:
 *     _guard_dispatch_icall
 *     GetUserHandedness
 */

__int64 ApiSetGetUserHandedness()
{
  unsigned int v0; // ebx
  int (*v1)(void); // rax

  v0 = 1;
  v1 = *(int (**)(void))(*(_QWORD *)(W32GetWin32kBaseApiSetTable() + 48) + 4592LL);
  if ( v1 && v1() >= 0 )
  {
    return (unsigned int)GetUserHandedness();
  }
  return v0;
}
