/*
 * XREFs of AcceptDeviceFirmwareLockCompletion
 * Callers:
 *     <none>
 * Callees:
 *     GenericDeviceFirmwareLockCompletion
 */

LONG __fastcall AcceptDeviceFirmwareLockCompletion(__int64 a1, int a2, __int64 a3)
{
  *(_QWORD *)(a1 + 32) = a3;
  return GenericDeviceFirmwareLockCompletion(a1, a2);
}
