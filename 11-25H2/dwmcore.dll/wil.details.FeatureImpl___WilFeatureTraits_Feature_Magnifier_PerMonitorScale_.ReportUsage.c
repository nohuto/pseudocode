/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_Magnifier_PerMonitorScale@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // ebx
  unsigned int v6; // edi
  int v7; // r12d
  unsigned int v8; // r14d
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  unsigned __int32 v11; // eax
  unsigned __int32 v12; // ett
  int v13; // esi
  int v14; // edx
  signed __int32 v15; // eax
  signed __int32 v16; // ecx
  char v17; // r9
  signed __int32 v18; // ett
  unsigned int v19; // edi
  signed __int32 v20; // eax
  unsigned int v21; // ecx
  char v22; // r10
  int v23; // r8d
  unsigned int v24; // r8d
  unsigned int v25; // edx
  signed __int32 v26; // ett
  __int64 v27; // r8
  __int64 v28; // rdx
  enum wil_VariantReportingKind *v29; // [rsp+30h] [rbp-40h]
  __int64 v30; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v31[4]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v32; // [rsp+68h] [rbp-8h]
  unsigned int v33; // [rsp+B0h] [rbp+40h] BYREF
  __int16 v34; // [rsp+B4h] [rbp+44h]
  __int64 v35; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v36; // [rsp+C8h] [rbp+58h]

  v36 = a4;
  v4 = (unsigned __int8)a3;
  v6 = a2;
  v7 = *(_DWORD *)Feature_Magnifier_PerMonitorScale__descriptor;
  if ( (*(_DWORD *)Feature_Magnifier_PerMonitorScale__descriptor & 4) == 0 )
  {
    v36 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_Magnifier_PerMonitorScale>::GetCachedFeatureEnabledState(
             (wil::details *)a1,
             &v30);
    LOWORD(v7) = v36;
  }
  v34 = 2;
  v33 = 0;
  LODWORD(v35) = v4;
  v8 = v6;
  if ( (_BYTE)v4 )
  {
    switch ( v4 )
    {
      case 1:
        v9 = 4 * (v6 ^ 1);
        break;
      case 2:
        v9 = 4 * (v6 ^ 1) + 1;
        break;
      case 3:
        v9 = 4 * (v6 ^ 1) + 2;
        break;
      case 4:
        v9 = 4 * (v6 ^ 1) + 3;
        break;
      case 5:
        v9 = 2 * (v6 ^ 1) + 8;
        break;
      case 6:
        v9 = 2 * (v6 ^ 1) + 9;
        break;
      default:
        if ( (unsigned __int8)(v4 - 100) > 0x31u )
        {
          v9 = 255;
        }
        else
        {
          v9 = (unsigned __int8)(v4 - 100) + (v6 != 0 ? 100 : 150);
        }
        break;
    }
    v32 = 0LL;
    *(_OWORD *)v31 = 0LL;
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        goto LABEL_49;
      }
      if ( v9 == 2 || v9 == 3 )
      {
        goto LABEL_36;
      }
      if ( v9 != 4 )
      {
        if ( v9 != 5 )
        {
          if ( v9 - 6 >= 2 )
          {
            v10 = v9 - 320;
            if ( (int)(v9 - 320) >= 64 )
            {
              v13 = v32;
            }
            else
            {
              v11 = *(_DWORD *)(a1 + 12);
              do
              {
                if ( (v11 & 0x10) == 0 || (LODWORD(v32) = 1, ((v11 >> 5) & 0x3F) != v10) )
                {
                  LODWORD(v32) = 0;
                }
                v12 = v11;
                v11 = _InterlockedCompareExchange(
                        (volatile signed __int32 *)(a1 + 12),
                        v11 ^ ((unsigned __int16)v11 ^ (unsigned __int16)(32 * v10)) & 0x7E0 | 0x10,
                        v11);
              }
              while ( v12 != v11 );
              v13 = v32;
              if ( (_DWORD)v32 )
              {
                goto LABEL_50;
              }
            }
            v31[2] = v9;
            v31[1] = 1;
LABEL_50:
            v19 = v31[0];
LABEL_63:
            if ( g_wil_details_RecordSRUMFeatureUsage && (v9 - 100 <= 0x31 || !v9) )
            {
              g_wil_details_RecordSRUMFeatureUsage(62125982LL, v9, 1LL);
            }
            if ( v19 )
            {
              wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
                (char *)&wil::details::g_enabledStateManager,
                62125982,
                (struct wil_details_FeatureReportingCache *)(a1 + 8));
            }
            v27 = v31[1];
            if ( v31[1] )
            {
              wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3B3F79E, v31[2], v31[1]);
            }
            if ( !v13 )
            {
              wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
                (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
                (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
            }
            if ( (v7 & 0x400) != 0 )
            {
              v28 = v9;
              if ( (v7 & 0x800) != 0 )
              {
                LODWORD(v28) = v9 | 0x80000000;
              }
              wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3B3F79E, v28, 0LL);
            }
            if ( !v13 )
            {
              if ( g_wil_details_realtimeFeatureUsageHook )
              {
                LOBYTE(v27) = 2;
                g_wil_details_realtimeFeatureUsageHook(62125982LL, v9, v27);
              }
              if ( g_wil_details_pfnFeatureLoggingHook )
              {
                LOBYTE(v29) = 0;
                if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
                {
                  wil::details::FeatureLoggingHook(
                    (wil::details *)0x3B3F79E,
                    (unsigned __int16 *)&v33,
                    0LL,
                    (const struct FEATURE_ERROR *)v8,
                    (int *)&v35,
                    0LL,
                    v29,
                    1LL);
                }
                else
                {
                  g_wil_details_pfnFeatureLoggingHook(62125982LL, &v33, 0LL, v8, &v35, 0LL, 0, 1LL);
                }
              }
            }
            return;
          }
LABEL_36:
          v14 = 0;
          switch ( v9 )
          {
            case 2u:
              v14 = 2;
              break;
            case 3u:
              v14 = 8;
              break;
            case 6u:
              v14 = 4;
              break;
            case 7u:
              v14 = 16;
              break;
          }
          v15 = *(_DWORD *)(a1 + 8);
          do
          {
            v16 = v15 | v14;
            v17 = v15;
            LODWORD(v32) = (v15 | v14) == v15;
            if ( (v15 | v14) != v15 )
            {
              v16 = v15 | v14 | 1;
            }
            v18 = v15;
            v15 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 8), v16, v15);
          }
          while ( v18 != v15 );
          v13 = v32;
          v19 = (v16 & 1) != 0 && (v17 & 1) == 0;
          goto LABEL_63;
        }
