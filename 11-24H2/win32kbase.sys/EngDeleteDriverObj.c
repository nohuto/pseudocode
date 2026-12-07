/*
 * XREFs of EngDeleteDriverObj
 * Callers:
 *     ?GrepCloseCurrentProcess@@YAHXZ
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$07P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$HmgLockResult@VDRVOBJ@@@@QEAA@PEAU_BASEOBJECT@@@Z
 *     ??0?$SEMOBJ@$07@@QEAA@AEAVPDEVOBJ@@@Z
 *     ??1?$HmgLockResult@VDRVOBJ@@@@QEAA@XZ
 *     ?vUnreferencePdev@PDEVOBJ@@QEAAXXZ
 *     _guard_dispatch_icall
 *     FreeObject
 *     HmgLock
 *     HmgRemoveObject
 */

BOOL __stdcall EngDeleteDriverObj(HDRVOBJ hdo, BOOL bCallBack, BOOL bLocked)
{
  __int64 v6; // rax
  __int64 v7; // rbx
  int v8; // ebx
  __int64 v9; // r8
  BOOL v10; // ebx
  char *v11; // rdi
  __int64 v13; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v14[5]; // [rsp+38h] [rbp-30h] BYREF
  HDEV v15; // [rsp+88h] [rbp+20h] BYREF

  v6 = HmgLock((__int64)hdo, 28);
  HmgLockResult<DRVOBJ>::HmgLockResult<DRVOBJ>((__int64)v14, v6);
  v7 = v14[0];
  if ( !v14[0] )
  {
    goto LABEL_8;
  }
  v15 = *(HDEV *)(v14[0] + 40LL);
  if ( bCallBack )
  {
    SEMOBJ<8>::SEMOBJ<8>(&v13, (__int64)&v15);
    v8 = (*(__int64 (__fastcall **)(__int64))(v14[0] + 32LL))((v7 + 24) & -(__int64)(v7 != 0));
    if ( v13 )
    {
      GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v13,
        v9);
    }
    if ( !v8 )
    {
      goto LABEL_8;
    }
  }
  v10 = 1;
  v11 = (char *)HmgRemoveObject((__int64)hdo, bLocked + 1, 0, 1, 28, 0LL);
  if ( v11 )
  {
    v14[0] = 0LL;
    PDEVOBJ::vUnreferencePdev(&v15);
    FreeObject(v11, 0x1Cu);
  }
  else
  {
LABEL_8:
    v10 = 0;
  }
  HmgLockResult<DRVOBJ>::~HmgLockResult<DRVOBJ>((__int64)v14);
  return v10;
}
