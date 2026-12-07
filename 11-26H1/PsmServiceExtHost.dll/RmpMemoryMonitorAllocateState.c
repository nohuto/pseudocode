/*
 * XREFs of ?RmpMemoryMonitorAllocateState@@YAJPEAU_RM_MEMORY_MONITOR_DATA@@@Z
 * Callers:
 *     ?RmpAllocateAllModuleState@@YAJPEAVModernResourceEnforcer@@PEAU_RM_SERVICE_GLOBALS@@@Z
 * Callees:
 *     ?RmpSystemGetHighCommitEvent@@YAJPEAPEAX@Z
 */

NTSTATUS __fastcall RmpMemoryMonitorAllocateState(PVOID Context)
{
  NTSTATUS result; // eax
  unsigned int i; // ebx
  HANDLE EventW; // rax

  result = RmpSystemGetHighCommitEvent((void **)Context + 1);
  if ( result >= 0 )
  {
    for ( i = 1; i < 6; ++i )
    {
      EventW = CreateEventW(0LL, 0, 0, 0LL);
      *((_QWORD *)Context + i + 1) = EventW;
      if ( !EventW )
      {
        if ( (int)GetLastError() > 0 )
        {
          return (unsigned __int16)GetLastError() | 0xC0070000;
        }
        else
        {
          return GetLastError();
        }
      }
    }
    result = TpAllocTimer((PTP_TIMER *)Context + 8, (PTP_TIMER_CALLBACK)RmpMemoryMonitorTimerCallback, Context, 0LL);
    if ( result >= 0 )
    {
      return 0;
    }
  }
  return result;
}
