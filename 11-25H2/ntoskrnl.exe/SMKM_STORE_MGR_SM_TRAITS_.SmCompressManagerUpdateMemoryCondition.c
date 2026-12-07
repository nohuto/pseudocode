/*
 * XREFs of ?SmCompressManagerUpdateMemoryCondition@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@W4_SMP_MEMORY_CONDITION@@K@Z
 * Callers:
 *     ?SmUpdateMemoryConditions@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@W4_SMP_MEMORY_CONDITION@@K@Z
 * Callees:
 *     ?SmCompressCtxUpdatePriority@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_CONTEXT@1@J@Z
 *     ExAcquireSpinLockShared
 *     ExReleaseSpinLockShared
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmCompressManagerUpdateMemoryCondition(LONG *a1, int a2, int a3)
{
  __int64 v5; // rsi
  LONG v6; // ebx
  KIRQL v7; // r8
  unsigned int v8; // edx
  __int64 v9; // rbp
  int v10; // ecx
  __int64 v11; // rsi
  unsigned int v12; // edx
  unsigned int v13; // eax

  v5 = *(_QWORD *)(*(_QWORD *)a1 + 2016LL);
  if ( a2 == 4 )
  {
    v6 = 7;
  }
  else
  {
    v6 = *((_DWORD *)`SMKM_STORE<SM_TRAITS>::SmStGetPriorityByMemoryCondition'::`2'::PriorityByMemoryCondition + a2);
  }
  v7 = ExAcquireSpinLockShared(a1 + 2);
  v8 = a1[78];
  v9 = *(unsigned int *)(*(_QWORD *)a1 + 2004LL);
  v10 = *(_DWORD *)(v5 + 52);
  v11 = 0LL;
  if ( v10 || !a3 )
  {
    v12 = 1;
    goto LABEL_16;
  }
  if ( v6 <= 7 )
  {
    v8 *= 3;
LABEL_12:
    v12 = v8 >> 2;
    goto LABEL_14;
  }
  if ( v6 <= 8 )
  {
    v12 = v8 >> 1;
    goto LABEL_14;
  }
  if ( v6 <= 10 )
  {
    goto LABEL_12;
  }
  v12 = v8 >> 3;
LABEL_14:
  if ( v12 >= 0x10 )
  {
    v12 = 16;
  }
LABEL_16:
  v13 = *(_DWORD *)(*(_QWORD *)a1 + 2004LL);
  if ( v12 > (unsigned int)v9 )
  {
    v13 = v12;
  }
  a1[10] = v13;
  ExReleaseSpinLockShared(a1 + 2, v7);
  if ( a1[79] != v6 )
  {
    a1[79] = v6;
    if ( (_DWORD)v9 )
    {
      do
      {
        SMKM_STORE_MGR<SM_TRAITS>::SmCompressCtxUpdatePriority((PEX_SPIN_LOCK)(v11 + *((_QWORD *)a1 + 2)), v6);
        v11 += 176LL;
        --v9;
      }
      while ( v9 );
    }
  }
}
