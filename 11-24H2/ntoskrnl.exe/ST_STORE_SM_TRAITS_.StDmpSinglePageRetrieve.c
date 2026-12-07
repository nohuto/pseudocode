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
  __int64 v14; // rdx
  __int64 v15; // rcx
  __int64 v16; // r8
  __int64 v17; // r9
  struct _KTHREAD *CurrentThread; // rax
  bool v19; // zf
  _DWORD *v20; // r8
  int v21; // ecx
  unsigned int v22; // r9d
  int v23; // r12d
  int v24; // r12d
  __int64 v25; // r9
  __int16 v26; // ax
  int v27; // ecx
  unsigned int v28; // edx
  unsigned __int64 v29; // rsi
  __int64 v30; // rdi
  unsigned int v31; // r12d
  unsigned int v32; // eax
  _QWORD *v33; // rcx
  __int64 v34; // rax
  __int64 v35; // r15
  unsigned __int64 v36; // r15
  struct _KTHREAD *v37; // r14
  __int64 v38; // rdi
  KIRQL v39; // al
  _QWORD *v40; // rcx
  unsigned __int64 i; // r14
  __int64 v42; // rsi
  __int64 v43; // rdx
  __int64 v44; // rcx
  __int64 v45; // r8
  __int64 v46; // r9
  struct _KTHREAD *v47; // rax
  __int64 v48; // rsi
  __int64 v49; // rdx
  __int64 v50; // rcx
  __int64 v51; // r8
  __int64 v52; // r9
  struct _KTHREAD *v53; // rax
  __int64 v55; // rdi
  __int64 v56; // rdx
  __int64 v57; // rcx
  __int64 v58; // r8
  __int64 v59; // r9
  struct _KTHREAD *v60; // rax
  __int64 v61; // rdi
  __int64 v62; // rdx
  __int64 v63; // rcx
  __int64 v64; // r8
  __int64 v65; // r9
  struct _KTHREAD *v66; // rax
  int v67; // eax
  int v68; // [rsp+40h] [rbp-68h]
  _BYTE v69[12]; // [rsp+44h] [rbp-64h] BYREF
  _QWORD *v70; // [rsp+50h] [rbp-58h]
  __int64 v71; // [rsp+58h] [rbp-50h]
  __int64 retaddr; // [rsp+A8h] [rbp+0h]

  v4 = *(_DWORD *)(a1 + 776);
  v5 = a1;
  v6 = *(_QWORD *)(a2 + 408);
  *(_DWORD *)&v69[8] = 0;
  v7 = a2;
  v71 = v6;
  v8 = a4;
  v9 = a3;
  v10 = (_BYTE)v4 == 0;
  *(_QWORD *)v69 = a3 & 2 | 1;
  if ( (a3 & 2) != 0 )
  {
    v11 = *(unsigned int **)(v6 + 16);
    *(_QWORD *)&v69[4] = v11;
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
      v19 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v19
        && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery(v15, v14, v16, v17);
      }
      goto LABEL_13;
    }
  }
LABEL_14:
  v12 = ST_STORE<SM_TRAITS>::StDmpSinglePageLookup(v5, v7, v6, &v69[4]);
  if ( v12 < 0 )
  {
    goto LABEL_62;
  }
  v11 = *(unsigned int **)&v69[4];
