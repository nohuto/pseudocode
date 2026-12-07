/*
 * XREFs of TpCancelAsyncIoOperation
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     TppAlpcpFree
 *     TppBarrierAdjust
 *     TppFreeWait
 *     TppRaiseInvalidParameter
 *     TppSimplepFree
 */

void TpCancelAsyncIoOperation(PTP_IO Io)
{
  volatile int Flags; // eax
  volatile int PendingIrpCount; // ecx
  bool v4; // zf
  signed __int32 v5; // eax
  void (__fastcall *Free)(_TPP_CLEANUP_GROUP_MEMBER *); // rax

  if ( !Io
    || (Flags = Io->CleanupGroupMember.Flags, (Flags & 0x10000) != 0)
    || (Flags & 0x20000) != 0
    || (__int64 (__fastcall **)(PVOID))Io->CleanupGroupMember.VFuncs != &TppIopCleanupGroupMemberVFuncs
    || NtCurrentPeb()->Ldr->ShutdownInProgress )
  {
    if ( !NtCurrentPeb()->Ldr->ShutdownInProgress )
    {
      TppRaiseInvalidParameter();
    }
  }
  else
  {
    _m_prefetchw((const void *)&Io->PendingIrpCount);
    PendingIrpCount = Io->PendingIrpCount;
    while ( PendingIrpCount > 0 )
    {
      v5 = _InterlockedCompareExchange(&Io->PendingIrpCount, PendingIrpCount - 1, PendingIrpCount);
      v4 = PendingIrpCount == v5;
      PendingIrpCount = v5;
      if ( v4 )
      {
        TppBarrierAdjust((_RTL_SRWLOCK *)&Io->CleanupGroupMember.CallbackBarrier, -1, 0);
        break;
      }
    }
    if ( _InterlockedExchangeAdd(&Io->CleanupGroupMember.Refcount.Refcount, 0xFFFFFFFF) == 1 )
    {
      Free = Io->CleanupGroupMember.VFuncs->Free;
      if ( (char *)Free == (char *)TppSimplepFree )
      {
        TppSimplepFree(Io);
      }
      else if ( (char *)Free == (char *)TppFreeWait )
      {
        TppFreeWait((__int64)Io);
      }
      else if ( (char *)Free == (char *)TppAlpcpFree )
      {
        TppAlpcpFree((__int64)Io);
      }
      else
      {
        Free(&Io->CleanupGroupMember);
      }
    }
  }
}
