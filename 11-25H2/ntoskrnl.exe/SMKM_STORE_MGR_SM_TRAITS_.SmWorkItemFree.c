/*
 * XREFs of ?SmWorkItemFree@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@PEAU_ST_WORK_ITEM_HDR@@PEAJ@Z
 * Callers:
 *     ?SmCompressCtxProcessReadyQueue@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@PEAU1@E@Z
 *     ?SmStDirectReadComplete@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@J@Z
 *     ?SmStWorker@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 * Callees:
 *     ?SmIoCtxWorkItemComplete@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_ST_WORK_ITEM_HDR@@PEAU1@PEAU?$SMKM_STORE@USM_TRAITS@@@@J@Z
 *     ExFreePoolWithTag
 *     ExfReleaseRundownProtection
 *     KeSetEvent
 *     RtlpInterlockedPushEntrySList
 *     SmpFpReleaseResource
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmWorkItemFree(__int64 a1, __int64 a2, __int64 a3, int *a4)
{
  int v5; // ecx
  void *v7; // rdx
  unsigned int v8; // esi
  int v9; // r12d
  __int128 v12; // xmm1
  _EX_RUNDOWN_REF *v13; // rdi
  BOOL v14; // r13d
  unsigned int v15; // eax
  __int64 v16; // rdx
  unsigned __int64 v17; // rtt
  int v18; // eax
  int v19; // ecx
  __int64 v20; // r13
  __int128 v21; // [rsp+20h] [rbp-58h] BYREF
  __int128 v22; // [rsp+30h] [rbp-48h]
  __int64 v23; // [rsp+40h] [rbp-38h]
  PVOID P; // [rsp+90h] [rbp+18h]

  v23 = 0LL;
  v5 = *(_DWORD *)a3;
  v7 = *(void **)(a3 + 32);
  v8 = *(_DWORD *)a3 & 7;
  P = v7;
  v9 = 1;
  v21 = 0LL;
  v22 = 0LL;
  if ( a4 )
  {
    v12 = *(_OWORD *)(a3 + 16);
    v21 = *(_OWORD *)a3;
    v23 = *(_QWORD *)(a3 + 32);
    v22 = v12;
  }
  v13 = 0LL;
  if ( v8 < 4 )
  {
    if ( v8 == 2 && (*(_DWORD *)(a3 + 8) & 0x4000000) != 0 )
    {
      if ( *(_WORD *)(a1 + 1248) < 0x1000u )
      {
        RtlpInterlockedPushEntrySList((PSLIST_HEADER)(a1 + 1248), (PSLIST_ENTRY)a3);
        goto LABEL_8;
      }
      goto LABEL_25;
    }
    if ( !v8 && (*(_DWORD *)(a3 + 8) & 0x40000000) != 0 )
    {
      *(_QWORD *)&v22 = **(_QWORD **)(a3 + 16);
      RtlpInterlockedPushEntrySList(
        (PSLIST_HEADER)(*(_QWORD *)(a1 + 1296) + 16LL * (*(_DWORD *)(a3 + 12) & 0x3F)),
        (PSLIST_ENTRY)a3);
LABEL_8:
      v14 = v8 == 1;
      goto LABEL_9;
    }
    v19 = (v5 & 7) - 1;
    if ( v19 )
    {
      if ( v19 == 1 )
      {
        v20 = a1 + 1704;
        if ( *(void **)(a1 + 1816) == v7 )
        {
          if ( (unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)(a1 + 1704), 1, a3) )
          {
            if ( *(_BYTE *)(a1 + 1798) )
            {
              goto LABEL_8;
            }
LABEL_34:
            _InterlockedExchange64((volatile __int64 *)(v20 + 112), 0LL);
            KeSetEvent((PRKEVENT)(v20 + 8), 0, 0);
            goto LABEL_8;
          }
        }
      }
    }
    else
    {
      v20 = a1 + 1584;
      if ( *(void **)(a1 + 1696) == v7 && (unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)(a1 + 1584), 1, a3) )
      {
        if ( *(_BYTE *)(a1 + 1678) )
        {
          goto LABEL_8;
        }
        goto LABEL_34;
      }
    }
LABEL_25:
    ExFreePoolWithTag((PVOID)a3, 0);
    goto LABEL_8;
  }
  v18 = *(_DWORD *)(a3 + 8) & 7;
  if ( v8 == 5 )
  {
    if ( v18 )
    {
      v14 = 0;
      ExFreePoolWithTag((PVOID)a3, 0);
      goto LABEL_9;
    }
LABEL_26:
    ExFreePoolWithTag((PVOID)a3, 0);
LABEL_15:
    v15 = *(_DWORD *)(a2 + 6816) & 0x3FF;
    v16 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)v15 >> 5));
    if ( v16 )
    {
      v13 = (_EX_RUNDOWN_REF *)(v16 + 40LL * (v15 & 0x1F));
    }
    _m_prefetchw(&v13[1]);
    v17 = v13[1].Count & 0xFFFFFFFFFFFFFFFEuLL;
    if ( v17 != _InterlockedCompareExchange64((volatile signed __int64 *)&v13[1], v17 - 2, v17) )
    {
      ExfReleaseRundownProtection(v13 + 1);
    }
    return;
  }
  v14 = 0;
  if ( v18 )
  {
    if ( v18 == 3 )
    {
      goto LABEL_26;
    }
    if ( (unsigned int)(v18 - 1) <= 1 )
    {
      v9 = 0;
    }
  }
  else
  {
    *(_QWORD *)(a3 + 32) = 0LL;
  }
LABEL_9:
  if ( (!a4
     || (unsigned int)SMKM_STORE_MGR<SM_TRAITS>::SmIoCtxWorkItemComplete(
                        (__int64)&v21,
                        *(_QWORD *)(a2 + 7584),
                        (_DWORD *)a2,
                        *a4))
    && v14 )
  {
    if ( *(PVOID *)(a1 + 1696) == P && (unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)(a1 + 1584), 0, (__int64)P) )
    {
      if ( !*(_BYTE *)(a1 + 1678) )
      {
        _InterlockedExchange64((volatile __int64 *)(a1 + 1696), 0LL);
        KeSetEvent((PRKEVENT)(a1 + 1592), 0, 0);
      }
    }
    else
    {
      ExFreePoolWithTag(P, 0);
    }
  }
  if ( v9 )
  {
    goto LABEL_15;
  }
}
