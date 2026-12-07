/*
 * XREFs of EtwpInitLoggerContext
 * Callers:
 *     EtwpStartLogger
 * Callees:
 *     EtwpInitializeApcPool
 *     EtwpInitializeCompression
 *     EtwpQueryUsedProcessorCount
 *     ExAllocatePool2
 *     ExFreePoolWithTag
 *     HalQueryMaximumProcessorCount
 *     KeInitializeDpc
 *     KeInitializeEvent
 *     KeInitializeMutex
 *     KeInitializeTimerEx
 *     KeQueryMaximumProcessorCountEx
 *     KeQuerySystemTimePrecise
 *     memmove
 *     MmGetNumberOfPhysicalPages
 *     RtlInitUnicodeString
 */

__int64 __fastcall EtwpInitLoggerContext(const void **a1, __int64 a2, __int64 a3, __int64 a4)
{
  int v4; // ebx
  int v5; // esi
  unsigned int v7; // ebp
  unsigned int v8; // r14d
  unsigned int MaximumProcessorCount; // eax
  _QWORD *Pool2; // rax
  __int64 v11; // rbx
  char *v12; // rdi
  void *v13; // rax
  unsigned __int64 v14; // rcx
  int UsedProcessorCount; // edi
  unsigned int v16; // r8d
  int v17; // r9d
  unsigned int v18; // edi
  int v20; // eax
  char *v21; // rdi

  v4 = *(unsigned __int16 *)a1;
  v5 = a2;
  v7 = 0;
  v8 = 0;
  if ( (a2 & 0x10000000) == 0 )
  {
    if ( (int)a3 < 0 )
    {
      MaximumProcessorCount = HalQueryMaximumProcessorCount((__int64)a1, a2, a3, a4);
    }
    else
    {
      MaximumProcessorCount = KeQueryMaximumProcessorCountEx(0xFFFFu);
    }
    v7 = 8 * MaximumProcessorCount;
    if ( MaximumProcessorCount <= 0x20 )
    {
      v7 = 0;
    }
    if ( (v5 & 0x400) != 0 )
    {
      v8 = 8 * MaximumProcessorCount;
    }
  }
  Pool2 = ExAllocatePool2(POOL_FLAG_CACHE_ALIGNED|POOL_FLAG_NON_PAGED, v7 + v4 + 1634 + 2 * v8, 'LwtE');
  v11 = (__int64)Pool2;
  if ( !Pool2 )
  {
    return 0LL;
  }
  v12 = (char *)(Pool2 + 204);
  if ( v7 )
  {
    Pool2[165] = v12;
    v12 += v7;
  }
  if ( v8 )
  {
    Pool2[197] = v12;
    v21 = &v12[v8];
    Pool2[198] = v21;
    v12 = &v21[v8];
  }
  memmove(v12, a1[1], *(unsigned __int16 *)a1);
  RtlInitUnicodeString((PUNICODE_STRING)(v11 + 136), (PCWSTR)v12);
  *(_DWORD *)(v11 + 12) = v5;
  *(_DWORD *)(v11 + 300) = (v5 & 0x1000000) != 0 ? 1 : 512;
  if ( v5 < 0 && (v5 & 0x1000000) != 0 )
  {
    *(_DWORD *)(v11 + 12) = v5 & 0x7FFFFFFF;
  }
  if ( (unsigned __int8)EtwpBootPhase > 3u )
  {
    _InterlockedOr((volatile signed __int32 *)(v11 + 816), 4u);
  }
  if ( (v5 & 0x8000) != 0 )
  {
    v13 = (void *)(v11 + 272);
LABEL_18:
    *(_QWORD *)(v11 + 264) = v13;
    goto LABEL_19;
  }
  if ( (v5 & 0x4000) != 0 )
  {
    v13 = &EtwpGlobalSequence;
    goto LABEL_18;
  }
LABEL_19:
  *(_QWORD *)(v11 + 1592) = -1LL;
  *(_DWORD *)(v11 + 320) = 1;
  v14 = (unsigned __int64)(MmGetNumberOfPhysicalPages(0) << 12) >> 20;
  if ( (unsigned int)v14 > 0x200 )
  {
    v20 = 0x10000;
    if ( (unsigned int)v14 <= 0x400 )
    {
      v20 = 0x4000;
    }
    *(_DWORD *)(v11 + 4) = v20;
  }
  else
  {
    *(_DWORD *)(v11 + 4) = 0x2000;
  }
  UsedProcessorCount = EtwpQueryUsedProcessorCount(v11);
  *(_DWORD *)(v11 + 224) = 2 * UsedProcessorCount;
  if ( (v5 & 0x4000000) == 0 )
  {
    goto LABEL_22;
  }
  if ( EtwpInitializeCompression(v11) < 0 )
  {
    ExFreePoolWithTag((PVOID)v11, 0);
    return 0LL;
  }
  if ( (v5 & 0x400) != 0 )
  {
    *(_DWORD *)(v11 + 224) += 4;
  }
LABEL_22:
  *(_DWORD *)(v11 + 236) = *(_DWORD *)(v11 + 224) + 22;
  KeQuerySystemTimePrecise((PLARGE_INTEGER)(v11 + 792));
  KeInitializeMutex((PRKMUTEX)(v11 + 632), 0);
  *(_QWORD *)(v11 + 688) = 0LL;
  v16 = 4 * UsedProcessorCount;
  v17 = 16;
  v18 = 16 * UsedProcessorCount;
  *(_QWORD *)(v11 + 336) = v11 + 328;
  *(_QWORD *)(v11 + 328) = v11 + 328;
  if ( v16 < 0x10 )
  {
    v16 = 16;
  }
  *(_QWORD *)(v11 + 48) = v11 + 56;
  *(_QWORD *)(v11 + 56) = 0LL;
  if ( v18 >= 0x10 )
  {
    v17 = v18;
  }
  *(_QWORD *)(v11 + 64) = v11 + 72;
  *(_QWORD *)(v11 + 72) = 0LL;
  *(_QWORD *)(v11 + 88) = v11 + 80;
  *(_QWORD *)(v11 + 80) = v11 + 80;
  *(_QWORD *)(v11 + 104) = v11 + 96;
  *(_QWORD *)(v11 + 96) = v11 + 96;
  *(_QWORD *)(v11 + 1312) = v11 + 1304;
  *(_QWORD *)(v11 + 1304) = v11 + 1304;
  *(_WORD *)(v11 + 1328) = 0;
  *(_QWORD *)(v11 + 1336) = 0LL;
  *(_QWORD *)(v11 + 696) = 0LL;
  EtwpInitializeApcPool(v11 + 832, v11, v16, v17);
  KeInitializeEvent((PRKEVENT)(v11 + 456), NotificationEvent, 0);
  KeInitializeEvent((PRKEVENT)(v11 + 480), SynchronizationEvent, 0);
  KeInitializeTimerEx((PKTIMER)(v11 + 504), SynchronizationTimer);
  KeInitializeDpc((PRKDPC)(v11 + 568), (PKDEFERRED_ROUTINE)EtwpLoggerDpc, (PVOID)v11);
  return v11;
}
