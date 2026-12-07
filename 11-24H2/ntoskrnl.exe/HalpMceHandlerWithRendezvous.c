/*
 * XREFs of HalpMceHandlerWithRendezvous
 * Callers:
 *     HalpHandleMachineCheck
 * Callees:
 *     HalpMcaReportError
 *     HalpMceBarrierWait
 *     HalpMceHandler
 *     KeQueryActiveProcessorCountEx
 */

__int64 __fastcall HalpMceHandlerWithRendezvous(__int64 a1)
{
  ULONG ActiveProcessorCount; // ebx
  __int64 result; // rax
  signed __int32 v4[10]; // [rsp+0h] [rbp-28h] BYREF

  while ( HalpMceRendezvousInProgress )
  {
    _mm_pause();
  }
  ActiveProcessorCount = KeQueryActiveProcessorCountEx(0xFFFFu);
  if ( _InterlockedIncrement(&HalpMceProcessorCount) == ActiveProcessorCount )
  {
    HalpMceRendezvousInProgress = 1;
  }
  if ( HalpMcaRecoverySupported )
  {
    if ( HalpMceHandler(a1, 1) )
    {
      HalpMceErrorFound = 1;
    }
    if ( _InterlockedIncrement(&HalpMceRendezvousSrarOnlyCount) == 1 )
    {
      if ( !HalpMceBarrierWait(&HalpMceRendezvousSrarOnlyCount, ActiveProcessorCount, 5000) )
      {
        HalpMcaReportError(0LL, 0LL, 0x80000002);
      }
      _InterlockedAdd(&HalpMceRendezvousSrarOnlyCount, 1u);
    }
    else
    {
      HalpMceBarrierWait(&HalpMceRendezvousSrarOnlyCount, ActiveProcessorCount + 1, 0);
    }
  }
  if ( HalpMceHandler(a1, 0) )
  {
    HalpMceErrorFound = 1;
  }
  if ( _InterlockedIncrement(&HalpMceRendezvousCount) == 1 )
  {
    if ( !HalpMceBarrierWait(&HalpMceRendezvousCount, ActiveProcessorCount, 5000) || !HalpMceErrorFound )
    {
      HalpMcaReportError(0LL, 0LL, 0x80000001);
    }
    _InterlockedAdd(&HalpMceRendezvousCount, 1u);
  }
  else
  {
    HalpMceBarrierWait(&HalpMceRendezvousCount, ActiveProcessorCount + 1, 0);
  }
  result = (unsigned int)_InterlockedExchangeAdd(&HalpMceProcessorCount, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    HalpMceErrorFound = 0;
    HalpMceRendezvousSrarOnlyCount = 0;
    HalpMceRendezvousCount = 0;
    _InterlockedOr(v4, 0);
    HalpMceRendezvousInProgress = 0;
  }
  return result;
}
