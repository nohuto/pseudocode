/*
 * XREFs of EtwpCovSampCaptureContextStart
 * Callers:
 *     EtwpCoverageSamplerStart
 * Callees:
 *     __security_check_cookie
 *     EtwpCovSampCaptureFreeLookasides
 *     EtwpCovSampLookasideControlInitialize
 *     EtwpCovSampLookasideGrow
 *     EtwpCovSampLookasideInitialize
 *     EtwpCovSampStackHashTableAlloc
 *     EtwpCovSampStrideSamplerInitialize
 *     ExAllocatePool2
 *     ExGenRandom
 *     ExSaAllocate
 *     InitializeSListHead
 *     KeInitializeDpc
 *     KeInitializeEvent
 *     KeQueryMaximumProcessorCountEx
 *     KeSetBasePriorityThread
 *     memset_0
 *     ObCloseHandle
 *     ObReferenceObjectByHandle
 *     PsCreateSystemThreadEx
 *     ZwSetInformationThread
 */

__int64 __fastcall EtwpCovSampCaptureContextStart(_DWORD *a1)
{
  PVOID *v1; // rdi
  PVOID *Pool2; // rax
  int SystemThread; // ebx
  volatile __int32 **v5; // r15
  int v6; // edx
  PVOID v7; // rax
  __int64 v8; // rax
  int v9; // ebx
  ULONG MaximumProcessorCount; // eax
  __int64 v11; // r14
  __int64 v12; // r15
  __int64 v13; // rax
  unsigned int v14; // edx
  unsigned int v15; // ecx
  _QWORD *v16; // rbx
  volatile __int32 *v17; // r14
  HANDLE Handle; // [rsp+58h] [rbp-9h] BYREF
  int v20; // [rsp+60h] [rbp-1h]
  ULONG v21; // [rsp+68h] [rbp+7h]
  PVOID Object; // [rsp+70h] [rbp+Fh] BYREF
  _DWORD ThreadInformation[4]; // [rsp+78h] [rbp+17h] BYREF

  v1 = (PVOID *)qword_140EFF3C8;
  Handle = 0LL;
  if ( !qword_140EFF3C8 )
  {
    Pool2 = (PVOID *)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x540uLL, 'VwtE');
    v1 = Pool2;
    if ( !Pool2 )
    {
      SystemThread = -1073741670;
      goto LABEL_30;
    }
    memset_0(Pool2, 0, 0x540uLL);
    v1[1] = (PVOID)-1LL;
    KeInitializeEvent((PRKEVENT)(v1 + 130), NotificationEvent, 0);
    KeInitializeDpc((PRKDPC)(v1 + 122), (PKDEFERRED_ROUTINE)EtwpCovSampCaptureRebalanceDpc, v1);
    InitializeSListHead((PSLIST_HEADER)v1 + 67);
    KeInitializeEvent((PRKEVENT)v1 + 46, NotificationEvent, 0);
    KeInitializeDpc((PRKDPC)(v1 + 141), (PKDEFERRED_ROUTINE)EtwpCovSampCaptureQueueDpc, v1);
    KeInitializeDpc((PRKDPC)(v1 + 149), (PKDEFERRED_ROUTINE)EtwpCovSampCaptureCleanupDpc, v1);
    KeInitializeEvent((PRKEVENT)(v1 + 157), NotificationEvent, 0);
    *((_DWORD *)v1 + 323) = (*a1 >> 11) & 1;
    qword_140EFF3C8 = (__int64)v1;
  }
  v5 = (volatile __int32 **)(v1 + 118);
  v1[119] = v1 + 118;
  v1[118] = v1 + 118;
  v1[121] = v1 + 120;
  v1[120] = v1 + 120;
  EtwpCovSampLookasideControlInitialize(
    (__int64)v1,
    (__int64)(v1 + 80),
    (__int64)EtwpCovSampCaptureAllocateApc,
    (unsigned int)(3 * a1[9]) >> 2,
    a1[9]);
  EtwpCovSampLookasideControlInitialize(
    (__int64)v1,
    (__int64)(v1 + 90),
    (__int64)EtwpCovSampCaptureAllocateCaptureBuffer,
    (unsigned int)(3 * a1[8]) >> 2,
    a1[8]);
  v6 = a1[19];
  if ( v6 )
  {
    EtwpCovSampStackHashTableAlloc(v1 + 165, v6);
    EtwpCovSampStackHashTableAlloc(v1 + 166, a1[19]);
    v7 = v1[165];
    if ( !v7 || !v1[166] )
    {
      goto LABEL_27;
    }
    v1[164] = v7;
    v1[167] = (PVOID)(unsigned int)ExGenRandom(0);
  }
  if ( v1[1] != (PVOID)-1LL )
  {
    goto LABEL_12;
  }
  v8 = ExSaAllocate(0x158u, 0);
  if ( v8 == -1 )
  {
LABEL_27:
    SystemThread = -1073741670;
    goto LABEL_25;
  }
  v1[1] = (PVOID)v8;
