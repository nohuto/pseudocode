/*
 * XREFs of ExpBoostIoAfterAcquire
 * Callers:
 *     ExAcquireSharedWaitForExclusive
 *     ExpAcquireSharedStarveExclusive
 * Callees:
 *     _guard_dispatch_icall_no_overrides
 *     ExAcquireRundownProtection_0
 *     ExfReleaseRundownProtection
 *     IoBoostThreadIoPriority
 *     KeWakeAddressAll
 *     KiAbQueueAutoBoostDpc
 *     KiAbThreadInsertList
 *     KiAcquireQueuedSpinLockInstrumented
 *     KiLowerIrqlProcessIrqlFlags
 *     KiRaiseIrqlProcessIrqlFlags
 *     KiReleaseQueuedSpinLockInstrumented
 *     KxWaitForLockChainValid
 *     KxWaitForLockOwnerShip
 *     PsBoostThreadIoEx
 */

void __fastcall ExpBoostIoAfterAcquire(PERESOURCE a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r15
  USHORT Flag; // ax
  int v7; // edx
  int v8; // ecx
  __int64 v9; // rax
  int v10; // eax
  int v11; // edi
  unsigned __int8 CurrentIrql; // r14
  _QWORD *v13; // rdx
  OWNER_ENTRY *p_OwnerEntry; // rbx
  unsigned __int64 v15; // rcx
  POWNER_ENTRY OwnerTable; // rbx
  POWNER_ENTRY v17; // r9
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rbx
  __int64 v20; // rbx
  __int64 v21; // rax
  unsigned __int8 v22; // dl
  POWNER_ENTRY v23; // rax
  OWNER_ENTRY *v24; // r8
  unsigned __int8 v25; // bp
  _KDPC *CurrentPrcb; // r14
  _EX_RUNDOWN_REF *v27; // rcx
  unsigned __int64 v28; // rtt
  __int128 v29; // [rsp+20h] [rbp-48h] BYREF
  __int64 v30; // [rsp+30h] [rbp-38h]
  __int64 retaddr; // [rsp+68h] [rbp+0h]

  v3 = a3;
  v29 = 0LL;
  v30 = 0LL;
  Flag = a1->Flag;
  if ( (Flag & 8) == 0 )
  {
    v7 = 0;
    if ( (Flag & 4) != 0 )
    {
      v8 = (*(_DWORD *)(a2 + 1440) >> 9) & 7;
      v9 = *(_QWORD *)(*(_QWORD *)(a2 + 544) + 672LL);
      if ( v9 )
      {
        v10 = *(_DWORD *)(v9 + 1084);
        if ( v8 >= v10 )
        {
          v8 = v10;
        }
      }
      if ( v8 < 2 )
      {
        v7 = 4;
      }
    }
    v11 = v7 | 2;
    if ( (a1->ReservedLowFlags & 2) == 0 )
    {
      v11 = v7;
    }
    if ( v11 )
    {
      *((_QWORD *)&v29 + 1) = &a1->SpinLock;
      *(_QWORD *)&v29 = 0LL;
      CurrentIrql = KeGetCurrentIrql();
      __writecr8(2uLL);
      if ( KiIrqlFlags )
      {
        KiRaiseIrqlProcessIrqlFlags(CurrentIrql, 2);
      }
      LOBYTE(v30) = CurrentIrql;
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 0x21) == 0 || PopHibernateInProgress )
      {
        v13 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)&a1->SpinLock, (__int64)&v29);
        if ( v13 )
        {
          KxWaitForLockOwnerShip((__int64)&v29, v13);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&v29, (volatile __int64 *)&a1->SpinLock);
      }
      p_OwnerEntry = &a1->OwnerEntry;
      if ( a1->OwnerEntry.OwnerThread != a2 )
      {
        v15 = a1->OwnerEntry.OwnerThread != 0;
        if ( !(_DWORD)v3
          || (v23 = a1->OwnerTable) == 0LL
          || (unsigned int)v3 >= v23->TableSize
          || (p_OwnerEntry = &v23[v3], p_OwnerEntry->OwnerThread != a2) )
        {
          OwnerTable = a1->OwnerTable;
          v17 = OwnerTable;
          v18 = a1->ActiveEntries + (unsigned __int64)a1->NumberOfSharedWaiters;
          if ( OwnerTable && (v24 = &OwnerTable[OwnerTable->TableSize], p_OwnerEntry = OwnerTable + 1, v15 < v18) )
          {
            while ( p_OwnerEntry->OwnerThread != a2 )
            {
              if ( !p_OwnerEntry->OwnerThread || (++v15, v15 != v18) )
              {
                if ( ++p_OwnerEntry != v24 )
                {
                  continue;
                }
              }
              goto LABEL_19;
            }
            KeGetCurrentThread()->ResourceIndex = p_OwnerEntry - v17;
          }
          else
          {
LABEL_19:
            p_OwnerEntry = 0LL;
          }
        }
      }
      if ( (v11 & 4) != 0 )
      {
        if ( (p_OwnerEntry->TableSize & 1) != 0 )
        {
          v11 &= ~4u;
        }
        else
        {
          PsBoostThreadIoEx(a2, 0, 0, 0LL);
          p_OwnerEntry->TableSize |= 1u;
        }
      }
      if ( (v11 & 2) != 0 )
      {
        if ( (p_OwnerEntry->TableSize & 4) != 0 )
        {
          v11 &= ~2u;
        }
        else
        {
          if ( _InterlockedIncrement((volatile signed __int32 *)(a2 + 1508)) == 1 && *(_BYTE *)(a2 + 792) )
          {
            v25 = KeGetCurrentIrql();
            __writecr8(2uLL);
            if ( KiIrqlFlags )
            {
              KiRaiseIrqlProcessIrqlFlags(v25, 2);
            }
            CurrentPrcb = (_KDPC *)KeGetCurrentPrcb();
            if ( (unsigned int)KiAbThreadInsertList(
                                 (struct _KTHREAD *)a2,
                                 &CurrentPrcb[581].DpcData,
                                 (_QWORD *)(a2 + 808)) )
            {
              KiAbQueueAutoBoostDpc(CurrentPrcb);
            }
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v25);
            }
            __writecr8(v25);
          }
          p_OwnerEntry->TableSize |= 4u;
        }
      }
      if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) != 0 && !PopHibernateInProgress )
      {
        KiReleaseQueuedSpinLockInstrumented((volatile signed __int64 **)&v29, retaddr);
LABEL_29:
        v19 = (unsigned __int8)v30;
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v30);
        }
        __writecr8(v19);
        if ( v11 )
        {
          if ( (v11 & 4) != 0 )
          {
            IoBoostThreadIoPriority((KSPIN_LOCK *)a2, 2, 0);
          }
          if ( (v11 & 2) != 0 )
          {
            if ( *(_DWORD *)(a2 + 1512) )
            {
              v20 = IopIoRateExtensionHost;
              if ( IopIoRateExtensionHost )
              {
                if ( ExAcquireRundownProtection_0((PEX_RUNDOWN_REF)(IopIoRateExtensionHost + 88))
                  && *(_QWORD *)(v20 + 96) )
                {
                  guard_dispatch_icall_no_overrides(a2);
                  v27 = (_EX_RUNDOWN_REF *)(IopIoRateExtensionHost + 88);
                  _m_prefetchw((const void *)(IopIoRateExtensionHost + 88));
                  v28 = v27->Count & 0xFFFFFFFFFFFFFFFEuLL;
                  if ( v28 != _InterlockedCompareExchange64((volatile signed __int64 *)v27, v28 - 2, v28) )
                  {
                    ExfReleaseRundownProtection(v27);
                  }
                }
              }
            }
          }
        }
        return;
      }
      _m_prefetchw(&v29);
      v21 = v29;
      if ( !(_QWORD)v29 )
      {
        if ( (__int128 *)_InterlockedCompareExchange64(
                           *((volatile signed __int64 **)&v29 + 1),
                           0LL,
                           (signed __int64)&v29) == &v29 )
        {
          goto LABEL_29;
        }
        v21 = KxWaitForLockChainValid((__int64 *)&v29);
      }
      *(_QWORD *)&v29 = 0LL;
      v22 = BYTE8(v29);
      if ( ((v22 ^ (unsigned __int8)_InterlockedExchange64((volatile __int64 *)(v21 + 8), *((__int64 *)&v29 + 1))) & 4) != 0 )
      {
        KeWakeAddressAll(v21 + 8);
      }
      goto LABEL_29;
    }
  }
}
