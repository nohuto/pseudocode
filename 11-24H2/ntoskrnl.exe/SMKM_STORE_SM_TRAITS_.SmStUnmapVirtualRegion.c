/*
 * XREFs of ?SmStUnmapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@KKKPEAXK@Z
 * Callers:
 *     ?SmStCompareRegionDataCallback@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU_SMKM_STORE_HELPER@@PEAXK@Z
 *     ?SmStOutSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 *     ?SmStPrioritizeRegionsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PRIORITIZE_REGIONS_CTX@@@Z
 *     ?SmStTrimWsStoreBatch@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAKPEAPEAXKKPEA_K@Z
 *     ?StDmFinishPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@J@Z
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StMapAndLockRegion@?$ST_STORE@USM_TRAITS@@@@SAPEADPEAU_ST_DATA_MGR@1@KKK@Z
 *     ?StUnlockAndUnmapRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@KPEAD@Z
 * Callees:
 *     ?SmStFindVirtualLockedRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAU_SM_VIRTUAL_LOCKED_REGION@@PEAU1@KPEAX@Z
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     ExAcquireSpinLockExclusive
 *     ExFreePoolWithTag
 *     ExfReleasePushLockShared
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KeAbPostRelease
 *     KeSetEvent
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     SmAcquireReleaseCharges
 *     SmKmUnlockMdl
 */

void __fastcall SMKM_STORE<SM_TRAITS>::SmStUnmapVirtualRegion(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        __int64 a4,
        int a5,
        unsigned int a6)
{
  volatile signed __int16 *v7; // rbx
  unsigned __int64 v8; // r14
  __int64 v9; // rbp
  int v10; // r15d
  PMDL *VirtualLockedRegion; // r12
  __int64 v12; // rdi
  PMDL v13; // rbp
  KIRQL v14; // al
  _QWORD *v15; // rdx
  unsigned __int64 v16; // r14
  __int64 v17; // r8
  int v18; // ebx
  __int64 v19; // rdx
  __int64 v20; // rcx
  __int64 v21; // r8
  __int64 v22; // r9
  struct _KTHREAD *CurrentThread; // rax
  __int64 retaddr; // [rsp+48h] [rbp+0h]

  v7 = (volatile signed __int16 *)(*(_QWORD *)(a1 + 7032) + 8LL * a2);
  v8 = *(unsigned int *)(a1 + 7024);
  v9 = *(_QWORD *)v7 & 0x7FFFFFFFFFFF0000LL;
  v10 = 0;
  if ( (a6 & 8) != 0 )
  {
    v10 = 1;
    StLockAcquireShared((struct VLOCK *)(a1 + 6824));
  }
  if ( (a6 & 4) != 0 )
  {
    if ( *(__int64 *)v7 < 0 )
    {
      goto LABEL_31;
    }
    VirtualLockedRegion = (PMDL *)SMKM_STORE<SM_TRAITS>::SmStFindVirtualLockedRegion(a1, (a6 >> 4) & 7, v9);
    SmKmUnlockMdl(*VirtualLockedRegion, *(_QWORD *)(a1 + 7320), a1 + 7192);
    v12 = *(_QWORD *)(a1 + 7320);
    v13 = *VirtualLockedRegion;
    if ( *(_QWORD *)(v12 + 112) != a1 + 7192 )
    {
      goto LABEL_20;
    }
    v14 = ExAcquireSpinLockExclusive(*(PEX_SPIN_LOCK *)(a1 + 7320));
    v15 = *(_QWORD **)(v12 + 56);
    v16 = v14;
    if ( v15 )
    {
      while ( 1 )
      {
        v17 = v15[1];
        if ( (PMDL)(v17 & 0xFFFFFFFFFFFFFFF8uLL) == v13 )
        {
          break;
        }
        v15 = (_QWORD *)*v15;
        if ( !v15 )
        {
          goto LABEL_9;
        }
      }
      v18 = 1;
      *((_DWORD *)v15 + 2) = v17 & 0xFFFFFFFE;
      --*(_BYTE *)(v12 + 90);
      --*(_BYTE *)(v12 + 94);
    }
    else
    {
LABEL_9:
      v18 = 0;
    }
    if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
    {
      *(_DWORD *)v12 = 0;
    }
    else
    {
      ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)v12, retaddr);
    }
    if ( KiIrqlFlags )
    {
      KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)v16);
    }
    __writecr8(v16);
    if ( v18 )
    {
      if ( !*(_BYTE *)(v12 + 94) )
      {
        _InterlockedExchange64((volatile __int64 *)(v12 + 112), 0LL);
        KeSetEvent((PRKEVENT)(v12 + 8), 0, 0);
        *VirtualLockedRegion = 0LL;
        goto LABEL_31;
      }
    }
    else
    {
LABEL_20:
      SmAcquireReleaseCharges(*(_QWORD *)(v12 + 32), v13->ByteCount, 3, 1);
      ExFreePoolWithTag(v13, 0);
    }
    *VirtualLockedRegion = 0LL;
  }
  else if ( (a6 & 2) != 0 )
  {
    _InterlockedAnd16(v7, 0x7FFFu);
  }
  else if ( (a6 & 1) == 0 )
  {
    if ( (*v7 & 0x2000) != 0 && KeGetCurrentThread() == *(struct _KTHREAD **)(a1 + 7336) )
    {
      --*(_DWORD *)(a1 + 7416);
      _InterlockedAnd16(v7, 0xDFFFu);
    }
    else if ( (_InterlockedDecrement16(v7) & 0x1FFF) == 0 && *(__int64 *)v7 >= 0 )
    {
      SmAcquireReleaseCharges(*(_QWORD *)(a1 + 7584), v8, 1, 1);
    }
  }
LABEL_31:
  if ( v10 )
  {
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(a1 + 6824), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(a1 + 6824));
    }
    KeAbPostRelease(a1 + 6824);
    CurrentThread = KeGetCurrentThread();
    if ( CurrentThread->SpecialApcDisable++ == -1
      && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
    {
      KiCheckForKernelApcDelivery(v20, v19, v21, v22);
    }
  }
}
