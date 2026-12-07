/*
 * XREFs of ?SmCompressCtxProcessEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_COMPRESS_ENTRY@1@@Z
 * Callers:
 *     ?SmCompressCtxWorkerThread@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAX@Z
 * Callees:
 *     ?SmCompressCtxCompleteEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_THREAD_CTX@1@PEAU_SM_WORK_ITEM@1@KKJ@Z
 *     ?SmCompressCtxCompletePendingEntry@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAKPEAU_SM_COMPRESS_THREAD_CTX@1@@Z
 *     LZ4_initStreamHC
 *     memmove
 *     SmAllocEx
 *     SmHwAcceleratorPartitionMgrGetDescriptor
 *     SmStoreCompressBuffer
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxProcessEntry(__int64 a1, _QWORD *a2)
{
  struct _SM_COMPRESSED_PAGE_HEADER *v2; // r14
  _DWORD *v3; // r15
  __int64 v5; // r13
  __int64 v6; // rdi
  __int64 v7; // r12
  __int64 v8; // rax
  _DWORD *v9; // rbp
  _WORD *v10; // rax
  int v11; // ebx
  int v12; // r15d
  void *v13; // rbx
  unsigned int v14; // ebp
  __int64 *v15; // rbx
  __int64 *v16; // rdx
  char v17; // bp
  PSLIST_ENTRY Descriptor; // rax
  __m128i *v19; // r10
  int v20; // ebp
  __int64 *v21; // rcx
  __int64 v22; // rdx
  __int64 *v23; // r8
  unsigned int v24; // ebx
  void *v25; // [rsp+50h] [rbp-58h]
  __m128i *Src; // [rsp+58h] [rbp-50h]
  size_t Size; // [rsp+C8h] [rbp+20h] BYREF

  LODWORD(Size) = 0;
  v2 = (struct _SM_COMPRESSED_PAGE_HEADER *)(a2 + 9);
  v3 = *(_DWORD **)(a1 + 8);
  v5 = a2[10];
  v6 = 0LL;
  v7 = 0LL;
  v8 = *(_QWORD *)(a1 + 24);
  Src = *(__m128i **)(*(_QWORD *)(v5 + 16) + 24LL);
  v25 = *(void **)(v8 + 24);
  if ( v3[41] )
  {
    v15 = (__int64 *)(a1 + 56);
    while ( 1 )
    {
      v16 = *(__int64 **)(a1 + 64);
      if ( v16 != v15 )
      {
        v6 = *v15;
        *v15 = *(_QWORD *)*v15 & 0xFFFFFFFFFFFFFFF8uLL;
        if ( (__int64 *)v6 == v16 )
        {
          *v15 = 0LL;
          *(_QWORD *)(a1 + 64) = a1 + 56;
        }
        else
        {
          *v16 = *v16 & 7 | (8 * ((unsigned __int64)*v16 >> 3) - 8);
        }
LABEL_26:
        v12 = 0;
        v13 = v25;
        v14 = 3984;
        goto LABEL_27;
      }
      v17 = 0;
      if ( *(_QWORD *)(a1 + 48) != a1 + 40 )
      {
        v17 = *(_DWORD *)(a1 + 72) < 8u ? 2 : 6;
      }
      Descriptor = SmHwAcceleratorPartitionMgrGetDescriptor(*(_QWORD *)(a1 + 16), v17, v3[42]);
      v6 = (__int64)Descriptor;
      if ( Descriptor )
      {
        break;
      }
      if ( (v17 & 2) == 0 )
      {
        goto LABEL_26;
      }
      SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCompletePendingEntry(a1);
    }
    v14 = 3984;
    v13 = v25;
    v12 = 0;
    if ( ((__int64)Descriptor->Next & 2) != 0 )
    {
      ++*(_DWORD *)(a1 + 72);
    }
    goto LABEL_27;
  }
  v7 = *(_QWORD *)(v8 + 40);
  if ( v3[38] == 7 && !v7 && dword_140E289DC )
  {
    v9 = *(_DWORD **)(a1 + 32);
    if ( v9 )
    {
LABEL_8:
      v12 = v9[65552];
      v13 = v9;
      goto LABEL_12;
    }
    v10 = SmAllocEx(0x40048uLL, 'hCms', v3[42] | 0x80000000);
    v9 = v10;
    if ( v10 )
    {
      v11 = dword_140E289DC;
      LZ4_initStreamHC(v10);
      v9[65550] = 0;
      v9[65552] = v11;
      *(_QWORD *)(a1 + 32) = v9;
      goto LABEL_8;
    }
    v13 = v25;
  }
  else
  {
    v13 = *(void **)(v8 + 24);
  }
  v12 = 0;
LABEL_12:
  v14 = 0x2000;
  v2 = (struct _SM_COMPRESSED_PAGE_HEADER *)(*(_QWORD *)(*(_QWORD *)(a1 + 24) + 32LL) + 4096LL);
  if ( v7 )
  {
LABEL_28:
    memmove(*(void **)(*(_QWORD *)(a1 + 24) + 32LL), Src, 0x1000uLL);
    v19 = *(__m128i **)(*(_QWORD *)(a1 + 24) + 32LL);
    Src = v19;
    goto LABEL_30;
  }
LABEL_27:
  if ( *(int *)(v5 + 8) < 0 )
  {
    goto LABEL_28;
  }
  v19 = Src;
LABEL_30:
  v20 = SmStoreCompressBuffer(*(_DWORD *)(a2[8] + 4832LL), v19, v2, v14, v13, v7, v12, v6, (unsigned int *)&Size);
  if ( v20 == 259 )
  {
    v21 = (__int64 *)(a1 + 40);
    *(_QWORD *)(v6 + 24) = v5;
    if ( Src == *(__m128i **)(*(_QWORD *)(a1 + 24) + 32LL) )
    {
      v22 = **(_QWORD **)(a1 + 48) >> 3;
      *(_QWORD *)v6 = *v21 | *(_DWORD *)v6 & 7;
      v23 = *(__int64 **)(a1 + 48);
      *v21 = v6;
      if ( v23 == v21 )
      {
        *(_QWORD *)(a1 + 48) = v6;
        v23 = (__int64 *)v6;
      }
      *v23 = *(_DWORD *)v23 & 7 | (unsigned __int64)(8 * v22 + 8);
      SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCompletePendingEntry(a1);
    }
    else
    {
      *(_QWORD *)v6 = *(_DWORD *)v6 & 7 | ((**(_QWORD **)(a1 + 48) & 0xFFFFFFFFFFFFFFF8uLL) + 8);
      **(_QWORD **)(a1 + 48) = v6 | **(_DWORD **)(a1 + 48) & 7;
      *(_QWORD *)(a1 + 48) = v6;
    }
  }
  else
  {
    if ( v6 )
    {
      *(_QWORD *)v6 = *(_DWORD *)v6 & 7 | ((**(_QWORD **)(a1 + 64) & 0xFFFFFFFFFFFFFFF8uLL) + 8);
      **(_QWORD **)(a1 + 64) = v6 | **(_DWORD **)(a1 + 64) & 7;
      *(_QWORD *)(a1 + 64) = v6;
    }
    v24 = Size;
    if ( v2 != (struct _SM_COMPRESSED_PAGE_HEADER *)(a2 + 9) && v20 >= 0 )
    {
      if ( (unsigned int)Size > 0xF90 )
      {
        v20 = -1073741789;
      }
      else
      {
        memmove(a2 + 9, v2, (unsigned int)Size);
      }
    }
    SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxCompleteEntry((__int64 *)a1, v5, v24, 0xFFFFFFFF, v20);
  }
}
