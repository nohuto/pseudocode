/*
 * XREFs of wil_details_FeatureReporting_ReportUsageToServiceDirect
 * Callers:
 *     wil_details_FeatureReporting_ReportUsageToService
 *     wil_details_FeatureReporting_ReportVariantUsageToService
 * Callees:
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 *     wil_RtlStagingConfig_RecordFeatureUsage
 */

__int64 __fastcall wil_details_FeatureReporting_ReportUsageToServiceDirect(__int64 a1, unsigned int a2, __int64 a3)
{
  volatile signed __int32 *v3; // r10
  int v4; // ebp
  unsigned int v5; // edi
  BOOL v8; // esi
  int v10; // ecx
  signed __int32 v11; // eax
  signed __int32 v12; // edx
  signed __int32 v13; // ett
  int v14; // edx
  unsigned __int32 v15; // eax
  unsigned __int32 v16; // ett
  __int128 v17; // [rsp+20h] [rbp-48h] BYREF
  _BOOL8 v18; // [rsp+30h] [rbp-38h]

  v3 = *(volatile signed __int32 **)(a1 + 8);
  v4 = a3;
  v5 = 0;
  v18 = 0LL;
  v17 = 0LL;
  if ( (_DWORD)a3 == 4 )
  {
LABEL_2:
    wil_details_FeatureReporting_IncrementUsageInCache(v3, a3, a3, &v17);
LABEL_3:
    v8 = v18;
  }
  else
  {
    switch ( (int)a3 )
    {
      case 0:
        goto LABEL_2;
      case 1:
      case 5:
        wil_details_FeatureReporting_IncrementOpportunityInCache(v3, a3, a3, &v17);
        goto LABEL_3;
      case 2:
      case 3:
      case 6:
      case 7:
        v10 = 0;
        switch ( (_DWORD)a3 )
        {
          case 2:
            v10 = 2;
            break;
          case 3:
            v10 = 8;
            break;
          case 6:
            v10 = 4;
            break;
          case 7:
            v10 = 16;
            break;
        }
        v11 = *v3;
        do
        {
          v8 = (v11 | v10) == v11;
          v12 = v11 | v10 | 1;
          if ( (v11 | v10) == v11 )
          {
            v12 = v11 | v10;
          }
          v13 = v11;
          v11 = _InterlockedCompareExchange(v3, v12, v11);
        }
        while ( v13 != v11 );
        break;
      default:
        v14 = a3 - 320;
        if ( (int)a3 - 320 >= 64 )
        {
          goto LABEL_3;
        }
        v15 = *((_DWORD *)v3 + 1);
        do
        {
          if ( (v15 & 0x10) == 0 || (v8 = 1, ((v15 >> 5) & 0x3F) != v14) )
          {
            v8 = 0;
          }
          v16 = v15;
          v15 = _InterlockedCompareExchange(
                  v3 + 1,
                  v15 ^ ((unsigned __int16)v15 ^ (unsigned __int16)(32 * v14)) & 0x7E0 | 0x10,
                  v15);
        }
        while ( v16 != v15 );
        break;
    }
  }
  if ( (a2 & 0x400) != 0 && v4 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage(*(_DWORD *)(a1 + 24), v4, (a2 >> 11) & 1);
  }
  LOBYTE(v5) = !v8;
  return v5;
}
