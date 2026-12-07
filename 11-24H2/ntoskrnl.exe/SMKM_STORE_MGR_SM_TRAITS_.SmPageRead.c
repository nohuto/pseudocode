/*
 * XREFs of ?SmPageRead@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAU_MDL@@PEAXPEAU_IO_STATUS_BLOCK@@@Z
 * Callers:
 *     SmPageRead
 * Callees:
 *     ?SmIoCtxQueueWork@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU_SM_IO_CONTEXT@1@PEAU1@KPEAU_SM_WORK_ITEM@1@@Z
 *     ?SmReadPickStore@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAJPEAU1@PEAT_SM_PAGE_KEY@@PEAKPEAPEAU?$SMKM_STORE@USM_TRAITS@@@@2@Z
 *     ?SmWorkItemFreeResource@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@PEAU_SM_WORK_ITEM@1@PEAU_SM_IO_CONTEXT@1@@Z
 *     ExAllocatePool2
 *     RtlpInterlockedPopEntrySList
 *     SmAcquireReleaseResAvailForRead
 *     SmKmStoreDereference
 *     SmpFpWaitForResource
 */

__int64 __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmPageRead(
        __int64 a1,
        unsigned int *a2,
        unsigned __int64 a3,
        __int64 a4,
        struct _KTHREAD *a5)
{
  struct _KTHREAD *v5; // r14
  unsigned __int64 v6; // r13
  unsigned int v8; // ebx
  unsigned int v9; // esi
  signed __int64 v10; // r12
  int v11; // eax
  __int64 v12; // r15
  unsigned int v13; // edi
  __int64 Pool2; // rsi
  bool v15; // zf
  SIZE_T v17; // rdx
  int v18; // edi
  BOOL v19; // eax
  _DWORD v20[18]; // [rsp+30h] [rbp-48h] BYREF
  unsigned int v22; // [rsp+90h] [rbp+18h] BYREF
  __int64 Tag; // [rsp+98h] [rbp+20h] BYREF

  v5 = a5;
  v20[0] = 0;
  v6 = a3;
  Tag = 0LL;
  v8 = 0;
  if ( (a3 & 3) != 0 )
  {
    v6 = a3 & 0xFFFFFFFFFFFFFFFCuLL;
    v8 = a3 & 1 | 2;
    if ( (a3 & 2) == 0 )
    {
      v8 = a3 & 1;
    }
  }
  a5->Header.WaitListHead.Flink = 0LL;
  *(_QWORD *)&v5->Header.Lock = a4;
  v9 = *(_DWORD *)(v6 + 40) >> 12;
  LODWORD(a5) = v9;
  v10 = (signed __int64)v5;
  v22 = v9;
  v11 = SMKM_STORE_MGR<SM_TRAITS>::SmReadPickStore(a1, a2, &v22, &Tag, v20);
  v12 = Tag;
  v13 = v11;
  if ( v11 >= 0 )
  {
    v5->Header.WaitListHead.Flink = (struct _LIST_ENTRY *)v22;
    if ( v8 >= 2 && !*(_BYTE *)(v12 + 6820) )
    {
      v13 = -1073741791;
      goto LABEL_15;
    }
    if ( (*(_DWORD *)(a1 + 2000) & 0x10) == 0 )
    {
LABEL_5:
      if ( (v8 & 1) != 0 )
      {
        Pool2 = (__int64)RtlpInterlockedPopEntrySList((PSLIST_HEADER)(a1 + 1248));
        if ( Pool2 )
        {
          goto LABEL_7;
        }
        Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, 0x58uLL, 'aWms');
        if ( Pool2 )
        {
          goto LABEL_7;
        }
        LOBYTE(v8) = v8 & 0xFE;
      }
      v17 = *(unsigned __int16 *)(a1 + 1802);
      v18 = *(_DWORD *)(a1 + 2000) & 1;
      LODWORD(Tag) = 827485555;
      Pool2 = (__int64)ExAllocatePool2(POOL_FLAG_NON_PAGED, v17, '1Rms');
      if ( !Pool2 && v18 )
      {
        Pool2 = SmpFpWaitForResource((PEX_SPIN_LOCK)(a1 + 1704), 1, v5);
      }
      if ( !Pool2 )
      {
        v13 = -1073741670;
LABEL_14:
        v9 = (unsigned int)a5;
        goto LABEL_15;
      }
LABEL_7:
      v15 = (v20[0] & 1) == 0;
      *(_OWORD *)Pool2 = 0LL;
      *(_OWORD *)(Pool2 + 16) = 0LL;
      *(_DWORD *)(Pool2 + 24) = *a2;
      *(_BYTE *)(Pool2 + 8) = v22;
      *(_DWORD *)Pool2 = 2;
      *(_QWORD *)(Pool2 + 16) = v6;
      *(_QWORD *)(Pool2 + 32) = v5;
      if ( !v15 )
      {
        *(_DWORD *)(Pool2 + 8) |= 0x1000000u;
      }
      if ( (v8 & 1) != 0 )
      {
        *(_DWORD *)(Pool2 + 8) |= 0x4000000u;
      }
      if ( (int)SMKM_STORE_MGR<SM_TRAITS>::SmIoCtxQueueWork(v5, a1, *(_WORD *)(v12 + 6816) & 0x3FF, Pool2) >= 0 )
      {
        v10 = 0LL;
        LOBYTE(v8) = -5;
        v12 = 0LL;
        v13 = 259;
      }
      else
      {
        v13 = -1073741670;
        SMKM_STORE_MGR<SM_TRAITS>::SmWorkItemFreeResource(a1, (_DWORD *)Pool2, (__int64)v5);
      }
      goto LABEL_14;
    }
    v19 = SmAcquireReleaseResAvailForRead(a1, (signed __int64)v5, v9, 0);
    LOBYTE(v8) = (8 * v19) | v8;
    if ( v19 )
    {
      LOBYTE(v8) = v8 | 4;
      goto LABEL_5;
    }
    v13 = -1073741670;
  }
LABEL_15:
  if ( v12 )
  {
    SmKmStoreDereference(a1, *(_DWORD *)(v12 + 6816));
  }
  if ( (v8 & 4) != 0 )
  {
    SmAcquireReleaseResAvailForRead(a1, v10, v9, 1);
  }
  if ( v10 )
  {
    *(_OWORD *)&v5->Header.Lock = 0LL;
    v5->Header.LockNV = v13;
  }
  return v13;
}
