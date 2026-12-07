/*
 * XREFs of VidSchSyncPriorityDevice
 * Callers:
 *     <none>
 * Callees:
 *     ?UpdatePriorityClass@DXGDEVICE@@QEAAX_N0@Z
 */

__int64 __fastcall VidSchSyncPriorityDevice(__int64 a1, __int64 a2, __int64 a3)
{
  LOBYTE(a2) = a3;
  DXGDEVICE::UpdatePriorityClass(*(DXGDEVICE **)(a1 + 8), a2, a3);
  return 0LL;
}
