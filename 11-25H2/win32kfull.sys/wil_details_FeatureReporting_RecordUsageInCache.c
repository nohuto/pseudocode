/*
 * XREFs of wil_details_FeatureReporting_RecordUsageInCache
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callees:
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 */

__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        int a4,
        int a5)
{
  int v5; // edi
  int v9; // r8d
  unsigned __int32 v10; // eax
  int v11; // ecx
  unsigned __int32 v12; // ett
  int v13; // edx
  signed __int32 v14; // eax
  char v15; // r9
  signed __int32 v16; // r8d
  signed __int32 v17; // ett

  v5 = 0;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  switch ( a3 )
  {
    case 0:
      goto LABEL_30;
    case 1:
LABEL_29:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a5, (_DWORD *)a1);
      return a1;
    case 2:
    case 3:
      goto LABEL_16;
    case 4:
LABEL_30:
      wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a5, (_DWORD *)a1);
      return a1;
    case 5:
      goto LABEL_29;
  }
  if ( (unsigned int)(a3 - 6) >= 2 )
  {
    v9 = a3 - 320;
    if ( v9 >= 64 )
    {
      goto LABEL_15;
    }
    v10 = *((_DWORD *)a2 + 1);
    do
    {
      if ( (v10 & 0x10) == 0 || (v11 = 1, ((v10 >> 5) & 0x3F) != v9) )
      {
        v11 = 0;
      }
      *(_DWORD *)(a1 + 16) = v11;
      v12 = v10;
      v10 = _InterlockedCompareExchange(
              a2 + 1,
              v10 ^ ((unsigned __int16)v10 ^ (unsigned __int16)(32 * v9)) & 0x7E0 | 0x10,
              v10);
    }
    while ( v12 != v10 );
    if ( !*(_DWORD *)(a1 + 16) )
    {
LABEL_15:
      *(_DWORD *)(a1 + 4) = a5;
      *(_DWORD *)(a1 + 8) = a3;
      *(_DWORD *)(a1 + 12) = a4;
    }
    return a1;
  }
LABEL_16:
  v13 = 0;
  switch ( a3 )
  {
    case 2:
      v13 = 2;
      break;
    case 3:
      v13 = 8;
      break;
    case 6:
      v13 = 4;
      break;
    case 7:
      v13 = 16;
      break;
  }
  v14 = *a2;
  do
  {
    v15 = v14;
    *(_DWORD *)(a1 + 16) = (v14 | v13) == v14;
    v16 = v14 | v13 | 1;
    if ( (v14 | v13) == v14 )
    {
      v16 = v14 | v13;
    }
    v17 = v14;
    v14 = _InterlockedCompareExchange(a2, v16, v14);
  }
  while ( v17 != v14 );
  LOBYTE(v5) = (v16 & 1) != 0 && (v15 & 1) == 0;
  *(_DWORD *)a1 = v5;
  return a1;
}
