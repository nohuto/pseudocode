/*
 * XREFs of wil_details_FeatureReporting_RecordUsageInCache @ 0x1800F1F04
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToServiceDirect @ 0x1805830F4 (wil_details_FeatureReporting_ReportUsageToServiceDirect.c)
 * Callees:
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x1800F218C (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 */

__int64 __fastcall wil_details_FeatureReporting_RecordUsageInCache(
        __int64 a1,
        volatile signed __int32 *a2,
        unsigned int a3,
        int a4,
        unsigned int a5)
{
  int v5; // edi
  int v9; // edx
  signed __int32 v10; // eax
  char v11; // r9
  signed __int32 v12; // r8d
  signed __int32 v13; // ett
  signed __int32 v15; // eax
  BOOL v16; // r14d
  unsigned int v17; // ecx
  char v18; // r10
  unsigned int v19; // r8d
  unsigned int v20; // r9d
  signed __int32 v21; // ett
  int v22; // r8d
  unsigned __int32 v23; // eax
  int v24; // ecx
  unsigned __int32 v25; // ett
  int v26; // r9d

  v5 = 0;
  *(_OWORD *)a1 = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  switch ( a3 )
  {
    case 0u:
      goto LABEL_19;
    case 1u:
LABEL_29:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a2, a3, a5, a1);
      return a1;
    case 2u:
    case 3u:
      goto LABEL_8;
    case 4u:
LABEL_19:
      v15 = *a2;
      v16 = a3 == 4;
      do
      {
        *(_DWORD *)(a1 + 4) = 0;
        v17 = v15 | 1;
        v18 = v15;
        if ( (((v15 | 1u) >> 14) & 1) != v16 )
        {
          if ( ((v17 >> 5) & 0x1FF) != 0 )
          {
            *(_DWORD *)(a1 + 4) = (v17 >> 5) & 0x1FF;
            *(_DWORD *)(a1 + 8) = a3 == 0 ? 4 : 0;
            v17 = v15 & 0xFFFFC01E | 1;
          }
          v26 = 0;
          if ( a3 == 4 )
            v26 = 0x4000;
          v17 = v17 & 0xFFFFBFFF | v26;
        }
        v19 = (v17 >> 5) & 0x1FF;
        v20 = v19 + a5;
        if ( v19 + a5 > 0x1FF || v20 < v19 )
        {
          LOWORD(v20) = a5;
          *(_DWORD *)(a1 + 8) = a3;
          *(_DWORD *)(a1 + 4) = v19;
        }
        v21 = v15;
        v15 = _InterlockedCompareExchange(
                a2,
                ((unsigned __int16)v17 ^ (unsigned __int16)(32 * v20)) & 0x3FE0 ^ v17,
                v15);
      }
      while ( v21 != v15 );
      *(_DWORD *)(a1 + 16) = 0;
      *(_DWORD *)a1 = (v18 & 1) == 0;
      return a1;
    case 5u:
      goto LABEL_29;
  }
  if ( a3 - 6 <= 1 )
  {
LABEL_8:
    v9 = 0;
    switch ( a3 )
    {
      case 2u:
        v9 = 2;
        break;
      case 3u:
        v9 = 8;
        break;
      case 6u:
        v9 = 4;
        break;
      case 7u:
        v9 = 16;
        break;
    }
    v10 = *a2;
    do
    {
      v11 = v10;
      *(_DWORD *)(a1 + 16) = (v10 | v9) == v10;
      v12 = v10 | v9 | 1;
      if ( (v10 | v9) == v10 )
        v12 = v10 | v9;
      v13 = v10;
      v10 = _InterlockedCompareExchange(a2, v12, v10);
    }
    while ( v13 != v10 );
    LOBYTE(v5) = (v11 & 1) == 0 && (v12 & 1) != 0;
    *(_DWORD *)a1 = v5;
    return a1;
  }
  v22 = a3 - 320;
  if ( v22 >= 64 )
    goto LABEL_26;
  v23 = *((_DWORD *)a2 + 1);
  do
  {
    if ( (v23 & 0x10) == 0 || (v24 = 1, ((v23 >> 5) & 0x3F) != v22) )
      v24 = 0;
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
LABEL_26:
    *(_DWORD *)(a1 + 4) = a5;
    *(_DWORD *)(a1 + 8) = a3;
    *(_DWORD *)(a1 + 12) = a4;
  }
  return a1;
}
