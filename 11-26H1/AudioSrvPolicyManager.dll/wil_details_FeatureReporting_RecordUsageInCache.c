/*
 * XREFs of wil_details_FeatureReporting_RecordUsageInCache
 * Callers:
 *     ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 * Callees:
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 */

__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(__int64 a1, volatile signed __int32 *a2, __int64 a3)
{
  int v3; // r10d
  int v6; // r9d
  unsigned __int32 v7; // eax
  int v8; // edx
  unsigned __int32 v9; // ett
  int v10; // ecx
  int v11; // r8d
  int v12; // r8d
  int v13; // r8d
  signed __int32 i; // edx
  signed __int32 v15; // r9d
  signed __int32 v16; // eax

  v3 = 0;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  switch ( (_DWORD)a3 )
  {
    case 0:
      goto LABEL_31;
    case 1:
LABEL_30:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a3, (_DWORD *)a1);
      return a1;
    case 2:
    case 3:
      goto LABEL_16;
    case 4:
LABEL_31:
      wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a3, (_DWORD *)a1);
      return a1;
    case 5:
      goto LABEL_30;
  }
  if ( (unsigned int)(a3 - 6) >= 2 )
  {
    v6 = a3 - 320;
    if ( (int)a3 - 320 >= 64 )
    {
      goto LABEL_15;
    }
    v7 = *((_DWORD *)a2 + 1);
    do
    {
      if ( (v7 & 0x10) == 0 || (v8 = 1, ((v7 >> 5) & 0x3F) != v6) )
      {
        v8 = 0;
      }
      *(_DWORD *)(a1 + 16) = v8;
      v9 = v7;
      v7 = _InterlockedCompareExchange(
             a2 + 1,
             v7 ^ ((unsigned __int16)v7 ^ (unsigned __int16)(32 * v6)) & 0x7E0 | 0x10,
             v7);
    }
    while ( v9 != v7 );
    if ( !*(_DWORD *)(a1 + 16) )
    {
LABEL_15:
      *(_DWORD *)(a1 + 8) = a3;
      *(_DWORD *)(a1 + 4) = 1;
      *(_DWORD *)(a1 + 12) = 0;
    }
    return a1;
  }
LABEL_16:
  v10 = 0;
  v11 = a3 - 2;
  if ( v11 )
  {
    v12 = v11 - 1;
    if ( v12 )
    {
      v13 = v12 - 3;
      if ( v13 )
      {
        if ( v13 == 1 )
        {
          v10 = 16;
        }
      }
      else
      {
        v10 = 4;
      }
    }
    else
    {
      v10 = 8;
    }
  }
  else
  {
    v10 = 2;
  }
  for ( i = *a2; ; i = v16 )
  {
    v15 = i | v10 | 1;
    *(_DWORD *)(a1 + 16) = (i | v10) == i;
    if ( (i | v10) == i )
    {
      v15 = i | v10;
    }
    v16 = _InterlockedCompareExchange(a2, v15, i);
    if ( i == v16 )
    {
      break;
    }
  }
  LOBYTE(v3) = (v15 & 1) != 0 && (i & 1) == 0;
  *(_DWORD *)a1 = v3;
  return a1;
}
