/*
 * XREFs of ??1?$HmgLockResult@VMETA@@@@QEAA@XZ
 * Callers:
 *     GreDeleteServerMetaFile
 *     NtGdiGetServerMetaFileBits
 * Callees:
 *     ?CleanupRoutine@?$HmgLockResult@VMETA@@@@QEAAXXZ
 */

__int64 __fastcall HmgLockResult<META>::~HmgLockResult<META>(OBJECT **a1)
{
  HmgLockResult<META>::CleanupRoutine(a1);
  return PopThreadGuardedObject((__int64)(a1 + 1));
}
