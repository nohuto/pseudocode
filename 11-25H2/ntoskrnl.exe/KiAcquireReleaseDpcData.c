/*
 * XREFs of KiAcquireReleaseDpcData
 * Callers:
 *     KeRemoveQueueDpcEx
 * Callees:
 *     KeDisableInterrupts
 *     KiRemoveSystemWorkPriorityKick
 *     KxAcquireSpinLock
 *     KxReleaseSpinLock
 */

__int64 __fastcall KiAcquireReleaseDpcData(__int64 a1)
{
  KSPIN_LOCK *v1; // rdi
  __int64 result; // rax
  bool v3; // bl
  struct _KPRCB *CurrentPrcb; // rcx
  _DWORD *SchedulerAssist; // r8
  __int64 v6; // rdx
  int v7; // ett
  signed __int32 v8[10]; // [rsp+0h] [rbp-28h] BYREF

  _InterlockedOr(v8, 0);
  v1 = (KSPIN_LOCK *)(a1 + 16);
  result = *(_QWORD *)(a1 + 16);
  if ( result )
  {
    v3 = KeDisableInterrupts();
    KxAcquireSpinLock(v1);
    result = KxReleaseSpinLock((volatile signed __int64 *)v1);
    if ( v3 )
    {
      CurrentPrcb = KeGetCurrentPrcb();
      SchedulerAssist = CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _m_prefetchw(SchedulerAssist);
        LODWORD(result) = *SchedulerAssist;
        do
        {
          v6 = (unsigned int)result;
          LODWORD(v6) = result & 0xFFDFFFFF;
          v7 = result;
          result = (unsigned int)_InterlockedCompareExchange(SchedulerAssist, result & 0xFFDFFFFF, result);
        }
        while ( v7 != (_DWORD)result );
        if ( (result & 0x200000) != 0 )
        {
          result = KiRemoveSystemWorkPriorityKick(CurrentPrcb, v6, SchedulerAssist);
        }
      }
      _enable();
    }
  }
  return result;
}
