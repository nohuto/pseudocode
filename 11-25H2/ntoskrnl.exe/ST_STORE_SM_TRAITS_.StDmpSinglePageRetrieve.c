/*
 * XREFs of ?StDmpSinglePageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAXPEAU_ST_PAGE_LOCATION@1@@Z
 * Callers:
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmSinglePageRetrieveSync@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAX1K@Z
 * Callees:
 *     ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 *     ?StDmFinishPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@J@Z
 *     ?StDmpSinglePageLookup@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_IO_PARAMS@1@PEAPEAU_ST_PAGE_RECORD@1@@Z
 *     ?StDmSinglePageTransfer@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAXPEAD11PEAU_ST_PAGE_LOCATION@1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     ExAcquireSpinLockExclusive
 *     ExfReleasePushLockShared
 *     ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented
 *     KeAbPostRelease
 *     KeWaitForSingleObject
 *     KiCheckForKernelApcDelivery
 *     KiLowerIrqlProcessIrqlFlags
 *     MmMapLockedPagesSpecifyCache
 *     MmMapLockedPagesWithReservedMapping
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StDmpSinglePageRetrieve(__int64 a1, __int64 a2, __int64 a3, ULONG_PTR a4)
{
  int v4; // r10d
  __int64 v5; // rbp
  __int64 v6; // r13
  __int64 v7; // r15
  ULONG_PTR v8; // r14
  __int64 v9; // r12
  unsigned int v10; // ebx
  unsigned int *v11; // rdx
  signed int v12; // edi
  __int64 v13; // rdi
  struct _KTHREAD *CurrentThread; // rax
  bool v15; // zf
  _DWORD *v16; // r8
  int v17; // ecx
  unsigned int v18; // r9d
  int v19; // r12d
  int v20; // r12d
  __int64 v21; // r9
  __int16 v22; // ax
  int v23; // ecx
  unsigned int v24; // edx
  unsigned __int64 v25; // rsi
  __int64 v26; // rdi
  unsigned int v27; // r12d
  unsigned int v28; // eax
  _QWORD *v29; // rcx
  __int64 v30; // rax
  __int64 v31; // r15
  unsigned __int64 v32; // r15
  struct _KTHREAD *v33; // r14
  __int64 v34; // rdi
  KIRQL v35; // al
  _QWORD *v36; // rcx
  unsigned __int64 i; // r14
  __int64 v38; // rsi
  struct _KTHREAD *v39; // rax
  __int64 v40; // rsi
  struct _KTHREAD *v41; // rax
  __int64 v43; // rdi
  struct _KTHREAD *v44; // rax
  __int64 v45; // rdi
  struct _KTHREAD *v46; // rax
  int v47; // eax
  int v48; // [rsp+40h] [rbp-68h]
  _BYTE v49[12]; // [rsp+44h] [rbp-64h] BYREF
  _QWORD *v50; // [rsp+50h] [rbp-58h]
  __int64 v51; // [rsp+58h] [rbp-50h]
  __int64 retaddr; // [rsp+A8h] [rbp+0h]

  v4 = *(_DWORD *)(a1 + 776);
  v5 = a1;
  v6 = *(_QWORD *)(a2 + 408);
  *(_DWORD *)&v49[8] = 0;
  v7 = a2;
  v51 = v6;
  v8 = a4;
  v9 = a3;
  v10 = (_BYTE)v4 == 0;
  *(_QWORD *)v49 = a3 & 2 | 1;
  if ( (a3 & 2) != 0 )
  {
    v11 = *(unsigned int **)(v6 + 16);
    *(_QWORD *)&v49[4] = v11;
    goto LABEL_16;
  }
  if ( (*(_BYTE *)(a1 + 2298) & 1) != 0 )
  {
    v12 = -1073740574;
    goto LABEL_62;
  }
  if ( (v4 & 0x20000) != 0 )
  {
    if ( *(_DWORD *)(a1 + 1488) )
    {
LABEL_13:
      StLockAcquireShared((struct VLOCK *)(*(_QWORD *)(v5 + 800) + 6824LL));
      v10 |= 6u;
      StLockAcquireShared((struct VLOCK *)(*(_QWORD *)(v5 + 800) + 6848LL));
      goto LABEL_14;
    }
    v10 |= 4u;
    StLockAcquireShared((struct VLOCK *)(*(_QWORD *)(a1 + 800) + 6848LL));
    if ( *(_DWORD *)(v5 + 1488) )
    {
      v13 = *(_QWORD *)(v5 + 800);
      if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v13 + 6848), 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared((signed __int64 *)(v13 + 6848));
      }
      KeAbPostRelease(v13 + 6848);
      CurrentThread = KeGetCurrentThread();
      v15 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v15
        && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery();
      }
      goto LABEL_13;
    }
  }
LABEL_14:
  v12 = ST_STORE<SM_TRAITS>::StDmpSinglePageLookup(v5, v7, v6, &v49[4]);
  if ( v12 < 0 )
  {
    goto LABEL_62;
  }
  v11 = *(unsigned int **)&v49[4];
LABEL_16:
  v16 = (_DWORD *)(v5 + 776);
  v17 = *(_DWORD *)(v5 + 812);
  v18 = *v11;
  v19 = *(_DWORD *)(v5 + 808);
  *(_DWORD *)v8 = *v11;
  v20 = v18 & v19;
  v21 = v18 >> v17;
  v22 = 4096;
  v23 = v11[1] & 0xFFF;
  if ( v23 )
  {
    v22 = v23;
  }
  *(_WORD *)(v8 + 4) = v22;
  *(_WORD *)(v8 + 6) = (unsigned __int8)*(_WORD *)v6;
  if ( !*(_BYTE *)(v5 + 776) )
  {
    v16 = (_DWORD *)(v5 + 776);
    *(_DWORD *)(v8 + 16) = v11[2];
  }
  if ( (*v16 & 0x20000) == 0 )
  {
    if ( (unsigned __int8)*v16 )
    {
      v24 = 0;
    }
    else
    {
      v24 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 1416) + 2 * v21) >> 13;
    }
    if ( (_DWORD)v21 != *(_DWORD *)(v5 + 16LL * v24 + 1640) )
    {
      v24 = 8;
    }
    if ( v24 != 8 )
    {
      v25 = *(_QWORD *)(v5 + 16 * (v24 + 103LL)) + (unsigned int)(16 * v20);
LABEL_78:
      if ( v10 >= 4 )
      {
        v43 = *(_QWORD *)(v5 + 800);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v43 + 6848), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)(v43 + 6848));
        }
        KeAbPostRelease(v43 + 6848);
        v44 = KeGetCurrentThread();
        v15 = v44->SpecialApcDisable++ == -1;
        if ( v15 && ($782CF2A81CAEA01CE164638178FA3227 *)v44->ApcState.ApcListHead[0].Flink != &v44->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        v10 &= ~4u;
      }
      if ( (v10 & 2) != 0 )
      {
        v45 = *(_QWORD *)(v5 + 800);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v45 + 6824), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)(v45 + 6824));
        }
        KeAbPostRelease(v45 + 6824);
        v46 = KeGetCurrentThread();
        v15 = v46->SpecialApcDisable++ == -1;
        if ( v15 && ($782CF2A81CAEA01CE164638178FA3227 *)v46->ApcState.ApcListHead[0].Flink != &v46->152 )
        {
          KiCheckForKernelApcDelivery();
        }
        v10 &= ~2u;
      }
      v9 = a3;
      v47 = ST_STORE<SM_TRAITS>::StDmSinglePageTransfer(
              v5,
              *(void **)(v7 + 16),
              v25 | *(unsigned int *)v49,
              a3,
              *(PMDL *)(v6 + 8),
              v8,
              (_QWORD *)v7);
      v12 = v47;
      if ( v47 >= 0 )
      {
        if ( v47 == 259 )
        {
          v10 &= ~1u;
        }
        else
        {
          v12 = 0;
        }
      }
      goto LABEL_62;
    }
  }
  v26 = *(_QWORD *)(v5 + 800);
  v27 = 16 * v20;
  if ( (*(_BYTE *)(v26 + 6821) & 4) == 0 )
  {
    v29 = (_QWORD *)(*(_QWORD *)(v26 + 7032) + 8 * v21);
    v30 = *v29;
    v31 = *v29;
    v50 = v29;
    v32 = v31 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v30 & 3) != 0 )
    {
      v25 = *(_QWORD *)(v32 + 24);
    }
    else
    {
      v33 = KeGetCurrentThread();
      v34 = v26 + 7464;
      if ( (*(_BYTE *)(v32 + 10) & 5) != 0 )
      {
        v25 = *(_QWORD *)(v32 + 24);
      }
      else
      {
        v25 = (unsigned __int64)MmMapLockedPagesSpecifyCache((PMDL)v32, 0, MmCached, 0LL, 0, 0x40000010u);
      }
      if ( !v25 )
      {
        if ( v33 )
        {
          v48 = 0;
        }
        else
        {
          v33 = KeGetCurrentThread();
          v48 = 1;
        }
        if ( v33 != *(struct _KTHREAD **)(v34 + 112) )
        {
          do
          {
            if ( !*(_QWORD *)(v34 + 112)
              && !_InterlockedCompareExchange64((volatile signed __int64 *)(v34 + 112), (signed __int64)v33, 0LL) )
            {
              break;
            }
            KeWaitForSingleObject((PVOID)(v34 + 8), Executive, 0, 0, 0LL);
          }
          while ( v33 != *(struct _KTHREAD **)(v34 + 112) );
          v5 = a1;
        }
        v35 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)v34);
        v36 = *(_QWORD **)(v34 + 80);
        for ( i = v35; (v36[1] & 1) != 0; v36 = (_QWORD *)*v36 )
        {
          ;
        }
        v25 = v36[1];
        *((_DWORD *)v36 + 2) = v25 | 1;
        ++*(_BYTE *)(v34 + 93);
        ++*(_BYTE *)(v34 + 94);
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          *(_DWORD *)v34 = 0;
        }
        else
        {
          ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)v34, retaddr);
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), i);
        }
        __writecr8(i);
        if ( v48 )
        {
          _InterlockedExchange64((volatile __int64 *)(v34 + 112), v25);
        }
        MmMapLockedPagesWithReservedMapping((PVOID)v25, 'mRms', (PMDL)v32, MmCached);
        if ( !v25 )
        {
          goto LABEL_58;
        }
      }
      v29 = v50;
    }
    *v29 |= 1uLL;
    v25 += v27;
LABEL_58:
    v8 = a4;
    v7 = a2;
    goto LABEL_59;
  }
  v28 = 129;
  if ( *(_QWORD *)(v8 + 8) != 1LL )
  {
    v28 = 1;
  }
  v25 = SMKM_STORE<SM_TRAITS>::SmStMapVirtualRegion(*(_QWORD *)(v5 + 800), v21, v27, v21, v28);
LABEL_59:
  if ( v25 > 4 )
  {
    *(_DWORD *)(v8 + 20) |= 1u;
    v6 = v51;
    goto LABEL_78;
  }
  v9 = a3;
  v12 = -2147483634;
  if ( v25 != 1 )
  {
    v12 = -1073741550;
  }
LABEL_62:
  if ( v10 >= 4 )
  {
    v38 = *(_QWORD *)(v5 + 800);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v38 + 6848), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v38 + 6848));
    }
    KeAbPostRelease(v38 + 6848);
    v39 = KeGetCurrentThread();
    v15 = v39->SpecialApcDisable++ == -1;
    if ( v15 && ($782CF2A81CAEA01CE164638178FA3227 *)v39->ApcState.ApcListHead[0].Flink != &v39->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( (v10 & 2) != 0 )
  {
    v40 = *(_QWORD *)(v5 + 800);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v40 + 6824), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v40 + 6824));
    }
    KeAbPostRelease(v40 + 6824);
    v41 = KeGetCurrentThread();
    v15 = v41->SpecialApcDisable++ == -1;
    if ( v15 && ($782CF2A81CAEA01CE164638178FA3227 *)v41->ApcState.ApcListHead[0].Flink != &v41->152 )
    {
      KiCheckForKernelApcDelivery();
    }
  }
  if ( (v10 & 1) != 0 )
  {
    return ST_STORE<SM_TRAITS>::StDmFinishPageRetrieve(v5, v8, v7, v9, v12);
  }
  else
  {
    return (unsigned int)v12;
  }
}
