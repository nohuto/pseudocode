/*
 * XREFs of ??$vGarbageCollectObject@VSURFREFGC@@@@YAXPEAUHOBJ__@@@Z
 * Callers:
 *     ?vGarbageCollectObjects@@YAXXZ
 * Callees:
 *     ??0?$SEMOBJSHARED@$00@@QEAA@XZ
 *     ??0?$UnexpectedThreadTerminationHandler@VSURFREF@@@@QEAA@XZ
 *     ??0HANDLELOCK@@QEAA@PEAUHOBJ__@@W4HandleLockOptions@@@Z
 *     ??1HANDLELOCK@@QEAA@XZ
 *     ??1SURFREFGC@@QEAA@XZ
 *     ?bDeleteSurface@SURFACE@@QEAAHW4_CLEANUPTYPE@@H@Z
 *     ?HmgShareLockEx@@YAPEAU_BASEOBJECT@@PEAUHOBJ__@@EW4HandleLockOptions@@@Z
 *     ?vUnlock@HANDLELOCK@@QEAAXXZ
 */

void __fastcall vGarbageCollectObject<SURFREFGC>(__int64 a1)
{
  __int64 v2; // rdx
  __int64 v3; // r8
  __int64 v4; // r9
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // r8
  __int64 v8; // r9
  __int64 v9; // r9
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // [rsp+20h] [rbp-50h] BYREF
  int v15; // [rsp+28h] [rbp-48h]
  char v16; // [rsp+2Dh] [rbp-43h]
  _BYTE v17[32]; // [rsp+38h] [rbp-38h] BYREF
  __int64 v18; // [rsp+58h] [rbp-18h]
  HSEMAPHORE v19; // [rsp+60h] [rbp-10h] BYREF

  UnexpectedThreadTerminationHandler<SURFREF>::UnexpectedThreadTerminationHandler<SURFREF>((__int64)v17);
  v18 = 0LL;
  SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v19, v2, v3, v4);
  v5 = HmgShareLockEx(a1, 5, 0);
  v18 = v5;
  if ( v5 && *(_DWORD *)(v5 + 8) <= 1u && (*(_BYTE *)(v5 + 14) & 0x40) != 0 )
  {
    HANDLELOCK::HANDLELOCK((__int64)&v14, a1, 1LL, v8);
    if ( v15 )
    {
      if ( (*(_DWORD *)(v14 + 8) & 0xFFFFFFFE) == 0x80000012 )
      {
        HANDLELOCK::vUnlock((HANDLELOCK *)&v14);
        if ( (unsigned int)SURFACE::bDeleteSurface(v18, 1LL, 0LL, v9) )
        {
          v18 = 0LL;
          _InterlockedDecrement((volatile signed __int32 *)(*(_QWORD *)(W32GetSessionState(v11, v10, v12, v13) + 88)
                                                          + 1756LL));
        }
        goto LABEL_10;
      }
      HANDLELOCK::vUnlock((HANDLELOCK *)&v14);
    }
    v16 = 1;
LABEL_10:
    HANDLELOCK::~HANDLELOCK((HANDLELOCK *)&v14);
  }
  SURFREFGC::~SURFREFGC((SURFREFGC *)v17, v6, v7);
}
