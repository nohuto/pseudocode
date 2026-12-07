/*
 * XREFs of ?StCompactionWorker@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@@Z
 * Callers:
 *     ?StWorkItemProcess@?$ST_STORE@USM_TRAITS@@@@SAJPEAU1@PEAU_ST_WORK_ITEM@1@@Z
 * Callees:
 *     ?StCompactionPerformInMem@?$ST_STORE@USM_TRAITS@@@@SAJPEAU_ST_DATA_MGR@1@KK@Z
 *     ?StDmCheckForCompaction@?$ST_STORE@USM_TRAITS@@@@SA?AW4_ST_COMPACTION_CHECK_RESULT@@PEAU_ST_DATA_MGR@1@KPEAK@Z
 *     ?StQueueCompaction@?$ST_STORE@USM_TRAITS@@@@SAXPEAU_ST_DATA_MGR@1@W4_ST_COMPACTION_CHECK_RESULT@@@Z
 */

__int64 __fastcall ST_STORE<SM_TRAITS>::StCompactionWorker(__int64 a1)
{
  char v2; // al
  int v3; // eax
  int v4; // edi
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0;
  v2 = *(_BYTE *)(a1 + 2296);
  if ( (v2 & 4) != 0 )
  {
    v6 = 255;
    *(_BYTE *)(a1 + 2296) = v2 & 0xFB;
  }
  else
  {
    *(_BYTE *)(a1 + 2296) = v2 & 0xFC;
    v3 = ST_STORE<SM_TRAITS>::StDmCheckForCompaction(a1, 0, &v6);
    if ( v3 != 2 )
    {
LABEL_6:
      v4 = 0;
      goto LABEL_7;
    }
  }
  *(_BYTE *)(a1 + 2296) |= 3u;
  while ( 1 )
  {
    v4 = ST_STORE<SM_TRAITS>::StCompactionPerformInMem(a1, 1, v6);
    v3 = ST_STORE<SM_TRAITS>::StDmCheckForCompaction(a1, 0, &v6);
    if ( v4 < 0 )
    {
      break;
    }
    if ( v3 != 2 )
    {
      goto LABEL_6;
    }
  }
  if ( v3 == 2 )
  {
    v3 = 1;
  }
LABEL_7:
  *(_BYTE *)(a1 + 2296) &= 0xFCu;
  if ( v3 )
  {
    ST_STORE<SM_TRAITS>::StQueueCompaction(a1, v3);
  }
  return (unsigned int)v4;
}
