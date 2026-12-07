/*
 * XREFs of ResetAccelerationCurves
 * Callers:
 *     ?_zzzNotifyExternalComponents@CInputConfig@@AEAAXXZ
 *     _SetPrecisionTouchPadConfiguration
 *     UnpackMouseSettings
 * Callees:
 *     ?ResetAccelerationCurves@CDeviceAcceleration@@QEAAXXZ
 */

void __fastcall ResetAccelerationCurves(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  __int64 UserSessionState; // rax
  __int64 v4; // rdx

  v2 = (int)a1;
  UserSessionState = W32GetUserSessionState(a1, a2);
  CDeviceAcceleration::ResetAccelerationCurves(*(CDeviceAcceleration **)(UserSessionState + 24 * v2 + 17392), v4);
}
