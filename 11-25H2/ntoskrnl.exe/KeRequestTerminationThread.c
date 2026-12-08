/*
 * XREFs of KeRequestTerminationThread
 * Callers:
 *     KeRequestTerminationProcess
 *     PspInsertThread
 *     PspTerminateThreadByPointer
 * Callees:
 *     KeAlertThread
 *     KeForceResumeThread
 *     KiAcquireThreadLockRaiseToDpc
 *     KiExitDispatcher
 *     KiInsertQueueApc
 *     KiSignalThreadForApc
 *     VslRequestSecureThreadExit
 */

__int64 __fastcall KeRequestTerminationThread(__int64 a1)
{
  __int64 result; // rax
  char v3; // si
  struct _KPRCB *CurrentPrcb; // rbp
  unsigned __int8 v5; // r14
  unsigned __int8 v6; // [rsp+50h] [rbp+8h] BYREF

  result = *(_QWORD *)(a1 + 544);
  v6 = 0;
  if ( (*(_BYTE *)(result + 368) & 1) != 0 )
  {
    result = VslRequestSecureThreadExit(a1);
  }
  if ( !_interlockedbittestandset((volatile signed __int32 *)(a1 + 120), 0xFu) )
  {
    v3 = 0;
    KiAcquireThreadLockRaiseToDpc((struct _KTHREAD *)a1, &v6);
    CurrentPrcb = KeGetCurrentPrcb();
    v5 = v6;
    if ( (*(_DWORD *)(a1 + 116) & 0x4000) != 0 )
    {
      v3 = 1;
      if ( !*(_BYTE *)(a1 + 730) )
      {
        *(_BYTE *)(a1 + 730) = 1;
        KiInsertQueueApc(a1 + 648);
        KiSignalThreadForApc(CurrentPrcb, a1 + 648, v5, 0);
      }
    }
    *(_QWORD *)(a1 + 64) = 0LL;
    KiExitDispatcher(CurrentPrcb, 0, 1, 0, v5);
    if ( v3 )
    {
      KeAlertThread((struct _KTHREAD *)a1, 0);
      return KeForceResumeThread((struct _KTHREAD *)a1);
    }
  }
  return result;
}
