/*
 * XREFs of EtwpLockBufferList
 * Callers:
 *     EtwpAdjustSiloTraceBuffers
 *     EtwpAllocateFreeBuffers
 *     EtwpDequeueBufferPendingCompression
 *     EtwpDequeueFreeBuffer
 *     EtwpEnqueueOverflowBuffer
 *     EtwpReenableCompression
 *     EtwpReserveTraceBuffer
 * Callees:
 *     ExfAcquirePushLockExclusiveEx
 *     KeAbPreAcquire
 *     KiAcquireSpinLockInstrumented
 *     KiRaiseIrqlProcessIrqlFlags
 *     KxWaitForSpinLockAndAcquire
 */

void __fastcall EtwpLockBufferList(__int64 a1, unsigned __int8 *a2)
{
  unsigned __int8 CurrentIrql; // bl
  bool v5; // zf
  struct _LIST_ENTRY *v6; // rcx
  unsigned __int64 *v7; // rdi
  __int64 *v8; // rax
  __int64 *v9; // rbx

  if ( *(_DWORD *)(a1 + 300) == 1 )
  {
    v7 = (unsigned __int64 *)(a1 + 696);
    v8 = KeAbPreAcquire(a1 + 696, 0LL);
    v9 = v8;
    if ( _interlockedbittestandset64((volatile signed __int32 *)v7, 0LL) )
    {
      ExfAcquirePushLockExclusiveEx(v7, (char *)v8, (__int64)v7);
    }
    if ( v9 )
    {
      *((_BYTE *)v9 + 10) = 1;
    }
  }
  else
  {
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(0xFuLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 15);
    }
    v5 = (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0;
    v6 = (struct _LIST_ENTRY *)(a1 + 696);
    *a2 = CurrentIrql;
    if ( v5 || PopHibernateInProgress )
    {
      if ( _interlockedbittestandset64((volatile signed __int32 *)v6, 0LL) )
      {
        KxWaitForSpinLockAndAcquire(v6);
      }
    }
    else
    {
      KiAcquireSpinLockInstrumented((volatile signed __int32 *)v6);
    }
  }
}
