/*
 * XREFs of HaliCompleteAcpiAPSleep
 * Callers:
 *     HaliSaveProcessorContextAndSleep
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     HalpFlushAndWait
 *     HalpIsMicrosoftCompatibleHvLoaded
 *     KeWriteProtectPAT
 */

unsigned __int64 __fastcall HaliCompleteAcpiAPSleep(char a1)
{
  struct _KPRCB *CurrentPrcb; // rbx
  unsigned int v2; // ebx
  unsigned __int64 result; // rax
  volatile signed __int32 *SchedulerAssist; // rax
  unsigned int v5; // ebx

  CurrentPrcb = KeGetCurrentPrcb();
  if ( a1 )
  {
    v2 = 0;
    while ( 1 )
    {
      result = (unsigned int)HalpFlushBarrier;
      if ( !HalpFlushBarrier )
      {
        break;
      }
      if ( (++v2 & dword_140FC201C) != 0 || !qword_140FC2020 )
      {
        _mm_pause();
      }
      else
      {
        guard_dispatch_icall_no_overrides(v2);
      }
    }
  }
  else
  {
    if ( CurrentPrcb->CpuVendor == 1 )
    {
      KeWriteProtectPAT(1);
    }
    if ( HalpIsMicrosoftCompatibleHvLoaded() )
    {
      _InterlockedIncrement(&HalpFlushBarrier);
      SchedulerAssist = (volatile signed __int32 *)CurrentPrcb->SchedulerAssist;
      if ( SchedulerAssist )
      {
        _InterlockedOr(SchedulerAssist, 0x20000u);
      }
      v5 = 0;
      while ( 1 )
      {
        result = (unsigned int)HalpFlushBarrier;
        if ( !HalpFlushBarrier )
        {
          break;
        }
        if ( (++v5 & dword_140FC201C) != 0 || !qword_140FC2020 )
        {
          _mm_pause();
        }
        else
        {
          guard_dispatch_icall_no_overrides(v5);
        }
      }
    }
    else
    {
      return HalpFlushAndWait(&HalpFlushBarrier);
    }
  }
  return result;
}
