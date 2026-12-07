/*
 * XREFs of ?SmStReleaseVirtualRegion@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@KK@Z
 * Callers:
 *     ?StDmLazyRegionsWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KPEAU_ST_WORK_ITEM@1@@Z
 *     ?StReleaseRegion@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@K@Z
 * Callees:
 *     ?SmStCheckLockInProgressRegionComplete@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@PEAT_SM_VIRTUAL_REGION@@K@Z
 *     ?SmStHelperSendCommand@?$SMKM_STORE@USM_TRAITS@@@@SAJPEAU1@W4_SMKM_STORE_HELPER_COMMAND@@PEAU_SMKM_STORE_HELPER_PARAMS@@K@Z
 *     ?SmStIsRegionBusy@?$SMKM_STORE@USM_TRAITS@@@@SAKPEAU1@K@Z
 *     MmStoreDecommitVirtualMemory
 */

__int64 __fastcall SMKM_STORE<SM_TRAITS>::SmStReleaseVirtualRegion(__int64 a1, unsigned int a2, char a3)
{
  volatile signed __int16 *v5; // rbx
  __int64 v6; // r12
  unsigned __int64 v7; // rbp
  __int64 result; // rax
  int v9; // esi
  int v10; // edi
  __int64 v11; // r15
  _QWORD v12[2]; // [rsp+20h] [rbp-68h] BYREF
  __int128 v13; // [rsp+30h] [rbp-58h]
  __int128 v14; // [rsp+40h] [rbp-48h]
  __int64 v15; // [rsp+50h] [rbp-38h]

  v5 = (volatile signed __int16 *)(*(_QWORD *)(a1 + 7032) + 8LL * a2);
  v6 = *(unsigned int *)(a1 + 7024);
  v7 = *(_QWORD *)v5 & 0x7FFFFFFFFFFF0000LL;
  if ( (a3 & 2) != 0 && !v7 )
  {
    return 1075380276LL;
  }
  v9 = 1;
  if ( (*v5 & 0x4000) != 0 )
  {
    _InterlockedAnd16(v5, 0xBFFFu);
    v10 = a3 & 1;
  }
  else
  {
    v10 = a3 & 1;
    SMKM_STORE<SM_TRAITS>::SmStCheckLockInProgressRegionComplete(a1, *(_QWORD *)(a1 + 7032) + 8LL * a2, v10);
  }
  if ( SMKM_STORE<SM_TRAITS>::SmStIsRegionBusy(a1, a2) )
  {
    return 3221225646LL;
  }
  if ( *(__int64 *)v5 >= 0 )
  {
    v9 = 0;
    MmStoreDecommitVirtualMemory(v7, v6);
  }
  if ( *(__int16 *)v5 < 0 )
  {
    return 3221225646LL;
  }
  v11 = *(_QWORD *)v5;
  *(_QWORD *)v5 = 0LL;
  v15 = 0LL;
  v13 = 0LL;
  v12[0] = v7;
  v12[1] = v6;
  LODWORD(v13) = v9 | _mm_cvtsi128_si32((__m128i)0LL) & 0xFFFFFFFE;
  v14 = 0LL;
  result = SMKM_STORE<SM_TRAITS>::SmStHelperSendCommand(a1, 3, (__int64)v12, v10 != 0 ? 11 : 8);
  if ( (_DWORD)result != -1073741650 )
  {
    return 0LL;
  }
  *(_QWORD *)v5 = v11;
  return result;
}
