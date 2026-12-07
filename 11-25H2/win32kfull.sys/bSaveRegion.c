/*
 * XREFs of ?bSaveRegion@@YAHAEAVXDCOBJ@@J@Z
 * Callers:
 *     ?GrepSaveDC@@YAHAEAVXDCOBJ@@H@Z
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJSHARED@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$UnexpectedThreadTerminationHandler@VDCOBJ@@@@QEAA@XZ
 *     ?AcquireLockExclusive@CPushLock@@QEAAJXZ
 *     ?ReleaseLock@CPushLock@@QEBAXXZ
 *     ?vLock@XDCOBJ@@QEAAXPEAUHDC__@@@Z
 *     ?vUnlockNoNullSet@XDCOBJ@@QEAAXXZ
 *     __security_check_cookie
 */

__int64 __fastcall bSaveRegion(struct XDCOBJ *a1, int a2)
{
  _QWORD *v2; // rbx
  unsigned int v3; // edi
  __int64 v5; // rbx
  __int64 v6; // r8
  __int64 v7; // rcx
  __int64 v8; // rax
  __int64 v9; // rax
  __int64 v11; // rax
  _QWORD *v12; // rbx
  __int64 v13; // [rsp+28h] [rbp-29h] BYREF
  __int64 v14; // [rsp+30h] [rbp-21h] BYREF
  __int64 v15; // [rsp+38h] [rbp-19h] BYREF
  int v16; // [rsp+40h] [rbp-11h]
  __int64 v17; // [rsp+48h] [rbp-9h]
  __int64 v18; // [rsp+50h] [rbp-1h]
  int v19; // [rsp+58h] [rbp+7h]
  _OWORD v20[2]; // [rsp+60h] [rbp+Fh] BYREF
  _DWORD v21[4]; // [rsp+88h] [rbp+37h] BYREF

  v2 = *(_QWORD **)a1;
  v3 = 0;
  if ( a2 == 1 )
  {
    v11 = v2[64];
    v21[1] = HIDWORD(v11);
    v21[2] = v11;
    v21[0] = 0;
    v21[3] = 0;
    RGNMEMOBJ::RGNMEMOBJ((__int64)&v13);
    if ( v13 )
    {
      if ( *(_QWORD *)(*(_QWORD *)a1 + 496LL) )
      {
        SEMOBJSHARED<1>::SEMOBJSHARED<1>(&v14, *((_QWORD **)a1 + 2));
        GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(GreReleaseSemaphoreSharedInternal, v14);
      }
      RGNOBJ::vSet((__int64)&v13, (__int64)v21);
      v12 = *(_QWORD **)a1;
      CPushLock::AcquireLockExclusive((CPushLock *)(*(_QWORD *)a1 + 1112LL));
      *(_QWORD *)(*(_QWORD *)a1 + 1136LL) = v13;
      CPushLock::ReleaseLock((CPushLock *)(v12 + 139));
      return 1LL;
    }
    else
    {
      return 0LL;
    }
  }
  else
  {
    v5 = v2[14];
    v17 = *((_QWORD *)a1 + 2);
    v18 = 0LL;
    v15 = 0LL;
    v16 = 0;
    v19 = 0;
    UnexpectedThreadTerminationHandler<DCOBJ>::UnexpectedThreadTerminationHandler<DCOBJ>(v20);
    XDCOBJ::vLock((XDCOBJ *)&v15, v5, v6);
    v7 = v15;
    if ( v15 )
    {
      v8 = *(_QWORD *)(v15 + 168);
      if ( v8 )
      {
        ++*(_DWORD *)(v8 + 76);
        v7 = v15;
      }
      v9 = *(_QWORD *)(v7 + 160);
      if ( v9 )
      {
        ++*(_DWORD *)(v9 + 76);
      }
      v3 = 1;
    }
    XDCOBJ::vUnlockNoNullSet((XDCOBJ *)&v15);
    PopThreadGuardedObject((__int64)v20);
    return v3;
  }
}
