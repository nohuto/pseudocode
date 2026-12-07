/*
 * XREFs of GetPhysicalScreenRect
 * Callers:
 *     ?zzzUpdateUserScreen@@YAJXZ
 *     UserGetDisconnectDeviceResolutionHint
 * Callees:
 *     <none>
 */

_OWORD *__fastcall GetPhysicalScreenRect(_OWORD *a1, __int64 a2)
{
  __int128 v3; // xmm0
  _OWORD *result; // rax

  v3 = *(_OWORD *)(**(_QWORD **)(W32GetUserSessionState(a1, a2) + 44480) + 24LL);
  result = a1;
  *a1 = v3;
  return result;
}
