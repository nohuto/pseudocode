/*
 * XREFs of EngLockDriverObj
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     ??0?$HmgLockResult@VDRVOBJ@@@@QEAA@PEAU_BASEOBJECT@@@Z
 *     ??1?$HmgLockResult@VDRVOBJ@@@@QEAA@XZ
 *     HmgLock
 */

DRIVEROBJ *__stdcall EngLockDriverObj(HDRVOBJ hdo)
{
  __int64 v1; // rdx
  __int64 v2; // r8
  __int64 v3; // r9
  DRIVEROBJ *v4; // rbx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  unsigned __int64 v9; // rax
  __int64 v10; // rcx
  _QWORD v12[7]; // [rsp+20h] [rbp-38h] BYREF

  LOBYTE(v1) = 28;
  v4 = 0LL;
  v5 = HmgLock((__int64)hdo, v1, v2, v3);
  HmgLockResult<DRVOBJ>::HmgLockResult<DRVOBJ>((__int64)v12, v5);
  v9 = v12[0];
  if ( v12[0] )
  {
    v10 = v12[0] + 24LL;
    v12[0] = 0LL;
    v6 = v10 & ((unsigned __int128)-(__int128)v9 >> 64);
    v4 = (DRIVEROBJ *)v6;
  }
  HmgLockResult<DRVOBJ>::~HmgLockResult<DRVOBJ>((__int64)v12, v6, v7, v8);
  return v4;
}
