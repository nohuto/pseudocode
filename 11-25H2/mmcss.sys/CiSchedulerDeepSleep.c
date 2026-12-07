/*
 * XREFs of CiSchedulerDeepSleep
 * Callers:
 *     CiSchedulerThreadFunction
 * Callees:
 *     CiLogSchedulerSleep
 *     CiSchedulerProcessDeadlines
 *     WPP_SF_
 */

char __fastcall CiSchedulerDeepSleep(__int32 *a1)
{
  __int32 v2; // eax
  char result; // al
  int v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = 0;
  if ( (WPP_GLOBAL_Control->Flags[0] & 1) != 0 && WPP_GLOBAL_Control->Level >= 4u )
  {
    WPP_SF_(WPP_GLOBAL_Control->Logger, 0xEu, (__int64)&WPP_e00c2d44edf236fb41cafbc4576a8546_Traceguids);
  }
  if ( byte_1400090D0 )
  {
    CiLogSchedulerSleep(5, -1);
  }
  v2 = _InterlockedExchange(&CiSchedulerWakeupReason, 0x8000);
  *a1 = v2;
  if ( !v2 )
  {
    CiSchedulerWaitStatus = KeWaitForSingleObject(KeGetCurrentThread(), Executive, 0, 1u, 0LL);
  }
  result = CiSchedulerProcessDeadlines(&v4);
  *a1 |= _InterlockedExchange(&CiSchedulerWakeupReason, 0);
  return result;
}
