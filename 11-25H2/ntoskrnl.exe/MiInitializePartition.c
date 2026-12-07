/*
 * XREFs of MiInitializePartition
 * Callers:
 *     MiCreatePfnDatabase
 *     MmCreatePartition
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     ExfTryToWakePushLock
 *     ExWaitForRundownProtectionRelease
 *     InitializeSListHead
 *     KeAbPostRelease
 *     KeAbPreAcquire
 *     KeInitializeDpc
 *     KeInitializeEvent
 *     KeInitializeTimer
 *     KiCheckForKernelApcDelivery
 *     MiInitializeCombining
 *     MiInitializeCommitment
 *     MiInitializeNuma
 *     MiInitializePartitionFreeZeroLists
 *     MiInitializePfnListHead
 *     MiInitializeSections
 *     MiPopulateFreeKernelShadowStackCacheEntries
 *     MiProtectPageListLocks
 *     RtlRandomEx
 */

$782CF2A81CAEA01CE164638178FA3227 *__fastcall MiInitializePartition(ULONG *DeferredContext, __int16 a2)
{
  unsigned int v3; // eax
  __int64 v4; // rbp
  __int64 v5; // rsi
  __int64 v6; // r12
  _QWORD *v7; // rdi
  _KEVENT *v8; // r15
  _QWORD *v9; // rdi
  char *v10; // rcx
  __int64 v11; // rcx
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r10
  __int64 v15; // r11
  int v16; // edx
  __int64 v17; // rax
  unsigned __int16 v18; // cx
  unsigned int v19; // r15d
  ULONG *v20; // rdi
  signed int v21; // eax
  int v22; // edx
  char *v23; // rcx
  __int64 v24; // rdi
  __int64 v25; // rcx
  _KEVENT *v26; // rdi
  char *v27; // r15
  __int64 v28; // rcx
  __m128i si128; // xmm0
  _KEVENT *v30; // rdi
  _QWORD *v31; // rax
  __int64 v32; // rcx
  unsigned __int64 v33; // rcx
  unsigned __int64 v34; // rax
  __int64 v35; // rsi
  _KEVENT *v36; // rdi
  struct _KTHREAD *CurrentThread; // rdi
  __int64 *v38; // rax
  signed __int8 v39; // cf
  __int64 *v40; // rsi
  $782CF2A81CAEA01CE164638178FA3227 *result; // rax

  *(_WORD *)DeferredContext = a2;
  DeferredContext[2] = 305535296;
  v3 = 0;
  v4 = 16LL;
  if ( DeferredContext == &MiSystemPartition )
  {
    qword_140E30140 = 0LL;
    qword_140E301A0 = 0LL;
    qword_140E30168 = (__int64)&qword_140E30160;
    qword_140E30160 = &qword_140E30160;
  }
  else
  {
    v3 = 16;
  }
  _InterlockedOr((volatile signed __int32 *)DeferredContext + 1, v3);
  KeInitializeEvent((PRKEVENT)(DeferredContext + 22), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(DeferredContext + 28), SynchronizationEvent, 0);
  v5 = 3LL;
  v6 = 3LL;
  v7 = DeferredContext + 4126;
  v8 = (_KEVENT *)(DeferredContext + 4120);
  do
  {
    KeInitializeEvent(v8, NotificationEvent, 0);
    v8 += 2;
    *v7 = -1LL;
    v7 += 6;
    --v6;
  }
  while ( v6 );
  MiInitializePartitionFreeZeroLists(DeferredContext);
  MiInitializePfnListHead((__int64)(DeferredContext + 720), 0);
  MiInitializePfnListHead((__int64)(DeferredContext + 752), 1);
  MiInitializePfnListHead((__int64)(DeferredContext + 784), 2);
  v9 = DeferredContext + 2960;
  v10 = (char *)(DeferredContext + 816);
  do
  {
    MiInitializePfnListHead((__int64)v10, 2);
    v17 = (unsigned int)(v16 + 62);
    do
    {
      *(v9 - 512) = -1LL;
      *v9++ = -1LL;
      --v17;
    }
    while ( v17 );
    v10 = (char *)(v11 + 88);
  }
  while ( v12 != 1 );
  *((_QWORD *)DeferredContext + 892) = v13;
  *((_QWORD *)DeferredContext + 893) = v14;
  *((_QWORD *)DeferredContext + 894) = v15;
  *((_QWORD *)DeferredContext + 2058) = DeferredContext + 4114;
  *((_QWORD *)DeferredContext + 2057) = DeferredContext + 4114;
  v18 = KeNumberNodes;
  v19 = 0;
  if ( (_WORD)KeNumberNodes )
  {
    v20 = (ULONG *)(*((_QWORD *)DeferredContext + 2) + 15216LL);
    do
    {
      *v20 = RtlRandomEx(&Seed);
      ++v19;
      v18 = KeNumberNodes;
      v20 += 14304;
    }
    while ( v19 < (unsigned __int16)KeNumberNodes );
  }
  v21 = (unsigned int)(*((_QWORD *)DeferredContext + 2314) / 0x64uLL) / (dword_140E2DE4C * (unsigned int)v18);
  if ( v21 >= 4 )
  {
    if ( (unsigned int)v21 > 0x10 )
    {
      v21 = 16;
    }
  }
  else
  {
    v21 = 4;
  }
  DeferredContext[4244] = v21;
  if ( DeferredContext == &MiSystemPartition )
  {
    MiInitializePfnListHead((__int64)&qword_140E2D7D0, 5);
  }
  KeInitializeEvent((PRKEVENT)(DeferredContext + 4238), NotificationEvent, 0);
  MiInitializePfnListHead((__int64)(DeferredContext + 4848), 3);
  MiInitializePfnListHead((__int64)(DeferredContext + 4880), 4);
  MiInitializePfnListHead((__int64)(DeferredContext + 992), 3);
  MiInitializePfnListHead((__int64)(DeferredContext + 1024), v22);
  v23 = (char *)(DeferredContext + 1056);
  v24 = 16LL;
  do
  {
    MiInitializePfnListHead((__int64)v23, 3);
    v23 = (char *)(v25 + 88);
    --v24;
  }
  while ( v24 );
  v26 = (_KEVENT *)(DeferredContext + 1828);
  v27 = (char *)(DeferredContext + 1408);
  do
  {
    MiInitializePfnListHead((__int64)v27, 3);
    KeInitializeEvent(v26, SynchronizationEvent, 0);
    v27 += 88;
    ++v26;
    --v4;
  }
  while ( v4 );
  MiInitializePfnListHead((__int64)(DeferredContext + 1760), 5);
  *((_QWORD *)DeferredContext + 897) = v28;
  *((_QWORD *)DeferredContext + 895) = DeferredContext + 4848;
  *((_QWORD *)DeferredContext + 896) = DeferredContext + 4880;
  *((_QWORD *)DeferredContext + 2085) = -1LL;
  MiProtectPageListLocks((__int64)DeferredContext);
  si128 = _mm_load_si128((const __m128i *)&_xmm_fffffffefffffffefffffffefffffffe);
  v30 = (_KEVENT *)(DeferredContext + 4050);
  *((__m128i *)DeferredContext + 1004) = si128;
  *((__m128i *)DeferredContext + 1005) = si128;
  do
  {
    KeInitializeEvent(v30, NotificationEvent, 1u);
    v30 = (_KEVENT *)((char *)v30 + 32);
    --v5;
  }
  while ( v5 );
  MiPopulateFreeKernelShadowStackCacheEntries((_SLIST_HEADER *)DeferredContext);
  v31 = DeferredContext + 628;
  *((_QWORD *)DeferredContext + 24) = 0LL;
  v32 = 9LL;
  do
  {
    *v31 = -1LL;
    v31 += 4;
    --v32;
  }
  while ( v32 );
  KeInitializeEvent((PRKEVENT)(DeferredContext + 52), NotificationEvent, 0);
  memset64(DeferredContext + 62, (unsigned __int64)(DeferredContext + 52), 0xBuLL);
  *((_QWORD *)DeferredContext + 2202) = DeferredContext + 4402;
  *((_QWORD *)DeferredContext + 2201) = DeferredContext + 4402;
  KeInitializeEvent((PRKEVENT)DeferredContext + 35, SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)(DeferredContext + 196), SynchronizationEvent, 0);
  KeInitializeEvent((PRKEVENT)(DeferredContext + 202), NotificationEvent, 0);
  DeferredContext[192] = 18;
  *((_QWORD *)DeferredContext + 125) = 0LL;
  ExWaitForRundownProtectionRelease((PEX_RUNDOWN_REF)DeferredContext + 125);
  _InterlockedExchange64((volatile __int64 *)DeferredContext + 125, 1LL);
  KeInitializeEvent((PRKEVENT)DeferredContext + 31, NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(DeferredContext + 232), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)DeferredContext + 44, NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)DeferredContext + 29, SynchronizationEvent, 0);
  *((_QWORD *)DeferredContext + 86) = DeferredContext + 170;
  *((_QWORD *)DeferredContext + 85) = DeferredContext + 170;
  KeInitializeEvent((PRKEVENT)(DeferredContext + 242), SynchronizationEvent, 0);
  *((_QWORD *)DeferredContext + 120) = DeferredContext + 238;
  *((_QWORD *)DeferredContext + 119) = DeferredContext + 238;
  if ( DeferredContext == &MiSystemPartition )
  {
    *((_QWORD *)DeferredContext + 2078) = qword_140FC6240;
    v33 = qword_140FC6240 << 8;
    *((_QWORD *)DeferredContext + 2078) = qword_140FC6240 << 8;
    *((_QWORD *)DeferredContext + 2079) = qword_140FC6248;
    v34 = qword_140FC6248 << 8;
    *((_QWORD *)DeferredContext + 2079) = qword_140FC6248 << 8;
    if ( v34 < v33 && v34 )
    {
      *((_QWORD *)DeferredContext + 2079) = v33;
    }
  }
  else
  {
    MiInitializeCommitment((__int64)DeferredContext);
  }
  MiInitializeNuma((__int64)DeferredContext);
  *((_QWORD *)DeferredContext + 147) = 0LL;
  *((_QWORD *)DeferredContext + 144) = MiContractWsSwapPageFileWorker;
  *((_QWORD *)DeferredContext + 145) = DeferredContext;
  *((_QWORD *)DeferredContext + 142) = 0LL;
  DeferredContext[301] = -1;
  KeInitializeEvent((PRKEVENT)(DeferredContext + 332), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)DeferredContext + 58, NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(DeferredContext + 338), NotificationEvent, 0);
  InitializeSListHead((PSLIST_HEADER)DeferredContext + 86);
  KeInitializeTimer((PKTIMER)(DeferredContext + 310));
  MiInitializeSections((__int64)DeferredContext);
  MiInitializeCombining((__int64)DeferredContext, (_QWORD *)DeferredContext + 2123);
  v35 = 2LL;
  *((_QWORD *)DeferredContext + 2204) = DeferredContext + 4406;
  v36 = (_KEVENT *)(DeferredContext + 4578);
  *((_QWORD *)DeferredContext + 2203) = DeferredContext + 4406;
  *((_QWORD *)DeferredContext + 2206) = DeferredContext + 4410;
  *((_QWORD *)DeferredContext + 2205) = DeferredContext + 4410;
  *((_QWORD *)DeferredContext + 2287) = 0LL;
  *((_QWORD *)DeferredContext + 2284) = DeferredContext + 4570;
  DeferredContext[4566] = 64;
  do
  {
    KeInitializeEvent(v36, NotificationEvent, 0);
    v36 = (_KEVENT *)((char *)v36 + 32);
    --v35;
  }
  while ( v35 );
  *((_QWORD *)DeferredContext + 2297) = 0LL;
  DeferredContext[4364] = 5;
  *((_QWORD *)DeferredContext + 2179) = MiEmptyAccessLogs;
  *((_QWORD *)DeferredContext + 2180) = DeferredContext;
  *((_QWORD *)DeferredContext + 2177) = 0LL;
  KeInitializeDpc((PRKDPC)DeferredContext + 273, (PKDEFERRED_ROUTINE)MiAllocatePfnRepurposeLogDispatch, DeferredContext);
  *((_QWORD *)DeferredContext + 217) = 1LL;
  *((_QWORD *)DeferredContext + 218) = 1LL;
  *((_QWORD *)DeferredContext + 219) = 1LL;
  CurrentThread = KeGetCurrentThread();
  --CurrentThread->SpecialApcDisable;
  v38 = KeAbPreAcquire((__int64)&qword_140E301C8, 0LL, 0LL);
  v39 = _interlockedbittestandset64((volatile signed __int32 *)&qword_140E301C8, 0LL);
  v40 = v38;
  if ( v39 )
  {
    ExfAcquirePushLockExclusiveEx(&qword_140E301C8, (char *)v38, (__int64)&qword_140E301C8);
  }
  if ( v40 )
  {
    *((_BYTE *)v40 + 10) = 1;
  }
  _InterlockedOr((volatile signed __int32 *)DeferredContext + 1, 2u);
  if ( (_InterlockedExchangeAdd64((volatile signed __int64 *)&qword_140E301C8, 0xFFFFFFFFFFFFFFFFuLL) & 6) == 2 )
  {
    ExfTryToWakePushLock((volatile signed __int64 *)&qword_140E301C8);
  }
  result = ($782CF2A81CAEA01CE164638178FA3227 *)KeAbPostRelease((ULONG_PTR)&qword_140E301C8);
  if ( CurrentThread->SpecialApcDisable++ == -1 )
  {
    result = &CurrentThread->152;
    if ( ($782CF2A81CAEA01CE164638178FA3227 *)result->ApcState.ApcListHead[0].Flink != result )
    {
      return ($782CF2A81CAEA01CE164638178FA3227 *)KiCheckForKernelApcDelivery();
    }
  }
  return result;
}
