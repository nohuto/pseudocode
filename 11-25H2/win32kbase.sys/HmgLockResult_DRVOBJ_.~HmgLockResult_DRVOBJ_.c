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

void __fastcall HmgLockResult<DRVOBJ>::~HmgLockResult<DRVOBJ>(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  HmgLockResult<DRVOBJ>::CleanupRoutine((OBJECT **)a1, a2, a3, a4);
  PopThreadGuardedObject((_QWORD *)(a1 + 8));
}
