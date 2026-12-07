/*
 * XREFs of wil_details_FeatureReporting_RecordUsageInCache
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 */

__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(__int64 a1, volatile signed __int32 *a2, __int64 a3)
{
  int v3; // r10d
  int v6; // edx
  int v7; // r8d
  int v8; // r8d
  int v9; // r8d
  signed __int32 v10; // eax
  char v11; // r9
  signed __int32 v12; // r8d
  signed __int32 v13; // ett
  int v15; // r9d
  unsigned __int32 v16; // eax
  int v17; // ecx
  unsigned __int32 v18; // ett

  v3 = 0;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  switch ( (_DWORD)a3 )
  {
    case 0:
      goto LABEL_18;
    case 1:
LABEL_32:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a3, (_DWORD *)a1);
      return a1;
    case 2:
    case 3:
      goto LABEL_8;
    case 4:
LABEL_18:
      wil_details_FeatureReporting_IncrementUsageInCache(a2, a3, a3, (_DWORD *)a1);
      return a1;
    case 5:
      goto LABEL_32;
  }
  if ( (unsigned int)(a3 - 6) <= 1 )
  {
LABEL_8:
    v6 = 0;
    v7 = a3 - 2;
    if ( v7 )
    {
      v8 = v7 - 1;
      if ( v8 )
      {
        v9 = v8 - 3;
        if ( v9 )
        {
          if ( v9 == 1 )
          {
            v6 = 16;
          }
        }
        else
        {
          v6 = 4;
        }
      }
      else
      {
        v6 = 8;
      }
    }
    else
    {
      v6 = 2;
    }
    v10 = *a2;
    do
    {
      v11 = v10;
      *(_DWORD *)(a1 + 16) = (v10 | v6) == v10;
      v12 = v10 | v6 | 1;
      if ( (v10 | v6) == v10 )
      {
        v12 = v10 | v6;
      }
      v13 = v10;
      v10 = _InterlockedCompareExchange(a2, v12, v10);
    }
    while ( v13 != v10 );
    LOBYTE(v3) = (v12 & 1) != 0 && (v11 & 1) == 0;
    *(_DWORD *)a1 = v3;
    return a1;
  }
  v15 = a3 - 320;
  if ( (int)a3 - 320 >= 64 )
  {
    goto LABEL_23;
  }
  v16 = *((_DWORD *)a2 + 1);
  do
  {
    if ( (v16 & 0x10) == 0 || (v17 = 1, ((v16 >> 5) & 0x3F) != v15) )
    {
      v17 = 0;
    }
    *(_DWORD *)(a1 + 16) = v17;
    v18 = v16;
    v16 = _InterlockedCompareExchange(
            a2 + 1,
            v16 ^ ((unsigned __int16)v16 ^ (unsigned __int16)(32 * v15)) & 0x7E0 | 0x10,
            v16);
  }
  while ( v18 != v16 );
  if ( !*(_DWORD *)(a1 + 16) )
  {
LABEL_23:
    *(_DWORD *)(a1 + 8) = a3;
    *(_DWORD *)(a1 + 4) = 1;
    *(_DWORD *)(a1 + 12) = 0;
  }
  return a1;
}
