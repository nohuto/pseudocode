/*
 * XREFs of ?SmIoCtxWorkItemComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_ST_WORK_ITEM_HDR@@PEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 * Callers:
 *     ?SmWorkItemFree@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@PEAU_ST_WORK_ITEM_HDR@@PEAJ@Z
 * Callees:
 *     ?SmFeEvictComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 *     ?SmProcessAddCompletion@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SM_WORK_ITEM@1@KPEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 *     KeSetEvent
 *     MiStoreModifiedWriteComplete
 *     MmMapLockedPagesSpecifyCache
 *     MmStoreEvictComplete
 *     MmUnmapLockedPages
 *     MmUnmapReservedMapping
 *     SmAcquireReleaseResAvailForRead
 *     SmpFpReleaseResource
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmIoCtxWorkItemComplete(__int64 a1, __int64 a2, _DWORD *a3, int a4)
{
  __int64 *v4; // rdi
  unsigned int v8; // r14d
  __int64 v9; // rbp
  int v10; // eax
  int v11; // ecx
  int v12; // edx
  __int64 v13; // r15
  __int64 v14; // r8
  int v15; // eax
  int v16; // eax
  int v18; // eax
  int v19; // eax
  __int64 v20; // rcx
  void *v21; // r12
  int v22; // eax
  int v23; // eax

  v4 = *(__int64 **)(a1 + 32);
  v8 = 1;
  if ( (unsigned __int64)v4 <= 1 )
  {
    v9 = 0LL;
  }
  else
  {
    v9 = *v4;
  }
  v10 = *(_DWORD *)a1;
  v11 = *(_DWORD *)a1 & 7;
  v12 = a3[1704] & 0x3FF;
  if ( (v11 & 0xFFFFFFFD) != 0 )
  {
    v13 = 0LL;
    v14 = 0LL;
  }
  else
  {
    v13 = *(_QWORD *)(a1 + 16);
    v14 = *(_DWORD *)(v13 + 40) >> 12;
    if ( v11 == 2 )
    {
      v4[1] = 0LL;
      v10 = *(_DWORD *)a1;
    }
  }
  v15 = v10 & 7;
  if ( v15 )
  {
    v16 = v15 - 1;
    if ( v16 )
    {
      v18 = v16 - 1;
      if ( !v18 )
      {
        v19 = *(_DWORD *)(a1 + 8);
        v20 = *(_QWORD *)(a1 + 32);
        if ( (_BYTE)v19 )
        {
          *(_WORD *)(v20 + 8) = (unsigned __int8)v19;
          if ( (*(_BYTE *)(a2 + 2000) & 8) != 0 )
          {
            a4 = 0;
          }
        }
        *(_DWORD *)v20 = a4;
        if ( (*(_DWORD *)(a2 + 2000) & 0x10) != 0 )
        {
          SmAcquireReleaseResAvailForRead(a2, (signed __int64)v4, v14, 1);
        }
        goto LABEL_13;
      }
      v22 = v18 - 1;
      if ( !v22 )
      {
        *(_DWORD *)v4 = a4;
        v4[1] = *(unsigned int *)(a1 + 12);
        goto LABEL_13;
      }
      v23 = v22 - 1;
      if ( v23 )
      {
        if ( v23 != 1 )
        {
          goto LABEL_13;
        }
      }
      else if ( (*(_DWORD *)(a1 + 8) & 7) == 0 )
      {
        return 0;
      }
      *(_DWORD *)v4 = a4;
      v4[1] = 0LL;
      goto LABEL_13;
    }
    if ( (*(_DWORD *)(a1 + 16) & 1) != 0 )
    {
      return 0;
    }
    SMKM_STORE_MGR<SM_TRAITS>::SmFeEvictComplete(a2, (unsigned int *)(a1 + 8), *(_DWORD *)(a1 + 12), v12);
    MmStoreEvictComplete(*(_QWORD *)(a2 + 2096), *(_DWORD *)(a1 + 8), *(_DWORD *)(a1 + 12));
    *(_DWORD *)v4 = 0;
  }
  else
  {
    SMKM_STORE_MGR<SM_TRAITS>::SmProcessAddCompletion(a2, a1, v14, a3, a4);
  }
LABEL_13:
  if ( v13 )
  {
    if ( (*(_BYTE *)(v13 + 10) & 5) == 0 )
    {
      MmMapLockedPagesSpecifyCache((PMDL)v13, 0, MmCached, 0LL, 0, 0x40000010u);
    }
    if ( (*(_DWORD *)a1 & 7) == 2 && (*(_DWORD *)(a2 + 2000) & 2) != 0 )
    {
      v21 = *(void **)(v13 + 24);
      if ( *(__int64 **)(a2 + 1816) == v4
        && (unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)(a2 + 1704), 5, *(_QWORD *)(v13 + 24)) )
      {
        MmUnmapReservedMapping(v21, 'mRms', (PMDL)v13);
        if ( !*(_BYTE *)(a2 + 1798) )
        {
          _InterlockedExchange64((volatile __int64 *)(a2 + 1816), 0LL);
          KeSetEvent((PRKEVENT)(a2 + 1712), 0, 0);
        }
      }
      else
      {
        MmUnmapLockedPages(v21, (PMDL)v13);
      }
    }
  }
  if ( v9 )
  {
    if ( (*(_DWORD *)a1 & 7) != 0 )
    {
      if ( (*(_DWORD *)a1 & 7) == 2 )
      {
        v4[1] = (unsigned __int16)v4[1];
      }
    }
    else
    {
      v4[1] = 0LL;
    }
    if ( v9 < 0 )
    {
      KeSetEvent((PRKEVENT)v9, 1, 0);
    }
    else
    {
      MiStoreModifiedWriteComplete((PSLIST_ENTRY)(v9 | 0x8000000000000000uLL));
    }
  }
  return v8;
}