LABEL_49:
        wil_details_FeatureReporting_IncrementOpportunityInCache((volatile signed __int32 *)(a1 + 8), v9, a3, v31);
        v13 = v32;
        goto LABEL_50;
      }
    }
    v20 = *(_DWORD *)(a1 + 8);
    do
    {
      v31[1] = 0;
      v21 = v20 | 1;
      v22 = v20;
      if ( (((v20 | 1u) >> 14) & 1) != (v9 == 4) )
      {
        if ( ((v21 >> 5) & 0x1FF) != 0 )
        {
          v31[1] = (v21 >> 5) & 0x1FF;
          v31[2] = v9 == 0 ? 4 : 0;
          v21 = v20 & 0xFFFFC01E | 1;
        }
        v23 = 0;
        if ( v9 == 4 )
        {
          v23 = 0x4000;
        }
        v21 = v21 & 0xFFFFBFFF | v23;
      }
      v24 = (v21 >> 5) & 0x1FF;
      v25 = v24 + 1;
      if ( v24 + 1 > 0x1FF || v25 < v24 )
      {
        LOWORD(v25) = 1;
        v31[2] = v9;
        v31[1] = (v21 >> 5) & 0x1FF;
      }
      v26 = v20;
      v20 = _InterlockedCompareExchange(
              (volatile signed __int32 *)(a1 + 8),
              ((unsigned __int16)v21 ^ (unsigned __int16)(32 * v25)) & 0x3FE0 ^ v21,
              v20);
    }
    while ( v26 != v20 );
    v13 = 0;
    v19 = (v22 & 1) == 0;
    goto LABEL_63;
  }
}