LABEL_16:
  v20 = (_DWORD *)(v5 + 776);
  v21 = *(_DWORD *)(v5 + 812);
  v22 = *v11;
  v23 = *(_DWORD *)(v5 + 808);
  *(_DWORD *)v8 = *v11;
  v24 = v22 & v23;
  v25 = v22 >> v21;
  v26 = 4096;
  v27 = v11[1] & 0xFFF;
  if ( v27 )
  {
    v26 = v27;
  }
  *(_WORD *)(v8 + 4) = v26;
  *(_WORD *)(v8 + 6) = (unsigned __int8)*(_WORD *)v6;
  if ( !*(_BYTE *)(v5 + 776) )
  {
    v20 = (_DWORD *)(v5 + 776);
    *(_DWORD *)(v8 + 16) = v11[2];
  }
  if ( (*v20 & 0x20000) == 0 )
  {
    if ( (unsigned __int8)*v20 )
    {
      v28 = 0;
    }
    else
    {
      v28 = *(unsigned __int16 *)(*(_QWORD *)(v5 + 1416) + 2 * v25) >> 13;
    }
    if ( (_DWORD)v25 != *(_DWORD *)(v5 + 16LL * v28 + 1640) )
    {
      v28 = 8;
    }
    if ( v28 != 8 )
    {
      v29 = *(_QWORD *)(v5 + 16 * (v28 + 103LL)) + (unsigned int)(16 * v24);
LABEL_78:
      if ( v10 >= 4 )
      {
        v55 = *(_QWORD *)(v5 + 800);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v55 + 6848), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)(v55 + 6848));
        }
        KeAbPostRelease(v55 + 6848);
        v60 = KeGetCurrentThread();
        v19 = v60->SpecialApcDisable++ == -1;
        if ( v19 && ($782CF2A81CAEA01CE164638178FA3227 *)v60->ApcState.ApcListHead[0].Flink != &v60->152 )
        {
          KiCheckForKernelApcDelivery(v57, v56, v58, v59);
        }
        v10 &= ~4u;
      }
      if ( (v10 & 2) != 0 )
      {
        v61 = *(_QWORD *)(v5 + 800);
        if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v61 + 6824), 0LL, 17LL) != 17 )
        {
          ExfReleasePushLockShared((signed __int64 *)(v61 + 6824));
        }
        KeAbPostRelease(v61 + 6824);
        v66 = KeGetCurrentThread();
        v19 = v66->SpecialApcDisable++ == -1;
        if ( v19 && ($782CF2A81CAEA01CE164638178FA3227 *)v66->ApcState.ApcListHead[0].Flink != &v66->152 )
        {
          KiCheckForKernelApcDelivery(v63, v62, v64, v65);
        }
        v10 &= ~2u;
      }
      v9 = a3;
      v67 = ST_STORE<SM_TRAITS>::StDmSinglePageTransfer(
              v5,
              *(void **)(v7 + 16),
              v29 | *(unsigned int *)v69,
              a3,
              *(PMDL *)(v6 + 8),
              v8,
              (_QWORD *)v7);
      v12 = v67;
      if ( v67 >= 0 )
      {
        if ( v67 == 259 )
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
  v30 = *(_QWORD *)(v5 + 800);
  v31 = 16 * v24;
  if ( (*(_BYTE *)(v30 + 6821) & 4) == 0 )
  {
    v33 = (_QWORD *)(*(_QWORD *)(v30 + 7032) + 8 * v25);
    v34 = *v33;
    v35 = *v33;
    v70 = v33;
    v36 = v35 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( (v34 & 3) != 0 )
    {
      v29 = *(_QWORD *)(v36 + 24);
    }
    else
    {
      v37 = KeGetCurrentThread();
      v38 = v30 + 7464;
      if ( (*(_BYTE *)(v36 + 10) & 5) != 0 )
      {
        v29 = *(_QWORD *)(v36 + 24);
      }
      else
      {
        v29 = (unsigned __int64)MmMapLockedPagesSpecifyCache((PMDL)v36, 0, MmCached, 0LL, 0, 0x40000010u);
      }
      if ( !v29 )
      {
        if ( v37 )
        {
          v68 = 0;
        }
        else
        {
          v37 = KeGetCurrentThread();
          v68 = 1;
        }
        if ( v37 != *(struct _KTHREAD **)(v38 + 112) )
        {
          do
          {
            if ( !*(_QWORD *)(v38 + 112)
              && !_InterlockedCompareExchange64((volatile signed __int64 *)(v38 + 112), (signed __int64)v37, 0LL) )
            {
              break;
            }
            KeWaitForSingleObject((PVOID)(v38 + 8), Executive, 0, 0, 0LL);
          }
          while ( v37 != *(struct _KTHREAD **)(v38 + 112) );
          v5 = a1;
        }
        v39 = ExAcquireSpinLockExclusive((PEX_SPIN_LOCK)v38);
        v40 = *(_QWORD **)(v38 + 80);
        for ( i = v39; (v40[1] & 1) != 0; v40 = (_QWORD *)*v40 )
        {
          ;
        }
        v29 = v40[1];
        *((_DWORD *)v40 + 2) = v29 | 1;
        ++*(_BYTE *)(v38 + 93);
        ++*(_BYTE *)(v38 + 94);
        if ( (BYTE6(PerfGlobalGroupMask[0]) & 1) == 0 || PopHibernateInProgress )
        {
          *(_DWORD *)v38 = 0;
        }
        else
        {
          ExpReleaseSpinLockExclusiveFromDpcLevelInstrumented((_DWORD *)v38, retaddr);
        }
        if ( KiIrqlFlags )
        {
          KiLowerIrqlProcessIrqlFlags(KeGetCurrentIrql(), (unsigned __int8)i);
        }
        __writecr8(i);
        if ( v68 )
        {
          _InterlockedExchange64((volatile __int64 *)(v38 + 112), v29);
        }
        MmMapLockedPagesWithReservedMapping((PVOID)v29, 'mRms', (PMDL)v36, MmCached);
        if ( !v29 )
        {
          goto LABEL_58;
        }
      }
      v33 = v70;
    }
    *v33 |= 1uLL;
    v29 += v31;
LABEL_58:
    v8 = a4;
    v7 = a2;
    goto LABEL_59;
  }
  v32 = 129;
  if ( *(_QWORD *)(v8 + 8) != 1LL )
  {
    v32 = 1;
  }
  v29 = SMKM_STORE<SM_TRAITS>::SmStMapVirtualRegion(*(_QWORD *)(v5 + 800), v25, v31, v25, v32);
LABEL_59:
  if ( v29 > 4 )
  {
    *(_DWORD *)(v8 + 20) |= 1u;
    v6 = v71;
    goto LABEL_78;
  }
  v9 = a3;
  v12 = -2147483634;
  if ( v29 != 1 )
  {
    v12 = -1073741550;
  }
LABEL_62:
  if ( v10 >= 4 )
  {
    v42 = *(_QWORD *)(v5 + 800);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v42 + 6848), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v42 + 6848));
    }
    KeAbPostRelease(v42 + 6848);
    v47 = KeGetCurrentThread();
    v19 = v47->SpecialApcDisable++ == -1;
    if ( v19 && ($782CF2A81CAEA01CE164638178FA3227 *)v47->ApcState.ApcListHead[0].Flink != &v47->152 )
    {
      KiCheckForKernelApcDelivery(v44, v43, v45, v46);
    }
  }
  if ( (v10 & 2) != 0 )
  {
    v48 = *(_QWORD *)(v5 + 800);
    if ( _InterlockedCompareExchange64((volatile signed __int64 *)(v48 + 6824), 0LL, 17LL) != 17 )
    {
      ExfReleasePushLockShared((signed __int64 *)(v48 + 6824));
    }
    KeAbPostRelease(v48 + 6824);
    v53 = KeGetCurrentThread();
    v19 = v53->SpecialApcDisable++ == -1;
    if ( v19 && ($782CF2A81CAEA01CE164638178FA3227 *)v53->ApcState.ApcListHead[0].Flink != &v53->152 )
    {
      KiCheckForKernelApcDelivery(v50, v49, v51, v52);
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
