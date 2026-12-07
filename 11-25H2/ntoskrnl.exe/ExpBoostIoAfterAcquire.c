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

void __fastcall ExpBoostIoAfterAcquire(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // r15
  __int16 v6; // ax
  int v7; // edx
  int v8; // ecx
  __int64 v9; // rax
  int v10; // eax
  int v11; // edi
  unsigned __int8 CurrentIrql; // r14
  _QWORD *v13; // rdx
  __int64 v14; // rbx
  unsigned __int64 v15; // rcx
  __int64 v16; // rbx
  __int64 v17; // r9
  unsigned __int64 v18; // rdx
  unsigned __int64 v19; // rbx
  __int64 v20; // rbx
  __int64 v21; // rax
  unsigned __int8 v22; // dl
  __int64 v23; // rax
  __int64 v24; // r8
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
  v6 = *(_WORD *)(a1 + 26);
  if ( (v6 & 8) == 0 )
  {
    v7 = 0;
    if ( (v6 & 4) != 0 )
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
    if ( (*(_BYTE *)(a1 + 26) & 2) == 0 )
    {
      v11 = v7;
    }
    if ( v11 )
    {
      *((_QWORD *)&v29 + 1) = a1 + 96;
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
        v13 = (_QWORD *)_InterlockedExchange64((volatile __int64 *)(a1 + 96), (__int64)&v29);
        if ( v13 )
        {
          KxWaitForLockOwnerShip((__int64)&v29, v13);
        }
      }
      else
      {
        KiAcquireQueuedSpinLockInstrumented((__int64)&v29, (volatile __int64 *)(a1 + 96));
      }
      v14 = a1 + 48;
      if ( *(_QWORD *)(a1 + 48) != a2 )
      {
        v15 = *(_QWORD *)(a1 + 48) != 0LL;
        if ( !(_DWORD)v3
          || (v23 = *(_QWORD *)(a1 + 16)) == 0
          || (unsigned int)v3 >= *(_DWORD *)(v23 + 8)
          || (v14 = v23 + 16 * v3, *(_QWORD *)v14 != a2) )
        {
          v16 = *(_QWORD *)(a1 + 16);
          v17 = v16;
          v18 = *(unsigned int *)(a1 + 64) + (unsigned __int64)*(unsigned int *)(a1 + 72);
          if ( v16 && (v24 = v16 + 16LL * *(unsigned int *)(v16 + 8), v14 = v16 + 16, v15 < v18) )
          {
            while ( *(_QWORD *)v14 != a2 )
            {
              if ( !*(_QWORD *)v14 || (++v15, v15 != v18) )
              {
                v14 += 16LL;
                if ( v14 != v24 )
                {
                  continue;
                }
              }
              goto LABEL_19;
            }
            KeGetCurrentThread()->ResourceIndex = (v14 - v17) >> 4;
          }
          else
          {
LABEL_19:
            v14 = 0LL;
          }
        }
      }
      if ( (v11 & 4) != 0 )
      {
        if ( (*(_DWORD *)(v14 + 8) & 1) != 0 )
        {
          v11 &= ~4u;
        }
        else
        {
          PsBoostThreadIoEx(a2, 0, 0, 0LL);
          *(_DWORD *)(v14 + 8) |= 1u;
        }
      }
      if ( (v11 & 2) != 0 )
      {
        if ( (*(_DWORD *)(v14 + 8) & 4) != 0 )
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
            if ( (unsigned int)KiAbThreadInsertList(a2, &CurrentPrcb[581].DpcData, (_QWORD *)(a2 + 808)) )
            {
              KiAbQueueAutoBoostDpc(CurrentPrcb);
            }
            if ( KiIrqlFlags )
            {
              KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), v25);
            }
            __writecr8(v25);
          }
          *(_DWORD *)(v14 + 8) |= 4u;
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
