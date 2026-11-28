/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801EC8C4
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18046E378 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@QEAA_NW4R.c)
 * Callees:
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x180073BC8 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z @ 0x180073C7C (-EnsureSubscribedToUsageFlush@EnabledStateManager@details@wil@@QEAAXP6AXPEAX@Z@Z.c)
 *     wil_details_FeatureReporting_IncrementUsageInCache @ 0x180073D0C (wil_details_FeatureReporting_IncrementUsageInCache.c)
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x1800758C0 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x1800F218C (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180166108 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?RecordSRUMFeatureUsage@details@wil@@YAXIII@Z @ 0x1801860D0 (-RecordSRUMFeatureUsage@details@wil@@YAXIII@Z.c)
 *     wil_StagingConfig_LogStagedFeatureUsage @ 0x1801B2D30 (wil_StagingConfig_LogStagedFeatureUsage.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180233408 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_63524660@@@details@wil@@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_63524660>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  int v4; // edi
  unsigned int v5; // ebx
  int v6; // r15d
  __int64 v7; // r14
  unsigned int v8; // esi
  unsigned int v9; // ebx
  __int64 v10; // r8
  unsigned __int32 v11; // eax
  unsigned __int32 v12; // ett
  unsigned int v13; // edi
  int v14; // edx
  signed __int32 v15; // eax
  signed __int32 v16; // ecx
  char v17; // r9
  signed __int32 v18; // ett
  void (__fastcall *v19)(__int64, _QWORD, _QWORD, _QWORD); // rax
  __int64 v20; // rdx
  enum wil_VariantReportingKind *v21; // [rsp+30h] [rbp-39h]
  __int128 v22; // [rsp+50h] [rbp-19h] BYREF
  __int64 v23; // [rsp+60h] [rbp-9h]
  _BYTE v24[8]; // [rsp+68h] [rbp-1h] BYREF
  unsigned int v25; // [rsp+70h] [rbp+7h] BYREF
  __int16 v26; // [rsp+74h] [rbp+Bh]
  __int64 v27; // [rsp+78h] [rbp+Fh] BYREF

  v4 = a3;
  v5 = a2;
  v6 = *(_DWORD *)Feature_63524660__descriptor;
  if ( (*(_DWORD *)Feature_63524660__descriptor & 4) == 0 )
  {
    v27 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_63524660>::GetCachedFeatureEnabledState(
                       a1,
                       v24);
    LOWORD(v6) = v27;
  }
  v7 = a1 + 8;
  v25 = 0;
  LODWORD(v27) = v4;
  v8 = v5;
  v26 = 1;
  if ( (_BYTE)v4 )
  {
    switch ( v4 )
    {
      case 1:
        v9 = 4 * (v5 ^ 1);
        break;
      case 2:
        v9 = 4 * (v5 ^ 1) + 1;
        break;
      case 3:
        v9 = 4 * (v5 ^ 1) + 2;
        break;
      case 4:
        v9 = 4 * (v5 ^ 1) + 3;
        break;
      case 5:
        v9 = 2 * (v5 ^ 1) + 8;
        break;
      case 6:
        v9 = 2 * (v5 ^ 1) + 9;
        break;
      default:
        if ( (unsigned __int8)(v4 - 100) > 0x31u )
          v9 = 255;
        else
          v9 = (unsigned __int8)(v4 - 100) + (v5 != 0 ? 100 : 150);
        break;
    }
    v23 = 0LL;
    v22 = 0LL;
    if ( v9 )
    {
      if ( v9 == 1 )
        goto LABEL_47;
      if ( v9 == 2 || v9 == 3 )
        goto LABEL_34;
      if ( v9 != 4 )
      {
        if ( v9 != 5 )
        {
          if ( v9 - 6 >= 2 )
          {
            v10 = v9 - 320;
            if ( (int)v10 >= 64 )
              goto LABEL_33;
            v11 = *(_DWORD *)(v7 + 4);
            do
            {
              if ( (v11 & 0x10) == 0 || (LODWORD(v23) = 1, ((v11 >> 5) & 0x3F) != (_DWORD)v10) )
                LODWORD(v23) = 0;
              v12 = v11;
              v11 = _InterlockedCompareExchange(
                      (volatile signed __int32 *)(v7 + 4),
                      v11 ^ ((unsigned __int16)v11 ^ (unsigned __int16)(32 * (v9 - 320))) & 0x7E0 | 0x10,
                      v11);
            }
            while ( v12 != v11 );
            if ( !(_DWORD)v23 )
            {
LABEL_33:
              DWORD2(v22) = v9;
              v13 = 1;
              goto LABEL_50;
            }
LABEL_49:
            v13 = DWORD1(v22);
LABEL_50:
            if ( *(_QWORD *)&g_wil_details_RecordSRUMFeatureUsage && (v9 - 100 <= 0x31 || !v9) )
            {
              if ( *(void (__fastcall **)(wil::details *, __int64, __int64))&g_wil_details_RecordSRUMFeatureUsage == wil::details::RecordSRUMFeatureUsage )
                wil::details::RecordSRUMFeatureUsage((wil::details *)0x3C94F34, v9, 1LL);
              else
                (*(void (__fastcall **)(__int64, _QWORD, __int64))&g_wil_details_RecordSRUMFeatureUsage)(
                  63524660LL,
                  v9,
                  1LL);
            }
            if ( (_DWORD)v22 )
              wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
                (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
                63524660,
                (struct wil_details_FeatureReportingCache *)v7);
            if ( v13 )
            {
              v19 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
              if ( g_wil_details_internalRecordFeatureUsage
                || (v19 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
              {
                v19(63524660LL, DWORD2(v22), v13, 0LL);
              }
            }
            if ( !(_DWORD)v23 )
              wil::details::EnabledStateManager::EnsureSubscribedToUsageFlush(
                (RTL_SRWLOCK *)&wil::details::g_enabledStateManager,
                (void (*)(void *))_lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_);
            if ( (v6 & 0x400) != 0 )
            {
              v20 = v9;
              if ( (v6 & 0x800) != 0 )
                LODWORD(v20) = v9 | 0x80000000;
              wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3C94F34, v20, 0LL);
            }
            if ( !(_DWORD)v23 )
            {
              if ( g_wil_details_realtimeFeatureUsageHook )
              {
                LOBYTE(v10) = 1;
                if ( (char *)g_wil_details_realtimeFeatureUsageHook == (char *)wil_StagingConfig_LogStagedFeatureUsage )
                  wil_StagingConfig_LogStagedFeatureUsage(0x3C94F34u, v9, v10);
                else
                  g_wil_details_realtimeFeatureUsageHook(63524660LL, v9, v10);
              }
              if ( g_wil_details_pfnFeatureLoggingHook )
              {
                LOBYTE(v21) = 0;
                if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
                  wil::details::FeatureLoggingHook(
                    (wil::details *)0x3C94F34,
                    (unsigned __int16 *)&v25,
                    0LL,
                    (const struct FEATURE_ERROR *)v8,
                    (int *)&v27,
                    0LL,
                    v21,
                    1LL);
                else
                  g_wil_details_pfnFeatureLoggingHook(63524660LL, &v25, 0LL, v8, &v27, 0LL, 0, 1LL);
              }
            }
            return;
          }
LABEL_34:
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
          v15 = *(_DWORD *)v7;
          do
          {
            v16 = v15 | v14;
            v17 = v15;
            LODWORD(v23) = (v15 | v14) == v15;
            v10 = v15 | v14 | 1u;
            if ( (v15 | v14) != v15 )
              v16 = v15 | v14 | 1;
            v18 = v15;
            v15 = _InterlockedCompareExchange((volatile signed __int32 *)v7, v16, v15);
          }
          while ( v18 != v15 );
          LODWORD(v22) = (v16 & 1) != 0 && (v17 & 1) == 0;
          goto LABEL_49;
        }
LABEL_47:
        wil_details_FeatureReporting_IncrementOpportunityInCache((volatile signed __int32 *)v7, v9, 1, &v22);
        goto LABEL_49;
      }
    }
    wil_details_FeatureReporting_IncrementUsageInCache((volatile signed __int32 *)v7, v9, 1, &v22);
    goto LABEL_49;
  }
}
