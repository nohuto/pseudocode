/*
 * XREFs of AlpcpLookasidePacketCallbackRoutine
 * Callers:
 *     IopFreeMiniCompletionPacket
 * Callees:
 *     AlpcpQueueIoCompletion
 *     ExFreePoolWithTag
 *     IoFreeMiniCompletionPacket
 *     KeWakeAddressAll
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     ObfDereferenceObjectWithTag
 *     ObReferenceObjectSafeWithTag
 */

void __fastcall AlpcpLookasidePacketCallbackRoutine(_BYTE *a1, _QWORD *a2)
{
  __int64 v2; // rsi
  unsigned int v3; // ebx
  int v6; // ebp
  __int64 v7; // r12
  unsigned __int8 CurrentIrql; // di
  _QWORD *v9; // rdx
  int v10; // eax
  int v11; // eax
  volatile signed __int64 *v12; // rax
  unsigned __int8 v13; // dl
  unsigned __int64 v14; // rdi
  void *v15; // rdi
  volatile signed __int64 *v16; // [rsp+30h] [rbp-48h] BYREF
  volatile signed __int64 *v17; // [rsp+38h] [rbp-40h]
  __int64 v18; // [rsp+40h] [rbp-38h]
  __int64 retaddr; // [rsp+78h] [rbp+0h]

  v2 = a2[2];
  v3 = 0;
  v18 = 0LL;
  v6 = 0;
  do
  {
    v17 = (volatile signed __int64 *)v2;
    v7 = 0LL;
    v16 = 0LL;
    CurrentIrql = KeGetCurrentIrql();
    __writecr8(2uLL);
    if ( KiIrqlFlags )
    {
      KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
    }
    LOBYTE(v18) = CurrentIrql;
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
    {
      v9 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)v2, (__int64)&v16);
      if ( v9 )
      {
        KxWaitForLockOwnerShip((__int64)&v16, v9);
      }
    }
    else
    {
      KiAcquireQueuedSpinLockInstrumented((__int64)&v16, (volatile __int64 *)v2);
    }
    v10 = *(_DWORD *)(v2 + 16);
    if ( v10 )
    {
      *(_DWORD *)(v2 + 16) = v10 - 1;
    }
    else
    {
      v11 = *(_DWORD *)(v2 + 20);
      if ( v11 )
      {
        v7 = -1LL;
        *(_DWORD *)(v2 + 20) = v11 - 1;
      }
      else
      {
        --*(_DWORD *)(v2 + 12);
        a1 = 0LL;
        *a2 = *(_QWORD *)(v2 + 32);
        *(_QWORD *)(v2 + 32) = a2;
        if ( !*(_DWORD *)(v2 + 12) && *(_DWORD *)(v2 + 24) )
        {
          v6 = 1;
        }
      }
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      _m_prefetchw(&v16);
      v12 = v16;
      if ( !v16 )
      {
        if ( (volatile signed __int64 **)_InterlockedCompareExchange64(v17, 0LL, (signed __int64)&v16) == &v16 )
        {
          goto LABEL_20;
        }
        v12 = (volatile signed __int64 *)KxWaitForLockChainValid((__int64 *)&v16);
      }
      v16 = 0LL;
      v13 = (unsigned __int8)v17;
      if ( ((v13 ^ (unsigned __int8)_InterlockedExchange64(v12 + 1, (__int64)v17)) & 4) != 0 )
      {
        KeWakeAddressAll((__int64)(v12 + 1));
      }
    }
    else
    {
      KiReleaseQueuedSpinLockInstrumented(&v16, retaddr);
    }
LABEL_20:
    v14 = (unsigned __int8)v18;
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v18);
    }
    __writecr8(v14);
    if ( !a1 )
    {
      goto LABEL_23;
    }
  }
  while ( !ObReferenceObjectSafeWithTag(*(PVOID *)(v2 + 40), 'tlfD') );
  v15 = *(void **)(v2 + 40);
  AlpcpQueueIoCompletion((__int64)v15, *(_QWORD *)(v2 + 48), v7, a1, 0, 0);
  ObfDereferenceObjectWithTag(v15, 'tlfD');
LABEL_23:
  if ( v6 )
  {
    if ( *(_DWORD *)(v2 + 8) )
    {
      do
      {
        IoFreeMiniCompletionPacket(*(PIO_MINI_COMPLETION_PACKET_USER *)(v2 + 24LL * v3++ + 64));
      }
      while ( v3 < *(_DWORD *)(v2 + 8) );
    }
    ExFreePoolWithTag((PVOID)v2, 0);
  }
}
