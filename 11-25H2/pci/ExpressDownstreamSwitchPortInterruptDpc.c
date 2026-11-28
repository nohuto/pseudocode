/*
 * XREFs of ExpressDownstreamSwitchPortInterruptDpc @ 0x14002D370
 * Callers:
 *     <none>
 * Callees:
 *     PciProcessHotPlugInterrupts @ 0x140011E84 (PciProcessHotPlugInterrupts.c)
 *     __security_check_cookie @ 0x140034390 (__security_check_cookie.c)
 */

void __fastcall ExpressDownstreamSwitchPortInterruptDpc(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  struct _IO_REMOVE_LOCK **v4; // rax
  struct _IO_REMOVE_LOCK *v6; // rbp
  char v7; // si
  struct _KINTERRUPT *v8; // rcx
  __int128 SynchronizeContext; // [rsp+30h] [rbp-38h] BYREF
  __int128 v10; // [rsp+40h] [rbp-28h] BYREF

  v4 = *(struct _IO_REMOVE_LOCK ***)(a4 + 8);
  SynchronizeContext = 0LL;
  v10 = 0LL;
  v6 = *v4;
  if ( IoAcquireRemoveLockEx(*v4 + 1, (PVOID)0x74726F50, File, 1u, 0x20u) >= 0 )
  {
    v7 = _InterlockedCompareExchange((volatile signed __int32 *)(a4 + 2464), 0, 0);
    if ( (v7 & 8) != 0 )
      ExQueueWorkItem(&WorkItem, DelayedWorkQueue);
    if ( (v7 & 2) != 0 )
    {
      v8 = *(struct _KINTERRUPT **)(a4 + 2560);
      *((_QWORD *)&SynchronizeContext + 1) = *(_QWORD *)(a4 + 2440);
      v10 = 0LL;
      *(_QWORD *)&SynchronizeContext = a4 + 2464;
      KeSynchronizeExecution(v8, (PKSYNCHRONIZE_ROUTINE)ExpressBridgeGetHotPlugInterrupts, &SynchronizeContext);
      PciProcessHotPlugInterrupts(*(_QWORD *)(a4 + 2440), (__int64)&v10);
    }
    IoReleaseRemoveLockEx(v6 + 1, (PVOID)0x74726F50, 0x20u);
  }
}
