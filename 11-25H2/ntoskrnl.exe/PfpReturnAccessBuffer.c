/*
 * XREFs of PfpReturnAccessBuffer
 * Callers:
 *     PfpFlushBuffers
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExReleaseRundownProtection_0
 *     Feature_PrefetchQueueWorkerProactivelyForProcessExit__private_IsEnabledDeviceUsageNoInline
 *     KeSetEvent
 *     MmFreeAccessPfnBuffer
 *     PfIsProcessExitingInNonSystemPartition
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall PfpReturnAccessBuffer(__int64 a1, __int64 a2)
{
  __int64 v2; // rbx
  unsigned int v4; // r14d
  int v5; // esi
  __int64 v6; // rdx
  BOOL v7; // ebp
  int IsEnabledDeviceUsageNoInline; // eax
  bool v9; // zf
  __int64 v10; // rdx

  v2 = *(_QWORD *)(a1 + 32);
  if ( !ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v2 + 728)) )
  {
    goto LABEL_23;
  }
  v4 = *(unsigned __int16 *)(v2 + 768);
  if ( v4 >= *(_DWORD *)(v2 + 760) )
  {
    _InterlockedAdd((volatile signed __int32 *)(v2 + 688), 0x64u);
    v5 = 0;
    goto LABEL_10;
  }
  v5 = 1;
  v7 = 0;
  if ( (unsigned int)Feature_PrefetchQueueWorkerProactivelyForProcessExit__private_IsEnabledDeviceUsageNoInline() )
  {
    if ( *(int *)(a2 + 8) <= 1 )
    {
      v6 = *(_QWORD *)(a2 + 56);
      if ( v6 )
      {
        if ( PfIsProcessExitingInNonSystemPartition(v2, v6) )
        {
          v7 = 1;
        }
      }
    }
  }
  RtlpInterlockedPushEntrySList((PSLIST_HEADER)(v2 + 768), (PSLIST_ENTRY)a2);
  if ( !*(_DWORD *)(v2 + 740) && v4 >= 8 )
  {
    KeSetEvent((PRKEVENT)(v2 + 736), 0, 0);
  }
  IsEnabledDeviceUsageNoInline = Feature_PrefetchQueueWorkerProactivelyForProcessExit__private_IsEnabledDeviceUsageNoInline();
  if ( !*(_DWORD *)(v2 + 740) )
  {
    if ( IsEnabledDeviceUsageNoInline )
    {
      v9 = !v7;
    }
    else
    {
      if ( *(int *)(a2 + 8) > 1 )
      {
        goto LABEL_10;
      }
      v10 = *(_QWORD *)(a2 + 56);
      if ( !v10 )
      {
        goto LABEL_10;
      }
      v9 = PfIsProcessExitingInNonSystemPartition(v2, v10) == 0;
    }
    if ( !v9 )
    {
      KeSetEvent((PRKEVENT)(v2 + 736), 0, 0);
    }
  }
LABEL_10:
  ExReleaseRundownProtection_0((PEX_RUNDOWN_REF)(v2 + 728));
  if ( !v5 )
  {
LABEL_23:
    MmFreeAccessPfnBuffer((_QWORD *)a2, 0);
  }
}
