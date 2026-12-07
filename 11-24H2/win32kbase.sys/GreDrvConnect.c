/*
 * XREFs of GreDrvConnect
 * Callers:
 *     xxxRemoteConnect
 * Callees:
 *     ??$GreReleaseSemaphoreCommon@$00P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$01P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??$GreReleaseSemaphoreCommon@$02P6AXPEAUHSEMAPHORE__@@@Z@@YAXP6AXPEAUHSEMAPHORE__@@@Z0@Z
 *     ??0?$SEMOBJ@$00@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$01@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$02@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$05@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$09@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ??0?$SEMOBJ@$0BD@@@QEAA@AEAUSESSION_GLOBALS@Base@Gre@@@Z
 *     ?GreGetCurrentThreadCrossSessionCheck@@YAPEAU_GRETHREAD@@XZ
 *     ?GreReleaseSemaphoreSharedInternal@@YAXPEAUHSEMAPHORE__@@@Z
 *     ?vUnlock@?$SEMOBJ@$0BD@@@QEAAXXZ
 *     _guard_dispatch_icall
 *     EtwTraceGreLockReleaseSemaphore
 */

__int64 __fastcall GreDrvConnect(_QWORD *a1)
{
  _ERESOURCE **v2; // rbx
  __int64 v3; // rdx
  __int64 v4; // r8
  _ERESOURCE *i; // rbx
  unsigned int v6; // edi
  unsigned int (__fastcall *v7)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  __int64 v8; // r8
  _ERESOURCE *v9; // rbx
  struct _GRETHREAD *v10; // rax
  bool v11; // zf
  _ERESOURCE *v12; // rbx
  struct _GRETHREAD *v13; // rax
  __int64 v15; // [rsp+30h] [rbp-20h] BYREF
  __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  __int64 v17; // [rsp+40h] [rbp-10h] BYREF
  _ERESOURCE *v18; // [rsp+78h] [rbp+28h] BYREF
  HSEMAPHORE v19; // [rsp+80h] [rbp+30h] BYREF
  HSEMAPHORE v20; // [rsp+88h] [rbp+38h] BYREF

  v2 = *(_ERESOURCE ***)(W32GetSessionState(a1) + 88);
  SEMOBJ<1>::SEMOBJ<1>(&v17, v2);
  SEMOBJ<2>::SEMOBJ<2>(&v16, v2);
  SEMOBJ<3>::SEMOBJ<3>(&v15, v2);
  SEMOBJ<6>::SEMOBJ<6>((_ERESOURCE **)&v20, v2);
  SEMOBJ<10>::SEMOBJ<10>((_ERESOURCE **)&v19, v2);
  SEMOBJ<19>::SEMOBJ<19>(&v18, v2);
  for ( i = v2[216]; ; i = (_ERESOURCE *)i->SystemResourcesList.Flink )
  {
    v6 = 0;
    if ( !i )
    {
      break;
    }
    if ( i->OwnerTable )
    {
      if ( LODWORD(i->SharedWaiters) == 1 )
      {
        v7 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)&i[8].NumberOfSharedWaiters
                                                                           + 616LL);
        if ( v7 )
        {
          if ( !v7(a1[3], a1[2], a1[1], a1[4]) )
          {
            i->ContentionCount = 4;
            v6 = -2143354875;
            break;
          }
          i->ContentionCount = 1;
        }
      }
    }
  }
  SEMOBJ<19>::vUnlock(&v18, v3, v4);
  v9 = (_ERESOURCE *)v19;
  if ( v19 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v19, v8);
    v10 = GreGetCurrentThreadCrossSessionCheck();
    if ( v10 )
    {
      v11 = (*((_BYTE *)v10 + 18))-- == 1;
      if ( v11 )
      {
        *(_QWORD *)v10 &= ~0x400uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v9);
  }
  v12 = (_ERESOURCE *)v20;
  if ( v20 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v20, v8);
    v13 = GreGetCurrentThreadCrossSessionCheck();
    if ( v13 )
    {
      v11 = (*((_BYTE *)v13 + 14))-- == 1;
      if ( v11 )
      {
        *(_QWORD *)v13 &= ~0x40uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v12);
  }
  if ( v15 )
  {
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v15,
      v8);
  }
  if ( v16 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v16,
      v8);
  }
  if ( v17 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v17,
      v8);
  }
  return v6;
}
