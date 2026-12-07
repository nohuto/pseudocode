/*
 * XREFs of MiStoreUpdateMemoryConditions
 * Callers:
 *     MiAdjustModifiedPageLoad
 *     MiFlushAllPagesWorker
 *     MiFlushAllStoreSwapPages
 *     MiModifiedPageWriter
 * Callees:
 *     ?SmDrainSList@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAT_SLIST_HEADER@@K@Z
 *     ?SmUpdateMemoryConditions@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@W4_SMP_MEMORY_CONDITION@@K@Z
 *     ExAcquireSpinLockExclusive
 *     KeSetActualBasePriorityThread
 *     KeSetEvent
 *     KiIsThreadRankNonZero
 *     MiGetAvailablePagesBelowPriority
 *     MiReleaseSpinLockExclusive
 *     MiUseLowIoPriorityForModifiedPages
 */

__int64 __fastcall MiStoreUpdateMemoryConditions(__int64 a1)
{
  _DWORD *v1; // r14
  unsigned int v3; // ebx
  KIRQL v4; // r13
  unsigned __int64 v5; // rsi
  int v6; // r15d
  int v7; // ebp
  unsigned __int64 AvailablePagesBelowPriority; // rax
  unsigned __int64 v9; // rcx
  int v10; // esi
  __int64 v11; // r12
  bool v12; // zf
  int v13; // eax
  __int64 v14; // rcx
  __int64 v16; // rdi
  signed __int32 v17[22]; // [rsp+0h] [rbp-58h] BYREF
  int v18; // [rsp+60h] [rbp+8h]
  BOOL v19; // [rsp+68h] [rbp+10h]

  v1 = (_DWORD *)(a1 + 1704);
  v3 = 0;
  v4 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)(a1 + 1704));
  if ( !*(_DWORD *)(a1 + 1356) )
  {
    v5 = *(_QWORD *)(a1 + 18688);
    v19 = MiUseLowIoPriorityForModifiedPages(a1);
    v18 = !v19;
    if ( v5 < 0xA0 )
    {
      v10 = 0;
      v7 = 18;
      v6 = 1;
    }
    else
    {
      v6 = 0;
      if ( v5 < 0x420 )
      {
        v10 = 1;
        v7 = 18;
      }
      else
      {
        v7 = 8;
        AvailablePagesBelowPriority = MiGetAvailablePagesBelowPriority((_QWORD *)a1, 6u);
        if ( AvailablePagesBelowPriority < 3LL * *(_QWORD *)(*(_QWORD *)(a1 + 17600) + 320LL) )
        {
          v10 = 2;
        }
        else
        {
          v9 = *(_QWORD *)(a1 + 19616);
          if ( v9 >= AvailablePagesBelowPriority + 0x2000 )
          {
            v10 = (v9 < AvailablePagesBelowPriority + 0x2000 + AvailablePagesBelowPriority) + 2;
          }
          else
          {
            v10 = 4;
          }
        }
      }
    }
    v11 = *(_QWORD *)(a1 + 1320);
    v12 = !KiIsThreadRankNonZero(v11, 0LL);
    v13 = 1;
    if ( v12 )
    {
      v13 = *(char *)(v11 + 563);
    }
    if ( v13 != v7 )
    {
      KeSetActualBasePriorityThread(*(_QWORD *)(a1 + 1320), v7);
    }
    if ( v6 )
    {
      KeSetEvent((PRKEVENT)(a1 + 1328), 0, 0);
    }
    v14 = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 24LL);
    if ( *(unsigned __int8 *)(v14 + 2200) != v10 || !v10 || *(unsigned __int8 *)(v14 + 2201) != v18 )
    {
      *(_BYTE *)(v14 + 2200) = v10;
      *(_BYTE *)(v14 + 2201) = !v19;
      _InterlockedOr(v17, 0);
      SMKM_STORE_MGR<SM_TRAITS>::SmUpdateMemoryConditions(v14, v10, v18);
      if ( !v10 )
      {
        v16 = *(_QWORD *)(*(_QWORD *)(a1 + 184) + 24LL);
        if ( *(_DWORD *)(v16 + 2004) )
        {
          do
          {
            SMKM_STORE_MGR<SM_TRAITS>::SmDrainSList((_SLIST_HEADER *)(*(_QWORD *)(v16 + 1296) + 16LL * v3++), 0);
          }
          while ( v3 < *(_DWORD *)(v16 + 2004) );
        }
      }
    }
  }
  return MiReleaseSpinLockExclusive(v1, v4);
}
