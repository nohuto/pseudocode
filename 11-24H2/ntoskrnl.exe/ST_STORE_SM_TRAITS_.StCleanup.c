/*
 * XREFs of ?StCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 * Callers:
 *     ?SmStCleanup@?$SMKM_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 * Callees:
 *     ?StDmCleanup@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 *     ?StDrainReadContextLists@?$ST_STORE@USM_TRAITS@@@@SAXPEAU1@@Z
 *     ExFreePoolWithTag
 *     SmCrEncCleanup
 *     StEtaCleanup
 */

void __fastcall ST_STORE<SM_TRAITS>::StCleanup(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  void *v6; // rcx
  ULONG v7; // edx

  *(_DWORD *)(a1 + 6800) |= 1u;
  ST_STORE<SM_TRAITS>::StDmCleanup(a1 + 80, 0);
  ST_STORE<SM_TRAITS>::StDmCleanup(a1 + 2416, 0);
  v2 = *(void **)(a1 + 56);
  if ( v2 )
  {
    ExFreePoolWithTag(v2, 0);
  }
  v3 = *(void **)(a1 + 64);
  if ( v3 )
  {
    ExFreePoolWithTag(v3, 0);
  }
  v4 = *(void **)(a1 + 72);
  if ( v4 )
  {
    ExFreePoolWithTag(v4, 0);
  }
  v5 = *(void **)(a1 + 4816);
  if ( v5 )
  {
    ExFreePoolWithTag(v5, 0);
  }
  v6 = *(void **)(a1 + 4992);
  if ( v6 )
  {
    ExFreePoolWithTag(v6, 0);
  }
  StEtaCleanup(a1 + 4760);
  SmCrEncCleanup(a1 + 4848, v7);
  if ( *(_QWORD *)(a1 + 4840) )
  {
    ST_STORE<SM_TRAITS>::StDrainReadContextLists(a1);
    ExFreePoolWithTag(*(PVOID *)(a1 + 4840), 0);
  }
}
