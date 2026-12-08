/*
 * XREFs of PspExecuteJobFreezeThawCallback
 * Callers:
 *     <none>
 * Callees:
 *     Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline
 *     PspChangeProcessExecutionState
 *     PspChangeProcessExecutionStateLegacy
 *     PspGetNextJobProcess
 */

__int64 __fastcall PspExecuteJobFreezeThawCallback(__int64 a1, int *a2)
{
  struct _KTHREAD *CurrentThread; // rbp
  __int64 v4; // rsi
  struct _KPROCESS *v5; // r9
  int v6; // eax
  struct _KPROCESS *NextJobProcess; // rbx
  __int128 v9; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+30h] [rbp-18h]

  v9 = 0LL;
  v10 = 0LL;
  CurrentThread = KeGetCurrentThread();
  v4 = a1;
  v5 = 0LL;
  while ( 1 )
  {
    NextJobProcess = (struct _KPROCESS *)PspGetNextJobProcess((PESILO)a1, (__int64)CurrentThread, &v9, v5);
    if ( !NextJobProcess )
    {
      break;
    }
    if ( (unsigned int)Feature_ProcesDirectSwap__private_IsEnabledDeviceUsageNoInline() )
    {
      v6 = PspChangeProcessExecutionState(NextJobProcess);
    }
    else
    {
      v6 = PspChangeProcessExecutionStateLegacy(NextJobProcess);
    }
    if ( v6 < 0 )
    {
      *a2 = v6;
    }
    v5 = NextJobProcess;
    a1 = v4;
  }
  return 0LL;
}
