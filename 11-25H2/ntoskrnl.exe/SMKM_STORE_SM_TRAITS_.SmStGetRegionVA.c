/*
 * XREFs of ?SmStGetRegionVA@?$SMKM_STORE@USM_TRAITS@@@@SAPEADPEAU1@K@Z
 * Callers:
 *     ?SmStCompareRegionDataCallback@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU_SMKM_STORE_HELPER@@PEAXK@Z
 * Callees:
 *     <none>
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStGetRegionVA(__int64 a1, unsigned int a2)
{
  __int64 v2; // rax

  v2 = *(_QWORD *)(*(_QWORD *)(a1 + 7032) + 8LL * a2);
  if ( (*(_BYTE *)(a1 + 6821) & 4) != 0 )
  {
    return v2 & 0x7FFFFFFFFFFF0000LL;
  }
  else
  {
    return *(_QWORD *)((v2 & 0xFFFFFFFFFFFFFFF8uLL) + 24);
  }
}
