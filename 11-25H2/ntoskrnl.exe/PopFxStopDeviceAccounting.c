/*
 * XREFs of PopFxStopDeviceAccounting
 * Callers:
 *     PopCaptureSleepStudyStatistics
 * Callees:
 *     __security_check_cookie
 *     _tlgWriteTransfer_EtwWriteTransfer
 *     ExfAcquirePushLockSharedEx
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeAcquireSpinLockRaiseToDpc
 *     KeLeaveCriticalRegion
 *     KeReleaseSpinLock
 *     memset_0
 *     PopDiagTraceFxComponentAccounting
 *     PopDiagTraceFxDeviceAccounting
 *     PopFxPauseDeviceAccounting
 *     wcslen
 */

void __fastcall PopFxStopDeviceAccounting(unsigned __int64 a1)
{
  char v1; // r15
  char v2; // si
  struct _KTHREAD *CurrentThread; // rax
  __int64 *v4; // rbx
  ULONG_PTR i; // rbx
  __int64 v6; // r13
  unsigned __int16 *v7; // r12
  KIRQL v8; // al
  bool v9; // r14
  unsigned int j; // r14d
  KIRQL v11; // al
  char v12; // r12
  KIRQL v13; // al
  __int64 v14; // rbx
  __int64 v15; // rdi
  size_t v16; // rax
  __int64 v17; // [rsp+28h] [rbp-E0h]
  unsigned __int64 v18; // [rsp+38h] [rbp-D0h] BYREF
  unsigned __int16 *v19; // [rsp+40h] [rbp-C8h]
  __int64 v20; // [rsp+48h] [rbp-C0h]
  __int64 v21; // [rsp+50h] [rbp-B8h] BYREF
  __int128 v22; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v24[3]; // [rsp+70h] [rbp-98h] BYREF
  __int128 v25; // [rsp+88h] [rbp-80h]
  __int128 v26; // [rsp+98h] [rbp-70h]
  __int128 v27; // [rsp+A8h] [rbp-60h]
  __int128 v28; // [rsp+B8h] [rbp-50h]
  __int128 v29; // [rsp+C8h] [rbp-40h]
  struct _EVENT_DATA_DESCRIPTOR v30; // [rsp+D8h] [rbp-30h] BYREF
  unsigned __int64 *v31; // [rsp+F8h] [rbp-10h]
  __int64 v32; // [rsp+100h] [rbp-8h]
  __int64 *v33; // [rsp+108h] [rbp+0h]
  __int64 v34; // [rsp+110h] [rbp+8h]
  _OWORD *v35; // [rsp+118h] [rbp+10h]
  __int64 v36; // [rsp+120h] [rbp+18h]
  _OWORD *v37; // [rsp+128h] [rbp+20h]
  __int64 v38; // [rsp+130h] [rbp+28h]
  _QWORD *v39; // [rsp+138h] [rbp+30h]
  __int64 v40; // [rsp+140h] [rbp+38h]
  __int64 *v41; // [rsp+148h] [rbp+40h]
  __int64 v42; // [rsp+150h] [rbp+48h]
  _OWORD v43[2]; // [rsp+158h] [rbp+50h] BYREF
  __int64 v44; // [rsp+178h] [rbp+70h]
  _OWORD v45[2]; // [rsp+180h] [rbp+78h] BYREF
  __int64 v46; // [rsp+1A0h] [rbp+98h]

  v18 = a1;
  memset_0(&v24[1], 0, 0x60uLL);
  v1 = 0;
  v22 = 0LL;
  if ( PopFxAccountingGroup )
  {
    v2 = 1;
    if ( PopFxAccountingGroup == 1 )
    {
      PopFxPauseDeviceAccounting();
    }
    CurrentThread = KeGetCurrentThread();
    --CurrentThread->KernelApcDisable;
    v4 = KeAbPreAcquire((__int64)&PopFxDeviceListLock, 0LL, 0LL);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 17LL, 0LL) )
    {
      ExfAcquirePushLockSharedEx((signed __int64 *)&PopFxDeviceListLock, 0, v4, (__int64)&PopFxDeviceListLock);
    }
    if ( v4 )
    {
      *((_BYTE *)v4 + 10) = 1;
    }
    for ( i = PopFxDeviceList; (ULONG_PTR *)i != &PopFxDeviceList; i = *(_QWORD *)i )
    {
      v6 = *(_QWORD *)(i + 48);
      if ( v6 )
      {
        if ( *(_QWORD *)(i + 1240) )
        {
          v7 = (unsigned __int16 *)(i + 1232);
        }
        else
        {
          DWORD1(v22) = 0;
          *((_QWORD *)&v22 + 1) = &SourceString;
          v16 = 2 * wcslen(&SourceString);
          v7 = (unsigned __int16 *)&v22;
          if ( v16 >= 0xFFFE )
          {
            LOWORD(v16) = -4;
          }
          LOWORD(v22) = v16;
          WORD1(v22) = v16 + 2;
        }
        v19 = v7;
        v8 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(i + 640));
        if ( *(_DWORD *)(i + 656) )
        {
          v1 = 1;
          *(_OWORD *)&v24[1] = *(_OWORD *)(i + 672);
          v25 = *(_OWORD *)(i + 688);
          v26 = *(_OWORD *)(i + 704);
          v27 = *(_OWORD *)(i + 720);
          v28 = *(_OWORD *)(i + 736);
          v29 = *(_OWORD *)(i + 752);
          v9 = *(_DWORD *)(i + 652) < 5u;
        }
        else
        {
          v9 = 0;
        }
        KeReleaseSpinLock((PKSPIN_LOCK)(i + 640), v8);
        if ( v1 )
        {
          if ( v18 < 0x23C34600 || v24[1] < 0x989680uLL )
          {
            v9 = 0;
          }
          LOBYTE(v17) = v9;
          PopDiagTraceFxDeviceAccounting(v6, &v24[1], v7, v24[1], v17);
        }
        v1 = 0;
        for ( j = 0; j < *(_DWORD *)(i + 868); v1 = 0 )
        {
          v20 = *(_QWORD *)(*(_QWORD *)(i + 872) + 8LL * j);
          v11 = KeAcquireSpinLockRaiseToDpc((PKSPIN_LOCK)(v20 + 200));
          if ( *(_DWORD *)(v20 + 216) )
          {
            v12 = 1;
            *(_OWORD *)&v24[1] = *(_OWORD *)(v20 + 232);
            v25 = *(_OWORD *)(v20 + 248);
            v26 = *(_OWORD *)(v20 + 264);
            v27 = *(_OWORD *)(v20 + 280);
            v28 = *(_OWORD *)(v20 + 296);
            v29 = *(_OWORD *)(v20 + 312);
            v1 = *(_DWORD *)(v20 + 212) != -1;
          }
          else
          {
            v12 = 0;
          }
          KeReleaseSpinLock((PKSPIN_LOCK)(v20 + 200), v11);
          if ( v12 )
          {
            if ( v18 < 0x23C34600 || v24[1] < 0x989680uLL )
            {
              v1 = 0;
            }
            PopDiagTraceFxComponentAccounting(v6, *(_DWORD *)(v20 + 16), &v24[1], v19, v24[1], v1);
          }
          ++j;
        }
      }
    }
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)&PopFxDeviceListLock, 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)&PopFxDeviceListLock);
    }
    KeAbPostRelease((ULONG_PTR)&PopFxDeviceListLock);
    KeLeaveCriticalRegion();
    v13 = KeAcquireSpinLockRaiseToDpc(&PopFxGlobalDeviceAccountingLock);
    v14 = qword_140F0E9D0;
    v15 = qword_140F0E9D8;
    v43[0] = xmmword_140F0E9E0;
    v43[1] = xmmword_140F0E9F0;
    v44 = qword_140F0EA00;
    v45[0] = xmmword_140F0EA08;
    v45[1] = xmmword_140F0EA18;
    v46 = qword_140F0EA28;
    KeReleaseSpinLock(&PopFxGlobalDeviceAccountingLock, v13);
    if ( (unsigned int)dword_140E076A0 > 5 && !PopDiagFxAccountingTelemetryDisabled )
    {
      if ( (qword_140E076B0 & 0x400000000000LL) == 0 || (qword_140E076B8 & 0x400000000000LL) != qword_140E076B8 )
      {
        v2 = 0;
      }
      if ( v2 )
      {
        v18 = PopWnfCsEnterScenarioId;
        v32 = 8LL;
        v31 = &v18;
        v34 = 8LL;
        v33 = &v23;
        v40 = 8LL;
        v35 = v43;
        v37 = v45;
        v39 = v24;
        v41 = &v21;
        v42 = 8LL;
        v23 = v14;
        v36 = 40LL;
        v38 = 40LL;
        v24[0] = v15;
        v21 = 0x1000000LL;
        tlgWriteTransfer_EtwWriteTransfer(
          (__int64)&dword_140E076A0,
          (unsigned __int8 *)byte_14004A4B8,
          0LL,
          0LL,
          8u,
          &v30);
      }
    }
  }
}
