/*
 * XREFs of RIMAbIsDeviceArbitrationEnabled
 * Callers:
 *     ?ProcessDelayZonePalmRejection@CTouchProcessor@@AEAA_NPEAUCPointerInputFrame@@@Z
 *     RIMIsDeviceArbitrationEnabled
 *     rimProcessPointerDeviceContact
 * Callees:
 *     <none>
 */

_BOOL8 __fastcall RIMAbIsDeviceArbitrationEnabled(__int64 a1, __int64 a2, __int64 a3)
{
  return *(_DWORD *)(W32GetUserSessionState(a1, a2, a3) + 236) != 0;
}
