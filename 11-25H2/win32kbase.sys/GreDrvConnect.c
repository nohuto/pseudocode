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

__int64 __fastcall GreDrvConnect(_QWORD *a1, __int64 a2, __int64 a3, __int64 a4)
{
  _ERESOURCE **v5; // rbx
  __int64 v6; // rdx
  __int64 v7; // r8
  _ERESOURCE *i; // rbx
  unsigned int v9; // edi
  unsigned int (__fastcall *v10)(_QWORD, _QWORD, _QWORD, _QWORD); // rax
  __int64 v11; // r8
  _ERESOURCE *v12; // rbx
  struct _GRETHREAD *v13; // rax
  bool v14; // zf
  _ERESOURCE *v15; // rbx
  struct _GRETHREAD *v16; // rax
  __int64 v18; // [rsp+30h] [rbp-20h] BYREF
  __int64 v19; // [rsp+38h] [rbp-18h] BYREF
  __int64 v20; // [rsp+40h] [rbp-10h] BYREF
  _ERESOURCE *v21; // [rsp+78h] [rbp+28h] BYREF
  HSEMAPHORE v22; // [rsp+80h] [rbp+30h] BYREF
  HSEMAPHORE v23; // [rsp+88h] [rbp+38h] BYREF

  v5 = *(_ERESOURCE ***)(W32GetSessionState(a1, a2, a3, a4) + 88);
  SEMOBJ<1>::SEMOBJ<1>(&v20, v5);
  SEMOBJ<2>::SEMOBJ<2>(&v19, v5);
  SEMOBJ<3>::SEMOBJ<3>(&v18, v5);
  SEMOBJ<6>::SEMOBJ<6>((_ERESOURCE **)&v23, v5);
  SEMOBJ<10>::SEMOBJ<10>((_ERESOURCE **)&v22, v5);
  SEMOBJ<19>::SEMOBJ<19>(&v21, v5);
  for ( i = v5[216]; ; i = (_ERESOURCE *)i->SystemResourcesList.Flink )
  {
    v9 = 0;
    if ( !i )
    {
      break;
    }
    if ( i->OwnerTable )
    {
      if ( LODWORD(i->SharedWaiters) == 1 )
      {
        v10 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD))(*(_QWORD *)&i[8].NumberOfSharedWaiters
                                                                            + 616LL);
        if ( v10 )
        {
          if ( !v10(a1[3], a1[2], a1[1], a1[4]) )
          {
            i->ContentionCount = 4;
            v9 = -2143354875;
            break;
          }
          i->ContentionCount = 1;
        }
      }
    }
  }
  SEMOBJ<19>::vUnlock(&v21, v6, v7);
  v12 = (_ERESOURCE *)v22;
  if ( v22 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"HT", (__int64)v22, v11);
    v13 = GreGetCurrentThreadCrossSessionCheck();
    if ( v13 )
    {
      v14 = (*((_BYTE *)v13 + 18))-- == 1;
      if ( v14 )
      {
        *(_QWORD *)v13 &= ~0x400uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v12);
  }
  v15 = (_ERESOURCE *)v23;
  if ( v23 )
  {
    EtwTraceGreLockReleaseSemaphore((__int64)L"Sprite", (__int64)v23, v11);
    v16 = GreGetCurrentThreadCrossSessionCheck();
    if ( v16 )
    {
      v14 = (*((_BYTE *)v16 + 14))-- == 1;
      if ( v14 )
      {
        *(_QWORD *)v16 &= ~0x40uLL;
      }
    }
    GreReleaseSemaphoreSharedInternal(v15);
  }
  if ( v18 )
  {
    GreReleaseSemaphoreCommon<3,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v18,
      v11);
  }
  if ( v19 )
  {
    GreReleaseSemaphoreCommon<2,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v19,
      v11);
  }
  if ( v20 )
  {
    GreReleaseSemaphoreCommon<1,void (*)(HSEMAPHORE__ *)>(
      (__int64 (__fastcall *)(__int64))GreReleaseSemaphoreSharedInternal,
      v20,
      v11);
  }
  return v9;
}
