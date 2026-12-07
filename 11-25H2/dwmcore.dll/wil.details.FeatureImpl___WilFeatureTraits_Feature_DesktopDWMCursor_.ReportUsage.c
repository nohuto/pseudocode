/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 * Callees:
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopDWMCursor@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3,
        __int64 a4)
{
  int v5; // esi
  unsigned int v6; // ebx
  int v7; // r14d
  unsigned int v8; // r15d
  unsigned int v9; // ebx
  int v10; // ecx
  signed __int32 v11; // eax
  signed __int32 v12; // edx
  char v13; // r9
  signed __int32 v14; // ett
  unsigned int v15; // esi
  __int64 v16; // r8
  signed __int32 v17; // eax
  unsigned int v18; // edx
  char v19; // si
  unsigned int v20; // r8d
  int v21; // r9d
  unsigned int v22; // r8d
  unsigned int v23; // r9d
  signed __int32 v24; // ett
  __int64 v25; // rdx
  unsigned int v26; // edx
  unsigned __int32 v27; // eax
  unsigned __int8 v28; // si
  int v29; // ebx
  unsigned __int32 v30; // ett
  enum wil_VariantReportingKind *v31; // [rsp+30h] [rbp-40h]
  __int64 v32; // [rsp+50h] [rbp-20h] BYREF
  unsigned int v33[4]; // [rsp+58h] [rbp-18h] BYREF
  __int64 v34; // [rsp+68h] [rbp-8h]
  unsigned int v35; // [rsp+B0h] [rbp+40h] BYREF
  __int16 v36; // [rsp+B4h] [rbp+44h]
  __int64 v37; // [rsp+B8h] [rbp+48h] BYREF
  __int64 v38; // [rsp+C8h] [rbp+58h]

  v38 = a4;
  v5 = a3;
  v6 = a2;
  v7 = *(_DWORD *)Feature_DesktopDWMCursor__descriptor;
  if ( (*(_DWORD *)Feature_DesktopDWMCursor__descriptor & 4) == 0 )
  {
    v38 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopDWMCursor>::GetCachedFeatureEnabledState(
             (wil::details *)a1,
             &v32);
    LOWORD(v7) = v38;
  }
  v36 = 2;
  v35 = 0;
  LODWORD(v37) = v5;
  v8 = v6;
  if ( (_BYTE)v5 )
  {
    switch ( v5 )
    {
      case 3:
        v9 = 6;
        if ( v8 )
        {
          v9 = 2;
        }
        break;
      case 1:
        v9 = 4 * (v6 ^ 1);
        break;
      case 2:
        v9 = 4 * (v6 ^ 1) + 1;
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
        v28 = v5 - 100;
        if ( v28 > 0x31u )
        {
          v9 = 255;
        }
        else
        {
          v29 = 100;
          if ( !v8 )
          {
            v29 = 150;
          }
          v9 = v28 + v29;
        }
        break;
    }
    v34 = 0LL;
    *(_OWORD *)v33 = 0LL;
    if ( v9 == 7 )
    {
LABEL_9:
      v10 = 0;
      switch ( v9 )
      {
        case 2u:
          v10 = 2;
          break;
        case 3u:
          v10 = 8;
          break;
        case 6u:
          v10 = 4;
          break;
        case 7u:
          v10 = 16;
          break;
      }
      v11 = *((_DWORD *)a1 + 2);
      do
      {
        v12 = v11 | v10;
        v13 = v11;
        LODWORD(v34) = (v11 | v10) == v11;
        if ( (v11 | v10) != v11 )
        {
          v12 = v11 | v10 | 1;
        }
        v14 = v11;
        v11 = _InterlockedCompareExchange(a1 + 2, v12, v11);
      }
      while ( v14 != v11 );
      v15 = (v12 & 1) != 0 && (v13 & 1) == 0;
    }
    else
    {
      switch ( v9 )
      {
        case 0u:
        case 4u:
          v17 = *((_DWORD *)a1 + 2);
          do
          {
            v33[1] = 0;
            v18 = v17 | 1;
            v19 = v17;
            if ( (((v17 | 1u) >> 14) & 1) != (v9 == 4) )
            {
              if ( ((v18 >> 5) & 0x1FF) != 0 )
              {
                v33[1] = (v18 >> 5) & 0x1FF;
                v20 = 0;
                if ( !v9 )
                {
                  v20 = 4;
                }
                v18 = v17 & 0xFFFFC01E | 1;
                v33[2] = v20;
              }
              v21 = 0;
              if ( v9 == 4 )
              {
                v21 = 0x4000;
              }
              v18 = v18 & 0xFFFFBFFF | v21;
            }
            v22 = (v18 >> 5) & 0x1FF;
            v23 = v22 + 1;
            if ( v22 + 1 > 0x1FF || v23 < v22 )
            {
              LOWORD(v23) = 1;
              v33[2] = v9;
              v33[1] = (v18 >> 5) & 0x1FF;
            }
            v24 = v17;
            v17 = _InterlockedCompareExchange(
                    a1 + 2,
                    ((unsigned __int16)v18 ^ (unsigned __int16)(32 * v23)) & 0x3FE0 ^ v18,
                    v17);
          }
          while ( v24 != v17 );
          LODWORD(v34) = 0;
          v15 = (v19 & 1) == 0;
          break;
        case 1u:
        case 5u:
          wil_details_FeatureReporting_IncrementOpportunityInCache(a1 + 2, v9, 2LL, v33);
          v15 = v33[0];
          break;
        case 2u:
        case 3u:
        case 6u:
          goto LABEL_9;
        default:
          v26 = v9 - 320;
          if ( (int)(v9 - 320) >= 64 )
          {
            goto LABEL_82;
          }
          v27 = *((_DWORD *)a1 + 3);
          do
          {
            if ( (v27 & 0x10) == 0 || (LODWORD(v34) = 1, ((v27 >> 5) & 0x3F) != v26) )
            {
              LODWORD(v34) = 0;
            }
            v30 = v27;
            v27 = _InterlockedCompareExchange(
                    a1 + 3,
                    v27 ^ ((unsigned __int16)v27 ^ (unsigned __int16)(32 * v26)) & 0x7E0 | 0x10,
                    v27);
          }
          while ( v30 != v27 );
          if ( (_DWORD)v34 )
          {
            v15 = v33[0];
          }
          else
          {
LABEL_82:
            v15 = v33[0];
            v33[2] = v9;
            v33[1] = 1;
          }
          break;
      }
    }
    if ( g_wil_details_RecordSRUMFeatureUsage && (v9 - 100 <= 0x31 || !v9) )
    {
      g_wil_details_RecordSRUMFeatureUsage(27829265LL, v9, 1LL);
    }
    if ( v15 )
    {
      wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
        (char *)&wil::details::g_enabledStateManager,
        27829265,
        (struct wil_details_FeatureReportingCache *)(a1 + 2));
    }
    v16 = v33[1];
    if ( v33[1] )
    {
      wil::details::WilApi_RecordFeatureUsage((wil::details *)0x1A8A411, v33[2], v33[1]);
    }
    if ( !(_DWORD)v34 )
    {
      wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
        (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
        (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
    }
    if ( (v7 & 0x400) != 0 )
    {
      v25 = v9;
      if ( (v7 & 0x800) != 0 )
      {
        LODWORD(v25) = v9 | 0x80000000;
      }
      wil::details::WilApi_RecordFeatureUsage((wil::details *)0x1A8A411, v25, 0LL);
    }
    if ( !(_DWORD)v34 )
    {
      if ( g_wil_details_realtimeFeatureUsageHook )
      {
        LOBYTE(v16) = 2;
        g_wil_details_realtimeFeatureUsageHook(27829265LL, v9, v16);
      }
      if ( g_wil_details_pfnFeatureLoggingHook )
      {
        LOBYTE(v31) = 0;
        if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
        {
          wil::details::FeatureLoggingHook(
            (wil::details *)0x1A8A411,
            (unsigned __int16 *)&v35,
            0LL,
            (const struct FEATURE_ERROR *)v8,
            (int *)&v37,
            0LL,
            v31,
            1LL);
        }
        else
        {
          g_wil_details_pfnFeatureLoggingHook(27829265LL, &v35, 0LL, v8, &v37, 0LL, 0, 1LL);
        }
      }
    }
  }
}