LABEL_12:
  if ( *v1 )
  {
    goto LABEL_15;
  }
  SystemThread = PsCreateSystemThreadEx(
                   (__int64)&Handle,
                   0x1FFFFF,
                   0LL,
                   0LL,
                   0LL,
                   (__int64)EtwpCovSampCaptureWorkerThread,
                   (__int64)v1,
                   0LL,
                   0LL);
  if ( SystemThread < 0 )
  {
LABEL_25:
    if ( v1[1] != (PVOID)-1LL )
    {
      EtwpCovSampCaptureFreeLookasides((_SLIST_HEADER *)v1);
    }
    goto LABEL_30;
  }
  Object = 0LL;
  ObReferenceObjectByHandle(Handle, 0x1FFFFFu, (POBJECT_TYPE)PsThreadType, 0, &Object, 0LL);
  *v1 = Object;
  ThreadInformation[0] = 1;
  ThreadInformation[1] = 1;
  ThreadInformation[2] = 1;
  ZwSetInformationThread(Handle, ThreadIdealProcessorEx|ThreadIsIoPending, ThreadInformation, 0xCu);
LABEL_15:
  v9 = *a1 & 0x200;
  KeSetBasePriorityThread((PKTHREAD)*v1, (v9 != 0) - 1);
  *((_DWORD *)v1 + 326) = v9 != 0;
  MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
  v11 = MaximumProcessorCount;
  v21 = MaximumProcessorCount;
  if ( MaximumProcessorCount )
  {
    v12 = 0LL;
    do
    {
      v13 = ((unsigned __int64)v1[1] >> 4) & 0x1FF;
      v14 = ((unsigned int)v1[1] >> 13) & 0x3FFFF;
      _BitScanReverse(&v15, v14);
      v20 = v15 - 2;
      v16 = (_QWORD *)((*(_QWORD *)(*(_QWORD *)(*(_QWORD *)(v12 + ExSaPageArrays) + 8LL * (v15 - 2))
                                  + 8LL * (v14 ^ (1 << v15))
                                  + 8)
                      + 8 * v13
                      + 15) & 0xFFFFFFFFFFFFFFF0uLL);
      memset_0(v16 + 1, 0, 0x148uLL);
      *v16 = 0LL;
      EtwpCovSampLookasideInitialize((__int64)v1, (__int64)(v16 + 2), (_DWORD *)v1 + 160);
      EtwpCovSampLookasideInitialize((__int64)v1, (__int64)(v16 + 10), (_DWORD *)v1 + 180);
      EtwpCovSampStrideSamplerInitialize((__int64)(v16 + 18), a1[10], a1[11]);
      EtwpCovSampStrideSamplerInitialize((__int64)(v16 + 23), a1[12], a1[13]);
      EtwpCovSampStrideSamplerInitialize((__int64)(v16 + 28), a1[14], a1[15]);
      EtwpCovSampStrideSamplerInitialize((__int64)(v16 + 33), a1[16], a1[17]);
      v12 += 8LL;
      --v11;
    }
    while ( v11 );
    LODWORD(v11) = v21;
    v5 = (volatile __int32 **)(v1 + 118);
  }
  EtwpCovSampLookasideControlInitialize(
    (__int64)v1,
    (__int64)(v1 + 100),
    (__int64)EtwpCovSampCaptureAllocateSampleBuffer,
    (unsigned int)(3 * a1[7] * v11) >> 2,
    a1[7] * v11);
  EtwpCovSampLookasideInitialize((__int64)v1, (__int64)(v1 + 110), (_DWORD *)v1 + 200);
  *((_DWORD *)v1 + 266) = SharedUserData.TickCount.LowPart;
  *((_DWORD *)v1 + 267) = SharedUserData.TickCount.LowPart;
  *((_DWORD *)v1 + 322) = 0;
  *((_DWORD *)v1 + 324) = a1[18];
  *((_DWORD *)v1 + 325) = a1[6];
  _InterlockedExchange((volatile __int32 *)v1 + 320, 1);
  v17 = *v5;
  *((_DWORD *)v1 + 321) = 0;
  while ( v17 != (volatile __int32 *)v5 )
  {
    _InterlockedExchange(v17 + 6, 1);
    *((_DWORD *)v17 + 7) = 0;
    while ( *((_DWORD *)v17 + 9) < *(_DWORD *)(*((_QWORD *)v17 + 2) + 56LL)
         && *((_DWORD *)v17 + 9) < *((_DWORD *)v17 + 10) )
    {
      SystemThread = EtwpCovSampLookasideGrow((__int64)v1, (__int64)(v17 - 4));
      if ( SystemThread < 0 )
      {
        goto LABEL_25;
      }
    }
    v17 = *(volatile __int32 **)v17;
  }
  SystemThread = 0;
LABEL_30:
  if ( Handle )
  {
    ObCloseHandle(Handle, 0);
  }
  return (unsigned int)SystemThread;
}
