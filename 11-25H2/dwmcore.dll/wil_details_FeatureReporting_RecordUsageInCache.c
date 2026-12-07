/*
 * XREFs of wil_details_FeatureReporting_RecordUsageInCache
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_825992504@@@details@wil@@QEAA_NXZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_WebColorSpaces@@@details@wil@@QEAA_NXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WebColorSpaces@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callees:
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 */

__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(__int64 a1, volatile signed __int32 *a2, __int64 a3)
{
  int v3; // r10d
  int v6; // r11d
  int v7; // edx
  signed __int32 v8; // eax
  char v9; // r9
  signed __int32 v10; // r8d
  signed __int32 v11; // ett
  __int64 result; // rax
  signed __int32 v13; // eax
  BOOL v14; // ebp
  unsigned int v15; // ecx
  char v16; // si
  int v17; // r8d
  int v18; // r9d
  unsigned int v19; // r8d
  unsigned int v20; // r9d
  signed __int32 v21; // ett
  int v22; // edx
  unsigned __int32 v23; // eax
  int v24; // ecx
  unsigned __int32 v25; // ett

  v3 = a3;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  if ( (_DWORD)a3 == 7 )
  {
LABEL_2:
    v6 = 0;
    v7 = 0;
    switch ( (_DWORD)a3 )
    {
      case 2:
        v7 = 2;
        break;
      case 3:
        v7 = 8;
        break;
      case 6:
        v7 = 4;
        break;
      case 7:
        v7 = 16;
        break;
    }
    v8 = *a2;
    do
    {
      v9 = v8;
      *(_DWORD *)(a1 + 16) = (v8 | v7) == v8;
      v10 = v8 | v7 | 1;
      if ( (v8 | v7) == v8 )
      {
        v10 = v8 | v7;
      }
      v11 = v8;
      v8 = _InterlockedCompareExchange(a2, v10, v8);
    }
    while ( v11 != v8 );
    LOBYTE(v6) = (v9 & 1) == 0 && (v10 & 1) != 0;
    *(_DWORD *)a1 = v6;
    return a1;
  }
  else
  {
    switch ( (int)a3 )
    {
      case 0:
      case 4:
        v13 = *a2;
        v14 = a3 == 4;
        do
        {
          *(_DWORD *)(a1 + 4) = 0;
          v15 = v13 | 1;
          v16 = v13;
          if ( (((v13 | 1u) >> 14) & 1) != v14 )
          {
            if ( ((v15 >> 5) & 0x1FF) != 0 )
            {
              *(_DWORD *)(a1 + 4) = (v15 >> 5) & 0x1FF;
              v17 = 4;
              if ( v3 )
              {
                v17 = 0;
              }
              v15 = v13 & 0xFFFFC01E | 1;
              *(_DWORD *)(a1 + 8) = v17;
            }
            v18 = 0;
            if ( v3 == 4 )
            {
              v18 = 0x4000;
            }
            v15 = v15 & 0xFFFFBFFF | v18;
          }
          v19 = (v15 >> 5) & 0x1FF;
          v20 = v19 + 1;
          if ( v19 + 1 > 0x1FF || v20 < v19 )
          {
            LOWORD(v20) = 1;
            *(_DWORD *)(a1 + 8) = v3;
            *(_DWORD *)(a1 + 4) = v19;
          }
          v21 = v13;
          v13 = _InterlockedCompareExchange(
                  a2,
                  ((unsigned __int16)v15 ^ (unsigned __int16)(32 * v20)) & 0x3FE0 ^ v15,
                  v13);
        }
        while ( v21 != v13 );
        *(_DWORD *)a1 = (v16 & 1) == 0;
        result = a1;
        *(_DWORD *)(a1 + 16) = 0;
        break;
      case 1:
      case 5:
        wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a3, (_DWORD *)a1);
        return a1;
      case 2:
      case 3:
      case 6:
        goto LABEL_2;
      default:
        v22 = a3 - 320;
        if ( (int)a3 - 320 >= 64 )
        {
          goto LABEL_39;
        }
        v23 = *((_DWORD *)a2 + 1);
        do
        {
          if ( (v23 & 0x10) == 0 || (v24 = 1, ((v23 >> 5) & 0x3F) != v22) )
          {
            v24 = 0;
          }
          *(_DWORD *)(a1 + 16) = v24;
          v25 = v23;
          v23 = _InterlockedCompareExchange(
                  a2 + 1,
                  v23 ^ ((unsigned __int16)v23 ^ (unsigned __int16)(32 * v22)) & 0x7E0 | 0x10,
                  v23);
        }
        while ( v25 != v23 );
        if ( !*(_DWORD *)(a1 + 16) )
        {
LABEL_39:
          *(_DWORD *)(a1 + 8) = a3;
          *(_DWORD *)(a1 + 4) = 1;
          *(_DWORD *)(a1 + 12) = 0;
        }
        return a1;
    }
  }
  return result;
}
