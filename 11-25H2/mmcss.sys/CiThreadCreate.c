/*
 * XREFs of CiThreadCreate
 * Callers:
 *     CiDispatchCreateMmThreadClient
 * Callees:
 *     CiDecrementTotalThreadCount
 *     CiLogThreadJoin
 *     CiProcessAddThread
 *     CiProcessCreate
 *     CiProcessDereference
 *     CiProcessLocate
 *     CiSchedulerAddThread
 *     CiSchedulerPoke
 *     CiSystemAcquirePushLock
 *     CiTaskIndexDereference
 *     CiThreadCleanup
 *     CiThreadDereference
 *     CiThreadIncrementScheduledCount
 *     CiThreadInsertInTree
 *     CiThreadUpdatePriorities
 *     CiTryIncrementTotalThreadCount
 *     memset
 *     WPP_SF_
 *     WPP_SF_dI
 */

__int64 __fastcall CiThreadCreate(_KTHREAD *Object, _QWORD *P, __int64 *a3)
{
  __int64 v3; // r15
  PEPROCESS ThreadProcess; // rax
  volatile signed __int64 *v8; // rdi
  int v9; // ebx
  PVOID Pool2; // rax
  __int64 v11; // rbx
  NTSTATUS InformationThread; // esi
  int v13; // eax
  __int64 v14; // rcx
  __int64 v16; // rdx
  __int64 v17; // r8
  volatile signed __int32 *v18; // rcx
  _OWORD ThreadInformation[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v20; // [rsp+50h] [rbp-48h]
  int v21; // [rsp+58h] [rbp-40h]
  int v22; // [rsp+5Ch] [rbp-3Ch]
  __int64 v23; // [rsp+A8h] [rbp+10h] BYREF
  volatile signed __int64 *v24; // [rsp+B8h] [rbp+20h] BYREF

  v3 = P[17];
  v20 = 0LL;
  memset(ThreadInformation, 0, sizeof(ThreadInformation));
  v21 = 0;
  v23 = 0LL;
  ThreadProcess = PsGetThreadProcess(Object);
  v24 = (volatile signed __int64 *)CiProcessLocate((unsigned __int64)ThreadProcess);
  v8 = v24;
  if ( !v24 )
  {
    v9 = CiProcessCreate(&v24);
    if ( v9 < 0 )
    {
LABEL_30:
      CiTaskIndexDereference(P);
      return (unsigned int)v9;
    }
    v8 = v24;
  }
  v9 = CiTryIncrementTotalThreadCount(&CiTotalThreads, CiMaxThreadsTotal);
  if ( v9 < 0 )
  {
LABEL_29:
    CiProcessDereference((char *)v8);
    goto LABEL_30;
  }
  v9 = CiTryIncrementTotalThreadCount((volatile signed __int32 *)v8 + 23, CiMaxThreadsPerProcess);
  if ( v9 < 0 )
  {
    v18 = &CiTotalThreads;
    goto LABEL_28;
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_USE_QUOTA|POOL_FLAG_NON_PAGED, 0x98uLL, 'HscM');
  v11 = (__int64)Pool2;
  if ( !Pool2 )
  {
    v9 = -1073741801;
    CiDecrementTotalThreadCount(&CiTotalThreads);
    v18 = (volatile signed __int32 *)v8 + 23;
LABEL_28:
    CiDecrementTotalThreadCount(v18);
    goto LABEL_29;
  }
  memset(Pool2, 0, 0x98uLL);
  *(_QWORD *)(v11 + 72) = P;
  *(_QWORD *)(v11 + 32) = 1LL;
  *(_QWORD *)(v11 + 64) = P[17];
  *(_QWORD *)(v11 + 128) = v8;
  InformationThread = ZwQueryInformationThread(
                        (HANDLE)0xFFFFFFFFFFFFFFFELL,
                        ThreadBasicInformation,
                        ThreadInformation,
                        0x30u,
                        0LL);
  if ( InformationThread < 0 )
  {
    goto LABEL_19;
  }
  *(_DWORD *)(v11 + 108) = v21;
  *(_DWORD *)(v11 + 144) = v22;
  *(_QWORD *)(v11 + 136) = v20;
  v13 = *(unsigned __int8 *)(v3 + 1);
  *(_BYTE *)(v11 + 105) = 8;
  if ( !v13 )
  {
    LOBYTE(v13) = 1;
  }
  *(_BYTE *)(v11 + 106) = v13;
  *(_BYTE *)(v11 + 104) = *(_BYTE *)v3;
  v23 = *(_QWORD *)(v3 + 32);
  if ( v23 != v20 )
  {
    v23 = *(_QWORD *)(v3 + 32);
    InformationThread = ZwSetInformationThread((HANDLE)0xFFFFFFFFFFFFFFFELL, ThreadAffinityMask, &v23, 8u);
    if ( InformationThread < 0 )
    {
      if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
      {
        WPP_SF_dI(WPP_GLOBAL_Control->Logger, v16, v17, (unsigned int)InformationThread, v23);
      }
      if ( InformationThread != STATUS_INVALID_PARAMETER || (~qword_1400092F0 & v23) != 0 )
      {
        goto LABEL_19;
      }
    }
  }
  *(_QWORD *)(v11 + 96) = Object;
  if ( !(unsigned __int8)CiThreadInsertInTree(v11) )
  {
    *(_QWORD *)(v11 + 96) = 0LL;
    if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 2u )
    {
      WPP_SF_(WPP_GLOBAL_Control->Logger, 0xCu, (__int64)&WPP_29026e0d014631895ac1404d49971dec_Traceguids);
    }
    InformationThread = STATUS_THREAD_ALREADY_IN_TASK;
LABEL_19:
    CiThreadCleanup(v11);
    CiThreadDereference((volatile signed __int64 *)v11);
    return (unsigned int)InformationThread;
  }
  CiThreadUpdatePriorities((_BYTE *)v11, (_BYTE *)v3, 0);
  if ( byte_1400090D0 )
  {
    CiLogThreadJoin(v14);
  }
  ObfReferenceObject(Object);
  CiSystemAcquirePushLock((unsigned __int64 *)v8 + 2);
  CiProcessAddThread(v11);
  if ( (*(_BYTE *)(v3 + 3) & 1) != 0 )
  {
    CiSchedulerAddThread((__int64)P, v11);
  }
  if ( (*(_BYTE *)(v11 + 148) & 1) == 0 )
  {
    CiThreadIncrementScheduledCount(v11);
  }
  *((_QWORD *)v8 + 3) = 0LL;
  ExReleasePushLockExclusiveEx((PULONG_PTR)v8 + 2, 0);
  *a3 = v11;
  CiSchedulerPoke(1u);
  return 0LL;
}
