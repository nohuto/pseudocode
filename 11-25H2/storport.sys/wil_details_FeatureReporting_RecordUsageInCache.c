/*
 * XREFs of wil_details_FeatureReporting_RecordUsageInCache
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callees:
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 */

_DWORD *__fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        int a3,
        int a4,
        int a5)
{
  int v5; // ebx
  _DWORD *v9; // r9
  int v10; // r8d
  unsigned __int32 v11; // eax
  int v12; // ecx
  unsigned __int32 v13; // ett
  int v14; // edx
  signed __int32 v15; // eax
  char v16; // r10
  signed __int32 v17; // r8d
  signed __int32 v18; // ett

  v5 = 0;
  v9 = (_DWORD *)a1;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  switch ( a3 )
  {
    case 0:
      goto LABEL_30;
    case 1:
LABEL_29:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a5, (_DWORD *)a1);
      return v9;
    case 2:
    case 3:
      goto LABEL_16;
    case 4:
LABEL_30:
      wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a5, (_DWORD *)a1);
      return v9;
    case 5:
      goto LABEL_29;
  }
  if ( (unsigned int)(a3 - 6) >= 2 )
  {
    v10 = a3 - 320;
    if ( v10 >= 64 )
    {
      goto LABEL_15;
    }
    v11 = *((_DWORD *)a2 + 1);
    do
    {
      if ( (v11 & 0x10) == 0 || (v12 = 1, ((v11 >> 5) & 0x3F) != v10) )
      {
        v12 = 0;
      }
      v9[4] = v12;
      v13 = v11;
      v11 = _InterlockedCompareExchange(
              a2 + 1,
              v11 ^ ((unsigned __int16)v11 ^ (unsigned __int16)(32 * v10)) & 0x7E0 | 0x10,
              v11);
    }
    while ( v13 != v11 );
    if ( !v9[4] )
    {
LABEL_15:
      v9[1] = a5;
      v9[2] = a3;
      v9[3] = a4;
    }
    return v9;
  }
LABEL_16:
  v14 = 0;
  switch ( a3 )
  {
    case 2:
      v14 = 2;
      break;
    case 3:
      v14 = 8;
      break;
    case 6:
      v14 = 4;
      break;
    case 7:
      v14 = 16;
      break;
  }
  v15 = *a2;
  do
  {
    v16 = v15;
    *(_DWORD *)(a1 + 16) = (v15 | v14) == v15;
    v17 = v15 | v14 | 1;
    if ( (v15 | v14) == v15 )
    {
      v17 = v15 | v14;
    }
    v18 = v15;
    v15 = _InterlockedCompareExchange(a2, v17, v15);
  }
  while ( v18 != v15 );
  LOBYTE(v5) = (v17 & 1) != 0 && (v16 & 1) == 0;
  *(_DWORD *)a1 = v5;
  return v9;
}
