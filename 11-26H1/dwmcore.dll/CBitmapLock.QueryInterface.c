/*
 * XREFs of ?QueryInterface@CBitmapLock@@WBA@EAAJAEBU_GUID@@PEAPEAX@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?QueryInterface@CWarpLockSubresource@@UEAAJAEBU_GUID@@PEAPEAX@Z
 */

__int64 __fastcall CBitmapLock::QueryInterface(__int64 a1, _QWORD *a2, _QWORD *a3)
{
  return CWarpLockSubresource::QueryInterface(a1 - 16, a2, a3);
}
