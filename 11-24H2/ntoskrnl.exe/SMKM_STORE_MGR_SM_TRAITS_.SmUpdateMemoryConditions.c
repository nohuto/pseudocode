/*
 * XREFs of ?SmUpdateMemoryConditions@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU1@W4_SMP_MEMORY_CONDITION@@K@Z
 * Callers:
 *     MiStoreUpdateMemoryConditions
 * Callees:
 *     ?SmCompressManagerUpdateMemoryCondition@?$SMKM_STORE_MGR@USM_TRAITS@@@@SAXPEAU_SM_COMPRESS_MANAGER@1@W4_SMP_MEMORY_CONDITION@@K@Z
 *     ?SmStUpdateMemoryCondition@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@W4_SMP_MEMORY_CONDITION@@@Z
 *     SmKmStoreDereference
 *     SmKmStoreReferenceEx
 */

void __fastcall SMKM_STORE_MGR<SM_TRAITS>::SmUpdateMemoryConditions(__int64 a1, int a2, int a3)
{
  unsigned int i; // ebx
  __int64 v6; // rax
  __int64 v7; // rsi

  if ( (*(_DWORD *)(a1 + 2000) & 0x20) != 0 )
  {
    SMKM_STORE_MGR<SM_TRAITS>::SmCompressManagerUpdateMemoryCondition((LONG *)(a1 + 1264), a2, a3);
  }
  for ( i = 0; i < 0x400; ++i )
  {
    v6 = SmKmStoreReferenceEx(a1, i);
    v7 = v6;
    if ( v6 )
    {
      SMKM_STORE<SM_TRAITS>::SmStUpdateMemoryCondition(v6, a2);
      SmKmStoreDereference(a1, *(_DWORD *)(v7 + 6816));
    }
  }
}
