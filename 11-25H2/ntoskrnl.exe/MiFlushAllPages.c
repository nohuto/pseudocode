/*
 * XREFs of MiFlushAllPages
 * Callers:
 *     MmFlushAllPagesEx
 *     MmPerformMemoryListCommand
 * Callees:
 *     __security_check_cookie
 *     KeStackAttachProcess
 *     KiUnstackDetachProcess
 *     MiEmptyWorkingSetPrivatePagesByVa
 *     MiFlushAllPagesWorker
 */

__int64 __fastcall MiFlushAllPages(__int64 a1, char a2, unsigned int a3)
{
  unsigned __int64 v5; // rbp
  __int64 result; // rax
  _KPROCESS *v7; // rbx
  _KAPC_STATE ApcState; // [rsp+20h] [rbp-48h] BYREF

  memset(&ApcState, 0, sizeof(ApcState));
  v5 = 10000000LL * a3;
  result = MiFlushAllPagesWorker(
             a1,
             *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias,
             v5,
             0LL);
  if ( a2 )
  {
    result = *(unsigned int *)(a1 + 1204);
    if ( (_DWORD)result != -1 )
    {
      v7 = *(_KPROCESS **)(a1 + 1696);
      KeStackAttachProcess(v7, &ApcState);
      MiEmptyWorkingSetPrivatePagesByVa((__int64)&v7[2].ReadyListHead.Blink, 0);
      KiUnstackDetachProcess((__int64)&ApcState, 0);
      return MiFlushAllPagesWorker(
               a1,
               *(_QWORD *)&SharedUserData.InterruptTime.LowPart - SharedUserData.InterruptTimeBias,
               v5,
               0LL);
    }
  }
  return result;
}
