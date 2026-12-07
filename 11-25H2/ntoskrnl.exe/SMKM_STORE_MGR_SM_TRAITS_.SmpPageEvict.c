/*
 * XREFs of ?SmpPageEvict@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@KPEAX@Z
 * Callers:
 *     MiStoreEvictPageFile
 * Callees:
 *     ?SmFeEvictInitiate@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_PAGE_KEY@@PEAK2@Z
 *     ?SmFeSetEvictFailed@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAT_SM_PAGE_KEY@@KK@Z
 *     ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 *     ?SmWorkItemFreeResource@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SM_WORK_ITEM@1@PEAU_SM_IO_CONTEXT@1@@Z
 *     ExAllocatePool2
 *     MmStoreEvictComplete
 *     SmFpFree
 *     SmKmStoreDereference
 *     SmpFpWaitForResource
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmpPageEvict(__int64 a1, unsigned int *a2, unsigned int a3, __int64 a4)
{
  __int64 v6; // rdi
  int v7; // eax
  int v8; // ebp
  int v9; // r15d
  __int64 v10; // rdx
  unsigned __int64 *v11; // rax
  int v12; // r12d
  SIZE_T v13; // rdx
  int v14; // r12d
  struct _KTHREAD *Pool2; // rbx
  SIZE_T v16; // rdx
  unsigned __int64 v17; // r15
  ULONG v19; // [rsp+20h] [rbp-58h]
  ULONG Tag; // [rsp+90h] [rbp+18h] BYREF
  unsigned __int64 v21; // [rsp+98h] [rbp+20h] BYREF

  v21 = __PAIR64__(HIDWORD(a4), a3);
  Tag = 0;
  v6 = 0LL;
  v7 = SMKM_STORE_MGR<SM_TRAITS>::SmFeEvictInitiate(a1, a2, (int *)&v21, &Tag);
  v8 = v21;
  v9 = v7;
  v19 = Tag;
  if ( Tag > (unsigned int)v21 )
  {
    MmStoreEvictComplete(*(_QWORD *)(a1 + 2096), v21 + *a2, Tag - v21);
  }
  if ( v9 != 1024 )
  {
    v10 = *(_QWORD *)(a1 + 8 * ((unsigned __int64)(v9 & 0x3FF) >> 5));
    if ( v10 )
    {
      v11 = (unsigned __int64 *)(v10 + 40LL * (v9 & 0x1F));
    }
    else
    {
      v11 = 0LL;
    }
    v12 = *(_DWORD *)(a1 + 2000);
    v13 = *(unsigned __int16 *)(a1 + 1680);
    v21 = *v11;
    v14 = v12 & 1;
    Pool2 = (struct _KTHREAD *)ExAllocatePool2(POOL_FLAG_NON_PAGED, v13, '0Rms');
    if ( !Pool2 && v14 )
    {
      Pool2 = (struct _KTHREAD *)SmpFpWaitForResource((PEX_SPIN_LOCK)(a1 + 1584), 0, 0LL);
    }
    if ( !Pool2 )
    {
      goto LABEL_11;
    }
    Pool2->Header.WaitListHead.Flink = 0LL;
    *(_QWORD *)&Pool2->Header.Lock = 0LL;
    v16 = *(unsigned __int16 *)(a1 + 1682);
    Tag = 827485555;
    v6 = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, v16, '1Rms');
    if ( !v6 && v14 )
    {
      v6 = SmpFpWaitForResource((PEX_SPIN_LOCK)(a1 + 1584), 1, Pool2);
    }
    if ( !v6
      || (*(_DWORD *)(v6 + 4) = 0,
          *(_QWORD *)(v6 + 16) = 0LL,
          *(_QWORD *)(v6 + 24) = 0LL,
          *(_DWORD *)(v6 + 8) = *a2,
          *(_DWORD *)v6 = 1,
          *(_DWORD *)(v6 + 12) = v8,
          *(_QWORD *)(v6 + 32) = Pool2,
          (int)SMKM_STORE_MGR<SM_TRAITS>::SmIoCtxQueueWork(Pool2, a1, v9, v6) < 0) )
    {
LABEL_11:
      v17 = v21;
      if ( v21 )
      {
        SMKM_STORE_MGR<SM_TRAITS>::SmFeSetEvictFailed(a1, a2, v8);
        SmKmStoreDereference(a1, *(_DWORD *)(v17 + 6816));
      }
      if ( v6 )
      {
        SMKM_STORE_MGR<SM_TRAITS>::SmWorkItemFreeResource(a1, (_DWORD *)v6, (__int64)Pool2);
      }
      if ( Pool2 )
      {
        SmFpFree(a1 + 1584, 0, (__int64)Pool2, (__int64)Pool2);
      }
    }
  }
  return v19;
}
