/*
 * XREFs of ?wait@?$slim_event_t@$0A@@wil@@QEAA_NK@Z
 * Callers:
 *     ?RegisterWorkQueueWithMmcss@CLocalMmcssWorkQueue@@AEAAJPEBG@Z
 *     ?Wait@CRtwqAsyncCallback@@QEAAJK@Z
 * Callees:
 *     ?WaitForSignal@?$slim_event_t@$0A@@wil@@AEAA_NK@Z
 */

char __fastcall wil::slim_event_t<0>::wait(volatile void *a1)
{
  ULONGLONG v2; // r8
  ULONGLONG v4; // [rsp+40h] [rbp+18h] BYREF
  ULONGLONG UnbiasedTime; // [rsp+48h] [rbp+20h] BYREF

  UnbiasedTime = 0LL;
  QueryUnbiasedInterruptTime(&UnbiasedTime);
  v2 = 0LL;
  while ( !_InterlockedExchange((volatile __int32 *)a1, 0) )
  {
    if ( v2 >= 0x3E8 || !wil::slim_event_t<0>::WaitForSignal(a1, 1000 - v2) )
    {
      return 0;
    }
    v4 = 0LL;
    QueryUnbiasedInterruptTime(&v4);
    v2 = (v4 - UnbiasedTime) / 0x2710;
  }
  return 1;
}
