/*
 * XREFs of MiQueuePageAccessLog
 * Callers:
 *     MiCheckAndProcessCcAccessLog
 *     MiEmptyPageAccessLog
 *     MiGetCcAccessLog
 *     MiReturnCcAccessLog
 * Callees:
 *     ExAcquireRundownProtection_0
 *     ExFreePoolWithTag
 *     ExReleaseRundownProtection_0
 *     Feature_PrefetchQueueWorkerProactivelyForProcessExit__private_IsEnabledDeviceUsageNoInline
 *     KeSetEvent
 *     ObDereferenceObjectDeferDeleteWithTag
 *     PfIsProcessExitingInNonSystemPartition
 *     RtlpInterlockedPushEntrySList
 */

void __fastcall MiQueuePageAccessLog(__int64 a1, __int64 a2)
{
  __int64 v3; // rbx
  _EX_RUNDOWN_REF *v4; // r15
  unsigned int v5; // ebp
  __int64 v6; // rdx
  BOOL v7; // esi
  int IsEnabledDeviceUsageNoInline; // eax
  int v9; // ebx
  void *v10; // rcx
  bool v11; // zf
  __int64 v12; // rdx

  *(_QWORD *)(a2 + 24) = SharedUserData.TickCountQuad;
  *(_DWORD *)(a2 + 12) = xmmword_140F0F6A8;
  v3 = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 32LL);
  v4 = (_EX_RUNDOWN_REF *)(v3 + 728);
  if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(v3 + 728)) )
  {
    v5 = *(unsigned __int16 *)(v3 + 768);
    if ( v5 >= *(_DWORD *)(v3 + 760) )
    {
      _InterlockedAdd((volatile signed __int32 *)(v3 + 688), 0x64u);
      v9 = 0;
LABEL_11:
      ExReleaseRundownProtection_0(v4);
      if ( v9 )
      {
        return;
      }
      goto LABEL_12;
    }
    v7 = 0;
    if ( (unsigned int)Feature_PrefetchQueueWorkerProactivelyForProcessExit__private_IsEnabledDeviceUsageNoInline() )
    {
      if ( *(int *)(a2 + 8) <= 1 )
      {
        v6 = *(_QWORD *)(a2 + 56);
        if ( v6 )
        {
          if ( PfIsProcessExitingInNonSystemPartition(v3, v6) )
          {
            v7 = 1;
          }
        }
      }
    }
    RtlpInterlockedPushEntrySList((PSLIST_HEADER)(v3 + 768), (PSLIST_ENTRY)a2);
    if ( !*(_DWORD *)(v3 + 740) && v5 >= 8 )
    {
      KeSetEvent((PRKEVENT)(v3 + 736), 0, 0);
    }
    IsEnabledDeviceUsageNoInline = Feature_PrefetchQueueWorkerProactivelyForProcessExit__private_IsEnabledDeviceUsageNoInline();
    if ( *(_DWORD *)(v3 + 740) )
    {
LABEL_10:
      v9 = 1;
      goto LABEL_11;
    }
    if ( IsEnabledDeviceUsageNoInline )
    {
      v11 = !v7;
    }
    else
    {
      if ( *(int *)(a2 + 8) > 1 )
      {
        goto LABEL_10;
      }
      v12 = *(_QWORD *)(a2 + 56);
      if ( !v12 )
      {
        goto LABEL_10;
      }
      v11 = PfIsProcessExitingInNonSystemPartition(v3, v12) == 0;
    }
    if ( !v11 )
    {
      KeSetEvent((PRKEVENT)(v3 + 736), 0, 0);
    }
    goto LABEL_10;
  }
LABEL_12:
  if ( !*(_DWORD *)(a2 + 8) )
  {
    v10 = *(void **)(a2 + 56);
    if ( (unsigned __int64)v10 > 1 )
    {
      ObDereferenceObjectDeferDeleteWithTag(v10, 'LAmM');
    }
  }
  ExFreePoolWithTag((PVOID)a2, 0);
}
