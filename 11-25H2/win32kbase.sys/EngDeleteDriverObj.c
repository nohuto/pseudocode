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

// local variable allocation has failed, the output may be wrong!
BOOL __stdcall EngDeleteDriverObj(HDRVOBJ hdo, BOOL bCallBack, BOOL bLocked)
{
  __int64 v3; // r9
  BOOL v4; // esi
  __int64 v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int64 v10; // r9
  __int64 v11; // rbx
  int v12; // eax
  int v13; // ebx
  BOOL v14; // ebx
  char *v15; // rdi
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v19; // [rsp+30h] [rbp-38h] BYREF
  _QWORD v20[5]; // [rsp+38h] [rbp-30h] BYREF
  HDEV v21; // [rsp+88h] [rbp+20h] BYREF

  v4 = bCallBack;
  LOBYTE(bCallBack) = 28;
  v7 = HmgLock((__int64)hdo, *(__int64 *)&bCallBack, *(__int64 *)&bLocked, v3);
  HmgLockResult<DRVOBJ>::HmgLockResult<DRVOBJ>((__int64)v20, v7);
  v11 = v20[0];
  if ( !v20[0] )
  {
    goto LABEL_8;
  }
  v21 = *(HDEV *)(v20[0] + 40LL);
  if ( v4 )
  {
    SEMOBJ<8>::SEMOBJ<8>(&v19, (__int64)&v21);
    v12 = (*(__int64 (__fastcall **)(__int64))(v20[0] + 32LL))((v11 + 24) & -(__int64)(v11 != 0));
    v8 = v19;
    v13 = v12;
    if ( v19 )
    {
      GreReleaseSemaphoreCommon<8,void (*)(HSEMAPHORE__ *)>(
        (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
        v19,
        v9);
    }
    if ( !v13 )
    {
      goto LABEL_8;
    }
  }
  v14 = 1;
  v15 = (char *)HmgRemoveObject((__int64)hdo, (unsigned int)bLocked + 1, 0LL, 1LL, 28, 0LL);
  if ( v15 )
  {
    v20[0] = 0LL;
    PDEVOBJ::vUnreferencePdev(&v21, v8, v9, v10);
    FreeObject(v15, 28LL, v16, v17);
  }
  else
  {
LABEL_8:
    v14 = 0;
  }
  HmgLockResult<DRVOBJ>::~HmgLockResult<DRVOBJ>((__int64)v20, v8, v9, v10);
  return v14;
}
