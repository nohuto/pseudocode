/*
 * XREFs of ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 * Callers:
 *     ?SmFeAddInitiate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAU_SMKM_ADD_PAGE_CONTEXT@1@K@Z
 *     ?SmPageRead@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 *     ?SmpPageEvict@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@KPEAX@Z
 * Callees:
 *     ?SmAsyncReadQueueInsert@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SM_ASYNC_READ_QUEUE@1@PEAU_SM_ASYNC_DIRECT_READ_CTX@1@K@Z
 *     ?SmpStoreMgrCallback@@YAJPEAU_SMKM_STORE_LIST@@PEAXW4_SMKM_CALLBACK_TYPE@@@Z
 *     ?SmWorkItemFreeResource@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SM_WORK_ITEM@1@PEAU_SM_IO_CONTEXT@1@@Z
 *     _guard_dispatch_icall_no_overrides
 *     KeQueryPriorityThread
 *     KeSetEvent
 *     MmMapLockedPagesSpecifyCache
 *     MmMapLockedPagesWithReservedMapping
 *     MmUnmapLockedPages
 *     MmUnmapReservedMapping
 *     PsGetIoPriorityThread
 *     SmpFpReleaseResource
 *     SmpFpWaitForResource
 *     SmWorkItemQueue
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmIoCtxQueueWork(struct _KTHREAD *a1, __int64 a2, __int16 a3, __int64 a4)
{
  __int128 *v5; // rdx
  int v6; // r14d
  void *v8; // rbx
  __int64 v9; // r13
  struct _KTHREAD *v10; // r14
  __int128 v11; // xmm0
  __int64 v12; // r12
  int v13; // esi
  __int128 *v14; // r9
  ULONG_PTR v15; // r9
  __int64 v16; // rdx
  __int64 *v17; // rcx
  __int64 v18; // rbx
  void *v19; // rdi
  _DWORD *v20; // r9
  int v22; // eax
  BOOL v23; // esi
  __int64 (__fastcall *v24)(_EX_RUNDOWN_REF *, unsigned __int64 *, int); // r9
  struct _KTHREAD *CurrentThread; // r10
  __int64 v26; // rdx
  __int64 v27; // r9
  __int64 v28; // r9
  _KTHREAD *v29; // r10
  __int64 v30; // rcx
  KPRIORITY PriorityThread; // eax
  PVOID v32; // rax
  int v33; // [rsp+38h] [rbp-29h]
  __int128 v34; // [rsp+40h] [rbp-21h] BYREF
  unsigned __int64 v35; // [rsp+50h] [rbp-11h] BYREF
  int v36; // [rsp+58h] [rbp-9h]
  __int16 v37; // [rsp+5Ch] [rbp-5h]
  __int16 v38; // [rsp+5Eh] [rbp-3h]
  __int128 v39; // [rsp+60h] [rbp-1h] BYREF
  __int128 v40; // [rsp+70h] [rbp+Fh]

  v5 = &v34;
  v6 = *(_DWORD *)a4 & 7;
  *((_QWORD *)&v39 + 1) = &v39;
  *(_QWORD *)&v39 = 0LL;
  v33 = v6;
  v8 = 0LL;
  *((_QWORD *)&v34 + 1) = &v34;
  v9 = 0LL;
  *(_QWORD *)&v34 = 0LL;
  v40 = 0LL;
  if ( v6 == 2 && (v22 = *(_DWORD *)(a2 + 2000), v9 = *(_QWORD *)(a4 + 16), (v22 & 2) != 0) )
  {
    v23 = 0;
    if ( (v22 & 1) != 0 )
    {
      v23 = *(_DWORD *)(v9 + 40) <= 0x1000u;
    }
    v12 = a2 + 1704;
    if ( (*(_BYTE *)(v9 + 10) & 5) != 0 )
    {
      v8 = *(void **)(v9 + 24);
    }
    else
    {
      v32 = MmMapLockedPagesSpecifyCache((PMDL)v9, 0, MmCached, 0LL, 0, 0x40000010u);
      v5 = (__int128 *)*((_QWORD *)&v34 + 1);
      v8 = v32;
    }
    v10 = a1;
    if ( !v8 )
    {
      if ( v23 )
      {
        v8 = (void *)SmpFpWaitForResource((PEX_SPIN_LOCK)(a2 + 1704), 5, a1);
        MmMapLockedPagesWithReservedMapping(v8, 'mRms', (PMDL)v9, MmCached);
        v5 = (__int128 *)*((_QWORD *)&v34 + 1);
      }
      if ( !v8 )
      {
        v13 = -1073741670;
        goto LABEL_8;
      }
    }
  }
  else
  {
    v10 = a1;
  }
  *(_QWORD *)a4 = *(_DWORD *)a4 & 7 | ((*(_QWORD *)v5 & 0xFFFFFFFFFFFFFFF8uLL) + 8);
  *(_QWORD *)v5 = a4 | *(_DWORD *)v5 & 7;
  v5 = (__int128 *)a4;
  *((_QWORD *)&v34 + 1) = a4;
  if ( (__int128 *)a4 != &v34 )
  {
    v11 = v34;
    v5 = &v34;
    *(_QWORD *)&v34 = 0LL;
    *((_QWORD *)&v34 + 1) = &v34;
    v39 = v11;
  }
  if ( v8 )
  {
    *(_QWORD *)&v40 = v9;
  }
  *((_QWORD *)&v40 + 1) = v10;
  v12 = a2 + 1704;
  v13 = 0;
LABEL_8:
  while ( v5 != &v34 )
  {
    v14 = (__int128 *)v34;
    *(_QWORD *)&v34 = *(_QWORD *)v34 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v14 == v5 )
    {
      *(_QWORD *)&v34 = 0LL;
      *((_QWORD *)&v34 + 1) = &v34;
    }
    else
    {
      *(_QWORD *)v5 = *(_QWORD *)v5 & 7LL | (8LL * (*(_QWORD *)v5 >> 3) - 8);
    }
    SMKM_STORE_MGR<SM_TRAITS>::SmWorkItemFreeResource(a2, v14, (__int64)v10);
    v5 = (__int128 *)*((_QWORD *)&v34 + 1);
  }
  if ( v13 < 0 )
  {
    v18 = v40;
  }
  else
  {
    if ( v33 != 2 )
    {
      goto LABEL_15;
    }
    v24 = *(__int64 (__fastcall **)(_EX_RUNDOWN_REF *, unsigned __int64 *, int))(a2 + 2008);
    if ( v24 )
    {
      v38 = 0;
      v37 = a3;
      v35 = *(_QWORD *)&a1->Header.Lock;
      v36 = *(_DWORD *)(a4 + 24);
      if ( v24 == SmpStoreMgrCallback )
      {
        SmpStoreMgrCallback((_EX_RUNDOWN_REF *)a2, &v35, 5);
      }
      else
      {
        guard_dispatch_icall_no_overrides(a2, &v35, 5LL);
      }
    }
    CurrentThread = KeGetCurrentThread();
    v26 = *(_QWORD *)(a2 + 8 * ((unsigned __int64)(a3 & 0x3FF) >> 5));
    v27 = v26 ? v26 + 40LL * (a3 & 0x1F) : 0LL;
    if ( (*(_BYTE *)(*(_QWORD *)v27 + 6821LL) & 4) != 0
      && (*(_DWORD *)(a4 + 8) & 0x4000000) != 0
      && (int)PsGetIoPriorityThread((__int64)CurrentThread) >= 2 )
    {
      if ( *((__int128 **)&v39 + 1) != &v39 )
      {
        v30 = v39;
        *(_QWORD *)&v39 = *(_QWORD *)v39 & 0xFFFFFFFFFFFFFFF8uLL;
        if ( v30 == *((_QWORD *)&v39 + 1) )
        {
          *(_QWORD *)&v39 = 0LL;
          *((_QWORD *)&v39 + 1) = &v39;
        }
        else
        {
          **((_QWORD **)&v39 + 1) = **((_QWORD **)&v39 + 1) & 7LL | (8LL * (**((_QWORD **)&v39 + 1) >> 3) - 8);
        }
      }
      *(_OWORD *)(a4 + 40) = 0LL;
      *(_OWORD *)(a4 + 56) = 0LL;
      *(_OWORD *)(a4 + 72) = 0LL;
      *(_QWORD *)(a4 + 72) = v28;
      *(_QWORD *)(a4 + 80) = a2 + 464;
      PriorityThread = KeQueryPriorityThread(v29);
      SMKM_STORE_MGR<SM_TRAITS>::SmAsyncReadQueueInsert(a2, a2 + 464, a4 + 40, PriorityThread);
    }
    else
    {
LABEL_15:
      if ( *((__int128 **)&v39 + 1) == &v39 )
      {
        v15 = 0LL;
      }
      else
      {
        v15 = v39;
        *(_QWORD *)&v39 = *(_QWORD *)v39 & 0xFFFFFFFFFFFFFFF8uLL;
        if ( v15 == *((_QWORD *)&v39 + 1) )
        {
          *(_QWORD *)&v39 = 0LL;
          *((_QWORD *)&v39 + 1) = &v39;
        }
        else
        {
          **((_QWORD **)&v39 + 1) = **((_QWORD **)&v39 + 1) & 7LL | (8LL * (**((_QWORD **)&v39 + 1) >> 3) - 8);
        }
      }
      v16 = *(_QWORD *)(a2 + 8 * ((unsigned __int64)(a3 & 0x3FF) >> 5));
      if ( v16 )
      {
        v17 = (__int64 *)(v16 + 40LL * (a3 & 0x1F));
      }
      else
      {
        v17 = 0LL;
      }
      SmWorkItemQueue(*v17, v15, 0);
    }
    v18 = 0LL;
    v13 = 0;
    *(_QWORD *)&v40 = 0LL;
  }
  if ( v18 )
  {
    v19 = *(void **)(v18 + 24);
    if ( *(_QWORD *)(v12 + 112) == -1LL
      && (unsigned int)SmpFpReleaseResource((PEX_SPIN_LOCK)v12, 5, *(_QWORD *)(v18 + 24)) )
    {
      MmUnmapReservedMapping(v19, 'mRms', (PMDL)v18);
      if ( !*(_BYTE *)(v12 + 94) )
      {
        _InterlockedExchange64((volatile __int64 *)(v12 + 112), 0LL);
        KeSetEvent((PRKEVENT)(v12 + 8), 0, 0);
      }
    }
    else
    {
      MmUnmapLockedPages(v19, (PMDL)v18);
    }
  }
  while ( *((__int128 **)&v39 + 1) != &v39 )
  {
    v20 = (_DWORD *)v39;
    *(_QWORD *)&v39 = *(_QWORD *)v39 & 0xFFFFFFFFFFFFFFF8uLL;
    if ( v20 == *((_DWORD **)&v39 + 1) )
    {
      *(_QWORD *)&v39 = 0LL;
      *((_QWORD *)&v39 + 1) = &v39;
    }
    else
    {
      **((_QWORD **)&v39 + 1) = **((_QWORD **)&v39 + 1) & 7LL | (8LL * (**((_QWORD **)&v39 + 1) >> 3) - 8);
    }
    SMKM_STORE_MGR<SM_TRAITS>::SmWorkItemFreeResource(a2, v20, -1LL);
  }
  return (unsigned int)v13;
}
