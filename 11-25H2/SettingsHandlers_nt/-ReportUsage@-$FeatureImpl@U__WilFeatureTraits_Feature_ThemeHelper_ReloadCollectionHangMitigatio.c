/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x180053A70
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18004D45C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangM.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation@@@details@wil@@QEAA_NXZ @ 0x18016DC2C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCo_ea_18016DC2C.c)
 * Callees:
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x18001F120 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x180036510 (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180041AA4 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x180042BDC (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x180056BAC (wil_details_FeatureReporting_IncrementUsageInCache.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x1800596FC (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_ThemeHelper_ReloadCollec.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x18006E078 (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1802F6010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  int v5; // ebx
  unsigned int v6; // edi
  int v7; // r14d
  volatile signed __int32 *v8; // rsi
  unsigned int v9; // ebx
  unsigned int v10; // r8d
  unsigned __int32 v11; // eax
  unsigned __int32 v12; // ett
  int v13; // edx
  signed __int32 v14; // eax
  signed __int32 v15; // ecx
  char v16; // r9
  signed __int32 v17; // ett
  __int64 v18; // r8
  __int64 v19; // rdx
  enum wil_VariantReportingKind *v20; // [rsp+30h] [rbp-40h]
  _BYTE v21[8]; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v22[4]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v23; // [rsp+68h] [rbp-8h]
  unsigned int v24; // [rsp+B0h] [rbp+40h] BYREF
  __int16 v25; // [rsp+B4h] [rbp+44h]
  __int64 v26; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v27; // [rsp+C8h] [rbp+58h]

  v27 = a4;
  v5 = (unsigned __int8)a3;
  v6 = a2;
  v7 = *(_DWORD *)Feature_ThemeHelper_ReloadCollectionHangMitigation__descriptor;
  if ( (*(_DWORD *)Feature_ThemeHelper_ReloadCollectionHangMitigation__descriptor & 4) == 0 )
  {
    v27 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_ThemeHelper_ReloadCollectionHangMitigation>::GetCachedFeatureEnabledState(
                       a1,
                       v21);
    LOWORD(v7) = v27;
  }
  LODWORD(v26) = v5;
  v8 = (volatile signed __int32 *)(a1 + 8);
  v24 = 0;
  v25 = 1;
  if ( (_BYTE)v5 )
  {
    switch ( v5 )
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
        if ( (unsigned __int8)(v5 - 100) > 0x31u )
          v9 = 255;
        else
          v9 = (unsigned __int8)(v5 - 100) + (v6 != 0 ? 100 : 150);
        break;
    }
    v23 = 0LL;
    *(_OWORD *)v22 = 0LL;
    if ( v9 )
    {
      if ( v9 == 1 )
      {
LABEL_50:
        wil_details_FeatureReporting_IncrementOpportunityInCache(v8, v9, a3, v22);
        goto LABEL_52;
      }
      if ( v9 == 2 || v9 == 3 )
        goto LABEL_34;
      if ( v9 != 4 )
      {
        if ( v9 != 5 )
        {
          if ( v9 - 6 >= 2 )
          {
            v10 = v9 - 320;
            if ( (int)(v9 - 320) >= 64 )
              goto LABEL_33;
            v11 = *((_DWORD *)v8 + 1);
            do
            {
              if ( (v11 & 0x10) == 0 || (LODWORD(v23) = 1, ((v11 >> 5) & 0x3F) != v10) )
                LODWORD(v23) = 0;
              v12 = v11;
              v11 = _InterlockedCompareExchange(
                      v8 + 1,
                      v11 ^ ((unsigned __int16)v11 ^ (unsigned __int16)(32 * v10)) & 0x7E0 | 0x10,
                      v11);
            }
            while ( v12 != v11 );
            if ( !(_DWORD)v23 )
            {
LABEL_33:
              v22[2] = v9;
              v22[1] = 1;
            }
            goto LABEL_52;
          }
LABEL_34:
          v13 = 0;
          switch ( v9 )
          {
            case 2u:
              v13 = 2;
              break;
            case 3u:
              v13 = 8;
              break;
            case 6u:
              v13 = 4;
              break;
            case 7u:
              v13 = 16;
              break;
          }
          v14 = *v8;
          do
          {
            v15 = v14 | v13;
            v16 = v14;
            LODWORD(v23) = (v14 | v13) == v14;
            if ( (v14 | v13) != v14 )
              v15 = v14 | v13 | 1;
            v17 = v14;
            v14 = _InterlockedCompareExchange(v8, v15, v14);
          }
          while ( v17 != v14 );
          v22[0] = (v15 & 1) != 0 && (v16 & 1) == 0;
          goto LABEL_52;
        }
        goto LABEL_50;
      }
    }
    wil_details_FeatureReporting_IncrementUsageInCache(v8, v9, a3, v22);
LABEL_52:
    if ( g_wil_details_RecordSRUMFeatureUsage && (!v9 || v9 - 100 <= 0x31) )
      g_wil_details_RecordSRUMFeatureUsage(51938697LL, v9, 1LL);
    if ( v22[0] )
      wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
        (char *)&wil::details::g_enabledStateManager,
        51938697,
        (struct wil_details_FeatureReportingCache *)v8);
    v18 = v22[1];
    if ( v22[1] )
      wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3188589, v22[2], v22[1]);
    if ( !(_DWORD)v23 )
      wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
        (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
        (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
    if ( (v7 & 0x400) != 0 )
    {
      v19 = v9;
      if ( (v7 & 0x800) != 0 )
        LODWORD(v19) = v9 | 0x80000000;
      wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3188589, v19, 0LL);
    }
    if ( !(_DWORD)v23 )
    {
      if ( g_wil_details_realtimeFeatureUsageHook )
      {
        LOBYTE(v18) = 1;
        g_wil_details_realtimeFeatureUsageHook(51938697LL, v9, v18);
      }
      if ( g_wil_details_pfnFeatureLoggingHook )
      {
        LOBYTE(v20) = 0;
        if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
          wil::details::FeatureLoggingHook(
            (wil::details *)0x3188589,
            (unsigned __int16 *)&v24,
            0LL,
            (const struct FEATURE_ERROR *)v6,
            (int *)&v26,
            0LL,
            v20,
            (void *)1);
        else
          g_wil_details_pfnFeatureLoggingHook(51938697LL, &v24, 0LL, v6, &v26, 0LL, 0, 1LL);
      }
    }
  }
}
