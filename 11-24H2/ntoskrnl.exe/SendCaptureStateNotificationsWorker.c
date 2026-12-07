/*
 * XREFs of SendCaptureStateNotificationsWorker
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     EtwpBuildNotificationPacket
 *     EtwpComputeRegEntryEnableInfo
 *     EtwpFindGuidEntryByGuid
 *     EtwpGetEnableInfoIndex
 *     EtwpReleaseLoggerContext
 *     EtwpSendDataBlock
 *     EtwpUnreferenceDataBlock
 *     EtwpUnreferenceGuidEntry
 *     ExAllocatePool2
 *     ExfAcquirePushLockExclusiveEx
 *     ExFreePoolWithTag
 *     ExfReleasePushLock
 *     ExfTryToWakePushLock
 *     ExSetTimer
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeLeaveCriticalRegion
 *     memmove
 *     memset_0
 */

void __fastcall SendCaptureStateNotificationsWorker(__int16 *a1)
{
  __int64 v2; // r15
  __int64 *v3; // rax
  __int64 *v4; // rbx
  __int64 v5; // r12
  _DWORD *Pool2; // rax
  _DWORD *v7; // rdi
  __int64 v8; // rsi
  _QWORD *GuidEntryByGuid; // rax
  _QWORD *v10; // r13
  struct _KTHREAD *CurrentThread; // rcx
  unsigned __int64 *v12; // r12
  __int64 *v13; // rax
  __int64 *v14; // rsi
  signed __int64 v15; // r10
  __int64 v16; // rsi
  bool v17; // zf
  int v18; // ecx
  unsigned __int8 v19; // cf
  int v20; // eax
  signed __int64 v21; // rax
  signed __int64 v22; // rdx
  __int64 v23; // rtt
  __int64 v24; // r15
  __int64 *v25; // rax
  __int64 *v26; // rsi
  char v27; // [rsp+28h] [rbp-99h]
  int v28; // [rsp+2Ch] [rbp-95h] BYREF
  __int64 v29; // [rsp+30h] [rbp-91h]
  volatile signed __int32 *v30; // [rsp+38h] [rbp-89h] BYREF
  __int64 v31; // [rsp+40h] [rbp-81h]
  __int64 v32; // [rsp+48h] [rbp-79h]
  __int128 v33; // [rsp+50h] [rbp-71h]
  _OWORD v34[4]; // [rsp+60h] [rbp-61h] BYREF
  int v35; // [rsp+A8h] [rbp-19h] BYREF
  __int16 v36; // [rsp+AEh] [rbp-13h]
  _EXT_SET_PARAMETERS_V0 Parameters; // [rsp+D8h] [rbp+17h] BYREF

  v30 = 0LL;
  Parameters = 0LL;
  memset_0((char *)v34 + 8, 0, 0x70uLL);
  v2 = *((_QWORD *)a1 + 168);
  v32 = v2;
  v33 = 0LL;
  v3 = KeAbPreAcquire((__int64)(a1 + 344), 0LL, 0LL);
  v4 = v3;
  if ( _interlockedbittestandset64((volatile signed __int32 *)a1 + 172, 0LL) )
  {
    ExfAcquirePushLockExclusiveEx((unsigned __int64 *)a1 + 86, (char *)v3, (__int64)(a1 + 344));
  }
  if ( v4 )
  {
    *((_BYTE *)v4 + 10) = 1;
  }
  *(_DWORD *)(v2 + 64) = 0;
  v27 = 1;
  if ( *((_DWORD *)a1 + 80) && (v5 = *(unsigned __int16 *)(v2 + 16), (_WORD)v5) )
  {
    Pool2 = ExAllocatePool2(POOL_FLAG_PAGED, 16LL * *(unsigned __int16 *)(v2 + 16), 'twtE');
    *((_QWORD *)&v33 + 1) = Pool2;
    v7 = Pool2;
    if ( Pool2 )
    {
      memmove(Pool2, *(const void **)(v2 + 24), 16LL * (unsigned int)v5);
      if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)a1 + 86, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
      {
        ExfTryToWakePushLock((volatile signed __int64 *)a1 + 86);
      }
      KeAbPostRelease((ULONG_PTR)(a1 + 344));
      *(_QWORD *)&v34[0] = 0x7800000003LL;
      v27 = 0;
      v8 = v5;
      v31 = v5;
      while ( 1 )
      {
        GuidEntryByGuid = EtwpFindGuidEntryByGuid(*((_QWORD *)a1 + 170), v7, 0);
        v10 = GuidEntryByGuid;
        if ( !GuidEntryByGuid )
        {
          goto LABEL_31;
        }
        CurrentThread = KeGetCurrentThread();
        v12 = GuidEntryByGuid + 83;
        --CurrentThread->KernelApcDisable;
        v13 = KeAbPreAcquire((__int64)(GuidEntryByGuid + 83), 0LL, 0LL);
        v14 = v13;
        if ( _interlockedbittestandset64((volatile signed __int32 *)v12, 0LL) )
        {
          ExfAcquirePushLockExclusiveEx(v12, (char *)v13, (__int64)v12);
        }
        v15 = 0LL;
        if ( v14 )
        {
          *((_BYTE *)v14 + 10) = 1;
        }
        v16 = v10[7];
        v10[84] = KeGetCurrentThread();
        *(_OWORD *)((char *)&v34[2] + 8) = *(_OWORD *)v7;
        while ( (_QWORD *)v16 != v10 + 7 )
        {
          v17 = (*(_BYTE *)(v16 + 98) & 1) == 0;
          v28 = v15;
          if ( v17
            && EtwpGetEnableInfoIndex((__int64)v10, *(_DWORD *)a1, &v28)
            && (v18 = *(unsigned __int16 *)(v16 + 100),
                v19 = _bittest(&v18, (unsigned __int8)v28),
                LODWORD(v29) = v18,
                v19) )
          {
            EtwpComputeRegEntryEnableInfo(v16, (__int64)&v35);
            v36 = *a1;
            v35 = 2;
            v20 = EtwpBuildNotificationPacket((__int64)v10, v34, v29, &v30);
            v15 = 0LL;
            if ( v20 >= 0 )
            {
              EtwpSendDataBlock(v16, v30);
              EtwpUnreferenceDataBlock(v30);
              v15 = 0LL;
              goto LABEL_23;
            }
          }
          else
          {
LABEL_23:
            v16 = *(_QWORD *)v16;
          }
        }
        v10[84] = v15;
        _m_prefetchw(v10 + 83);
        v21 = v10[83];
        v22 = v21 - 16;
        if ( (v21 & 0xFFFFFFFFFFFFFFF0uLL) <= 0x10 )
        {
          v22 = v15;
        }
        if ( (v21 & 2) != 0 || (v23 = v10[83], v23 != _InterlockedCompareExchange64(v10 + 83, v22, v21)) )
        {
          ExfReleasePushLock(v10 + 83);
        }
        KeAbPostRelease((ULONG_PTR)(v10 + 83));
        KeLeaveCriticalRegion();
        EtwpUnreferenceGuidEntry(v10);
        v8 = v31;
LABEL_31:
        v7 += 4;
        v31 = --v8;
        if ( !v8 )
        {
          v24 = v32;
          if ( *((_DWORD *)a1 + 80) )
          {
            Parameters.NoWakeTolerance = -1LL;
            v25 = KeAbPreAcquire((__int64)(a1 + 344), 0LL, 0LL);
            v26 = v25;
            if ( _interlockedbittestandset64((volatile signed __int32 *)a1 + 172, 0LL) )
            {
              ExfAcquirePushLockExclusiveEx((unsigned __int64 *)a1 + 86, (char *)v25, (__int64)(a1 + 344));
            }
            if ( v26 )
            {
              *((_BYTE *)v26 + 10) = 1;
            }
            v27 = 1;
            if ( *(_WORD *)(v24 + 16) && !*(_DWORD *)(v24 + 64) )
            {
              ExSetTimer(*(PEX_TIMER *)(v24 + 8), *(_QWORD *)v24, 0LL, &Parameters);
              *(_DWORD *)(v24 + 64) = 1;
            }
          }
          goto LABEL_41;
        }
      }
    }
  }
  else
  {
LABEL_41:
    v7 = (_DWORD *)*((_QWORD *)&v33 + 1);
  }
  if ( v7 )
  {
    ExFreePoolWithTag(v7, 0);
  }
  if ( v27 )
  {
    if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)a1 + 86, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
    {
      ExfTryToWakePushLock((volatile signed __int64 *)a1 + 86);
    }
    KeAbPostRelease((ULONG_PTR)(a1 + 344));
  }
  EtwpReleaseLoggerContext((unsigned int *)a1, 0);
}
