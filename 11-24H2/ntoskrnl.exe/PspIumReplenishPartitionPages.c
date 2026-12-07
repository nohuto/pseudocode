/*
 * XREFs of PspIumReplenishPartitionPages
 * Callers:
 *     PsDispatchIumService
 *     PspIumResolveVirtualFault
 * Callees:
 *     ExAcquireSpinLockExclusiveAtDpcLevel
 *     ExReleaseSpinLockExclusiveFromDpcLevel
 *     ExTryAcquireSpinLockExclusiveAtDpcLevel
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     MmAllocateNonChargedSecurePages
 */

bool __fastcall PspIumReplenishPartitionPages(__int64 a1, unsigned int a2)
{
  __int64 v2; // r15
  unsigned __int8 CurrentIrql; // si
  __int64 v6; // rdx
  __int64 v7; // rdx
  unsigned int i; // edi
  __int64 v9; // rdx
  int v11; // eax
  __int64 v12; // rax
  unsigned int v13; // [rsp+40h] [rbp+8h] BYREF

  v2 = *(_QWORD *)(a1 + 160);
  CurrentIrql = KeGetCurrentIrql();
  __writecr8(2uLL);
  if ( KiIrqlFlags )
  {
    KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
  }
  if ( ExTryAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 88)) )
  {
    goto LABEL_4;
  }
  if ( *(_DWORD *)(a1 + 4) < a2 )
  {
    ExAcquireSpinLockExclusiveAtDpcLevel((PEX_SPIN_LOCK)(a1 + 88));
LABEL_4:
    v7 = *(unsigned int *)(a1 + 156);
    v13 = *(_DWORD *)(a1 + 152) - v7 - *(_DWORD *)(a1 + 4);
    if ( v13 )
    {
      MmAllocateNonChargedSecurePages(*(ULONG ***)(a1 + 8), 0, &v13, (__int64 *)(v2 + 8 * v7));
      *(_DWORD *)(a1 + 156) += v13;
    }
    i = *(_DWORD *)(a1 + 4);
    if ( i < 8 )
    {
      while ( _interlockedbittestandset((volatile signed __int32 *)a1, 0) )
      {
        _mm_pause();
      }
      for ( i = *(_DWORD *)(a1 + 4); i < 8; *(_DWORD *)(a1 + 4) = i )
      {
        v11 = *(_DWORD *)(a1 + 156);
        if ( !v11 )
        {
          break;
        }
        v12 = (unsigned int)(v11 - 1);
        *(_DWORD *)(a1 + 156) = v12;
        *(_QWORD *)(a1 + 8LL * i + 24) = *(_QWORD *)(v2 + 8 * v12);
        i = *(_DWORD *)(a1 + 4) + 1;
      }
      _interlockedbittestandreset((volatile signed __int32 *)a1, 0);
    }
    ExReleaseSpinLockExclusiveFromDpcLevel((PEX_SPIN_LOCK)(a1 + 88));
    if ( KiIrqlFlags )
    {
      LOBYTE(v9) = CurrentIrql;
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v9);
    }
    __writecr8(CurrentIrql);
    return i >= a2;
  }
  if ( KiIrqlFlags )
  {
    LOBYTE(v6) = CurrentIrql;
    KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v6);
  }
  __writecr8(CurrentIrql);
  return 1;
}
