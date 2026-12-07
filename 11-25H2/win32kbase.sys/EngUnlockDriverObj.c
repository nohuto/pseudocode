/*
 * XREFs of EngUnlockDriverObj
 * Callers:
 *     <none>
 * Callees:
 *     ??0?$HmgLockResult@VDRVOBJ@@@@QEAA@PEAU_BASEOBJECT@@@Z
 *     ??1?$HmgLockResult@VDRVOBJ@@@@QEAA@XZ
 *     ?InterlockedDecrementExclusiveLockCount@OBJECT@@QEAAXXZ
 *     HmgLock
 */

BOOL __stdcall EngUnlockDriverObj(HDRVOBJ hdo)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // r9
  BOOL v8; // ebx
  OBJECT *v10[7]; // [rsp+20h] [rbp-38h] BYREF

  LOBYTE(v1) = 28;
  v4 = HmgLock((__int64)hdo, v1, v2, v3);
  HmgLockResult<DRVOBJ>::HmgLockResult<DRVOBJ>((__int64)v10, v4);
  v8 = 0;
  if ( v10[0] )
  {
    OBJECT::InterlockedDecrementExclusiveLockCount(v10[0], v5, v6, v7);
    v8 = 1;
  }
  HmgLockResult<DRVOBJ>::~HmgLockResult<DRVOBJ>((__int64)v10, v5, v6, v7);
  return v8;
}
