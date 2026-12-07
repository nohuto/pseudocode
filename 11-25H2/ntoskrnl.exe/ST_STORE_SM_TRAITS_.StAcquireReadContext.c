/*
 * XREFs of ?StAcquireReadContext@?$ST_STORE@USM_TRAITS@@@@SAPEAXPEAU1@K@Z
 * Callers:
 *     ?SmStDirectRead@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAU_ST_WORK_ITEM@?$ST_STORE@USM_TRAITS@@@@@Z
 *     ?SmStReadThread@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAX@Z
 * Callees:
 *     ?StDeleteReadContext@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@PEAU_STDM_READ_CONTEXT@1@@Z
 *     memset_0
 *     RtlpInterlockedPopEntrySList
 *     SmAllocEx
 *     SmStoreInitializeAndMapLz4DictionaryPrefixMdl
 */

PSLIST_ENTRY __fastcall ST_STORE<SM_TRAITS>::StAcquireReadContext(__int64 a1, unsigned int a2)
{
  __int64 v4; // r14
  PSLIST_ENTRY v5; // rbx
  unsigned __int64 v6; // r15
  __int64 v7; // rdi
  unsigned __int64 v8; // rdx
  __int64 v9; // rcx
  _SLIST_ENTRY *v10; // rax
  _SLIST_ENTRY *v11; // r14
  unsigned __int64 v12; // rcx
  unsigned __int64 *v13; // rsi
  unsigned __int64 v14; // rcx
  unsigned __int64 v15; // r10
  struct _MDL *v16; // r10
  unsigned __int64 v17; // rax
  unsigned __int64 v18; // rax
  __int64 v19; // rcx

  v4 = a2;
  v5 = RtlpInterlockedPopEntrySList((PSLIST_HEADER)(*(_QWORD *)(a1 + 4840) + 16LL * a2));
  if ( !v5 )
  {
    v6 = 0LL;
    v7 = 0LL;
    v8 = ((*(unsigned int *)(a1 + 4824) + 639LL) & 0xFFFFFFFFFFFFFFF8uLL) + 168;
    if ( !*(_DWORD *)(a1 + 1456) )
    {
      v9 = *(_QWORD *)((v4 << 6) + qword_140E28A40);
      v7 = v9 & -(__int64)(*(_DWORD *)(v9 + 40) != 0);
      if ( v7 )
      {
        v6 = 8
           * (((unsigned __int64)(unsigned int)(*(_DWORD *)((v9 & -(__int64)(*(_DWORD *)(v9 + 40) != 0)) + 0x28) + 4096)
             + 4095) >> 12)
           + 48;
        v8 += v6;
      }
    }
    v10 = (_SLIST_ENTRY *)SmAllocEx(((v8 + 4095) & 0xFFFFFFFFFFFFF000uLL) + 4096, 'rDms', a2 | 0x80000000);
    v5 = v10;
    v11 = v10;
    if ( v10 )
    {
      memset_0(v10, 0, 0x1D0uLL);
      *((_DWORD *)&v5[28].Next + 2) = a2;
      v12 = ((unsigned __int64)&v5[29].Next + 15) & 0xFFFFFFFFFFFFFFF0uLL;
      if ( *(_DWORD *)(a1 + 4824) )
      {
        v5[1].Next = (_SLIST_ENTRY *)v12;
        v12 += *(unsigned int *)(a1 + 4824);
      }
      v13 = (unsigned __int64 *)(&v5[27].Next + 1);
      v14 = (v12 + 7) & 0xFFFFFFFFFFFFFFF8uLL;
      v5[26].Next = (_SLIST_ENTRY *)v14;
      v15 = (v14 + 175) & 0xFFFFFFFFFFFFFFF8uLL;
      *((_QWORD *)&v5[26].Next + 1) = v15;
      *(_QWORD *)(v14 + 8) = 0LL;
      *(_QWORD *)(v14 + 16) = 0LL;
      *(_QWORD *)(v14 + 32) = 0LL;
      *(_DWORD *)(v14 + 24) = 0;
      *(_QWORD *)v14 = v14 + 40;
      *(_DWORD *)(v14 + 28) = 8;
      *(_QWORD *)(v15 + 8) = 0LL;
      *(_QWORD *)(v15 + 16) = 0LL;
      *(_QWORD *)(v15 + 32) = 0LL;
      *(_DWORD *)(v15 + 24) = 0;
      *(_QWORD *)v15 = v15 + 40;
      *(_DWORD *)(v15 + 28) = 8;
      v16 = (struct _MDL *)(v15 + 168);
      v17 = (unsigned __int64)&v16[85].MdlFlags + 5;
      if ( v7 )
      {
        v5[28].Next = (_SLIST_ENTRY *)v16;
        *v13 = (v6 + v17) & 0xFFFFFFFFFFFFF000uLL;
        v18 = SmStoreInitializeAndMapLz4DictionaryPrefixMdl(v16, v7, (PVOID *)&v5[27].Next + 1, 1u);
        if ( !v18 )
        {
          v5 = 0LL;
          ST_STORE<SM_TRAITS>::StDeleteReadContext(v19, v11);
          return v5;
        }
      }
      else
      {
        v18 = v17 & 0xFFFFFFFFFFFFF000uLL;
      }
      *v13 = v18;
    }
  }
  return v5;
}
