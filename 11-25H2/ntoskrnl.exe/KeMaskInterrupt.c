/*
 * XREFs of KeMaskInterrupt
 * Callers:
 *     IopMaskInterrupt
 *     KeDisconnectInterrupt
 * Callees:
 *     __security_check_cookie
 *     KeGetProcessorNumberFromIndex
 *     KeInsertQueueDpc
 *     KeRemoveQueueDpcEx
 *     KeRevertToUserGroupAffinityThread
 *     KeSetTargetProcessorDpcEx
 *     KiAcquireInterruptConnectLock
 *     KiIsInterruptTypeSecondary
 *     KiLowerIrqlProcessIrqlFlags
 *     KiMaskInterruptInternal
 *     KiMaskSecondaryInterruptInternal
 *     KiRaiseIrqlProcessIrqlFlags
 */

__int64 __fastcall KeMaskInterrupt(__int64 *a1, unsigned __int8 a2, _DWORD *a3, _KDPC *a4)
{
  unsigned int v5; // ebx
  char IsInterruptTypeSecondary; // r9
  unsigned __int8 v10; // r8
  int ProcessorNumberFromIndex; // edi
  __int64 v12; // rdx
  char v13; // r12
  unsigned __int64 v15; // r14
  unsigned __int8 CurrentIrql; // bp
  unsigned int Number; // edx
  unsigned __int8 v18; // cl
  __int64 v19; // r8
  __int64 v20; // rbp
  unsigned __int8 v21[4]; // [rsp+20h] [rbp-58h] BYREF
  _PROCESSOR_NUMBER ProcNumber; // [rsp+24h] [rbp-54h] BYREF
  _GROUP_AFFINITY PreviousAffinity; // [rsp+28h] [rbp-50h] BYREF

  v5 = 0;
  PreviousAffinity = 0LL;
  ProcNumber = 0;
  IsInterruptTypeSecondary = KiIsInterruptTypeSecondary(a3);
  v10 = 0;
  ProcessorNumberFromIndex = 0;
  while ( v10 < a2 )
  {
    v12 = a1[v10];
    _m_prefetchw((const void *)(v12 + 104));
    if ( (_InterlockedOr((volatile signed __int32 *)(v12 + 104), 1u) & 1) != 0 )
    {
      ProcessorNumberFromIndex = -2147483611;
      goto LABEL_10;
    }
    ++v10;
  }
  if ( a3[2] )
  {
    return 0LL;
  }
  v15 = (unsigned int)a3[16];
  if ( IsInterruptTypeSecondary )
  {
    ProcessorNumberFromIndex = KiMaskSecondaryInterruptInternal(*(_DWORD *)(*a1 + 88), v15);
  }
  else
  {
    v13 = 0;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    Number = KeGetPcr()->Prcb.Number;
    v18 = 0;
    v21[0] = CurrentIrql;
    while ( v18 < a2 )
    {
      v19 = a1[v18];
      if ( *(_DWORD *)(v19 + 96) == Number )
      {
        ProcessorNumberFromIndex = KiMaskInterruptInternal(*(unsigned int *)(v19 + 88), v15);
        v13 = 1;
        break;
      }
      ++v18;
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), CurrentIrql);
    }
    __writecr8(CurrentIrql);
    if ( !v13 )
    {
      v20 = *a1;
      if ( KeGetCurrentIrql() >= 2u )
      {
        if ( a4 )
        {
          ProcessorNumberFromIndex = KeGetProcessorNumberFromIndex(*(_DWORD *)(v20 + 96), &ProcNumber);
          if ( ProcessorNumberFromIndex >= 0 )
          {
            KeRemoveQueueDpcEx(a4, 0);
            a4->TargetInfoAsUlong = 275;
            a4->DeferredRoutine = (PKDEFERRED_ROUTINE)KiMaskInterruptDpc;
            a4->DeferredContext = 0LL;
            a4->DpcData = 0LL;
            a4->ProcessorHistory = 0LL;
            ProcessorNumberFromIndex = KeSetTargetProcessorDpcEx(a4, &ProcNumber);
            if ( ProcessorNumberFromIndex >= 0 )
            {
              KeInsertQueueDpc(a4, (PVOID)*(unsigned int *)(v20 + 88), (PVOID)v15);
            }
          }
        }
        else
        {
          ProcessorNumberFromIndex = -1073741811;
        }
      }
      else
      {
        KiAcquireInterruptConnectLock(*(_DWORD *)(v20 + 96), v21, &PreviousAffinity);
        ProcessorNumberFromIndex = KiMaskInterruptInternal(*(unsigned int *)(v20 + 88), v15);
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v21[0]);
        }
        __writecr8(v21[0]);
        KeRevertToUserGroupAffinityThread(&PreviousAffinity);
      }
    }
  }
LABEL_10:
  if ( ProcessorNumberFromIndex != 296 )
  {
    return (unsigned int)ProcessorNumberFromIndex;
  }
  return v5;
}
