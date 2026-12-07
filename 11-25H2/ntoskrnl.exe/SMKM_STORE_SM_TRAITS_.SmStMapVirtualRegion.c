/*
 * XREFs of ?SmStMapVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KKKK@Z
 * Callers:
 *     ?SmStCompareRegionDataCallback@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU_SMKM_STORE_HELPER@@PEAXK@Z
 *     ?SmStMapRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEADPEAU1@KKKK@Z
 *     ?SmStOutSwapStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@@Z
 *     ?SmStPrioritizeRegionsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_SMST_PRIORITIZE_REGIONS_CTX@@@Z
 *     ?SmStTrimWsStore@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@_K@Z
 *     ?StDmPageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAU_ST_WORK_ITEM@1@@Z
 *     ?StDmpSinglePageRetrieve@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@PEAU_STDM_READ_CONTEXT@1@PEAXPEAU_ST_PAGE_LOCATION@1@@Z
 * Callees:
 *     ?SmStLockVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAPEAXPEAU1@KPEAT_SM_VIRTUAL_REGION@@PEAXK@Z
 *     ?StLockAcquireShared@@YAKPEAUVLOCK@@@Z
 *     ExfReleasePushLockShared
 *     KeAbPostRelease
 *     KeResetEvent
 *     KeWaitForSingleObject
 *     KiCheckForKernelApcDelivery
 *     MiChargeCommit
 *     SmAcquireReleaseCharges
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStMapVirtualRegion(
        __int64 a1,
        unsigned int a2,
        unsigned int a3,
        __int64 a4,
        unsigned int a5)
{
  __int64 v7; // rbp
  volatile signed __int16 *v8; // r14
  volatile signed __int64 *v9; // rbx
  __int64 v10; // r13
  unsigned __int64 v11; // r12
  int v12; // eax
  NTSTATUS v13; // eax
  char v14; // al
  __int64 v15; // rdx
  __int64 v16; // rcx
  __int64 v17; // r8
  __int64 v18; // r9
  struct _KTHREAD *CurrentThread; // rax
  bool v20; // zf
  signed __int16 v22; // di
  int v23; // ecx
  signed __int16 v24; // bx
  signed __int16 v25; // bx
  int v27; // [rsp+88h] [rbp+20h]

  v27 = 0;
  v7 = 1LL;
  v8 = (volatile signed __int16 *)(*(_QWORD *)(a1 + 7032) + 8LL * a2);
  if ( (a5 & 0x40) != 0 )
  {
    v9 = (volatile signed __int64 *)(a1 + 6824);
    v27 = 1;
    StLockAcquireShared((struct VLOCK *)(a1 + 6824));
    if ( (*(_QWORD *)v8 & 0x7FFFFFFFFFFF0000LL) == 0 )
    {
      v7 = 0LL;
LABEL_22:
      if ( _InterlockedCompareExchange64(v9, 0LL, 17LL) != 17 )
      {
        ExfReleasePushLockShared(v9);
      }
      KeAbPostRelease((ULONG_PTR)v9);
      CurrentThread = KeGetCurrentThread();
      v20 = CurrentThread->SpecialApcDisable++ == -1;
      if ( v20
        && ($782CF2A81CAEA01CE164638178FA3227 *)CurrentThread->ApcState.ApcListHead[0].Flink != &CurrentThread->152 )
      {
        KiCheckForKernelApcDelivery(v16, v15, v17, v18);
      }
      return v7;
    }
  }
  v10 = *(_QWORD *)v8 & 0x7FFFFFFFFFFF0000LL;
  v11 = *(unsigned int *)(a1 + 7024);
  if ( (a5 & 8) == 0 )
  {
    if ( (a5 & 0x10) != 0 )
    {
      v7 = SMKM_STORE<SM_TRAITS>::SmStLockVirtualRegion(a1, a2, v8, v10, a5);
      goto LABEL_20;
    }
    if ( (a5 & 4) != 0 )
    {
      _InterlockedOr16(v8, 0x8000u);
    }
    else if ( (a5 & 2) == 0 )
    {
      v22 = *v8;
      if ( (*v8 & 0x1FFF) == 0x1FFF )
      {
        goto LABEL_20;
      }
      while ( 1 )
      {
        v23 = 0;
        v24 = v22 ^ (v22 ^ (v22 + 1)) & 0x1FFF;
        if ( (v22 & 0x1FFF) == 0 && *(__int64 *)v8 >= 0 )
        {
          if ( (unsigned int)MiChargeCommit(**(_QWORD **)(*(_QWORD *)(a1 + 7584) + 2096LL), v11 >> 12, 1) )
          {
            v23 = 1;
          }
          else
          {
            v23 = 0;
            if ( KeGetCurrentThread() != *(struct _KTHREAD **)(a1 + 7336) )
            {
              v7 = 2LL;
              goto LABEL_20;
            }
            if ( (a5 & 0x80u) != 0 && *(_DWORD *)(a1 + 7416) )
            {
              goto LABEL_20;
            }
            ++*(_DWORD *)(a1 + 7416);
            v24 = v24 & 0xC000 | 0x2000;
          }
        }
        v25 = _InterlockedCompareExchange16(v8, v24, v22);
        if ( v22 == v25 )
        {
          break;
        }
        if ( v23 )
        {
          SmAcquireReleaseCharges(*(_QWORD *)(a1 + 7584), v11, 1, 1);
        }
        else if ( (v22 & 0x1FFF) == 0 && *(__int64 *)v8 >= 0 )
        {
          --*(_DWORD *)(a1 + 7416);
        }
        v22 = v25;
        if ( (v25 & 0x1FFF) == 0x1FFF )
        {
          goto LABEL_20;
        }
      }
    }
    v7 = v10 + a3;
    goto LABEL_20;
  }
  v7 = 0LL;
  if ( (*v8 & 0x4000) != 0 )
  {
    _InterlockedAnd16(v8, 0xBFFFu);
  }
  else if ( *(volatile signed __int16 **)(a1 + 7432) == v8 )
  {
    v12 = *(_DWORD *)(a1 + 7248);
    if ( !v12 || (v12 & 1) == 0 )
    {
      goto LABEL_14;
    }
    v13 = KeWaitForSingleObject((PVOID)(a1 + 7224), Executive, 0, 0, 0LL);
    if ( !v13 )
    {
      KeResetEvent((PRKEVENT)(a1 + 7224));
      v14 = *(_DWORD *)(a1 + 7248) & 2;
      *(_DWORD *)(a1 + 7248) = 0;
      v13 = v14 != 0 ? 0xC0000120 : 0;
    }
    if ( v13 == STATUS_CANCELLED )
    {
      *(_QWORD *)(a1 + 7432) = 0LL;
    }
    else
    {
LABEL_14:
      v7 = 3LL;
    }
  }
LABEL_20:
  if ( v27 )
  {
    v9 = (volatile signed __int64 *)(a1 + 6824);
    goto LABEL_22;
  }
  return v7;
}
