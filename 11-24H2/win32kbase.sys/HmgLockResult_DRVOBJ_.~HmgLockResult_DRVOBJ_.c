/*
 * XREFs of ??1?$HmgLockResult@VDRVOBJ@@@@QEAA@XZ
 * Callers:
 *     EngDeleteDriverObj
 *     EngLockDriverObj
 *     EngUnlockDriverObj
 * Callees:
 *     ?CleanupRoutine@?$HmgLockResult@VDRVOBJ@@@@QEAAXXZ
 *     PopThreadGuardedObject
 */

void __fastcall HmgLockResult<DRVOBJ>::~HmgLockResult<DRVOBJ>(__int64 a1)
{
  HmgLockResult<DRVOBJ>::CleanupRoutine((OBJECT **)a1);
  PopThreadGuardedObject((_QWORD *)(a1 + 8));
}
