/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x1801EBC7C
 * Callers:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1802316F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@QEAA_NW4R.c)
 * Callees:
 *     ?QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureReportingCache@@@Z @ 0x180073BC8 (-QueueBackgroundUsageReporting@EnabledStateManager@details@wil@@QEAAXIPEAUwil_details_FeatureRep.c)
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x1800758C0 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x1800F218C (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180166108 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?RecordSRUMFeatureUsage@details@wil@@YAXIII@Z @ 0x1801860D0 (-RecordSRUMFeatureUsage@details@wil@@YAXIII@Z.c)
 *     wil_StagingConfig_LogStagedFeatureUsage @ 0x1801B2D30 (wil_StagingConfig_LogStagedFeatureUsage.c)
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ @ 0x180233048 (-GetCachedFeatureEnabledState@-$FeatureImpl@U__WilFeatureTraits_Feature_61389601@@@details@wil@@.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::ReportUsage(
        __int64 a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  int v3; // edi
  unsigned int v4; // ebx
  int v6; // r12d
  unsigned int v7; // esi
  unsigned int v8; // r14d
  unsigned int v9; // ebx
  __int64 v10; // r8
  unsigned __int32 v11; // eax
  unsigned __int32 v12; // ett
  BOOL v13; // edi
  int v14; // edx
  signed __int32 v15; // eax
  char v16; // r9
  signed __int32 v17; // ecx
  signed __int32 v18; // ett
  signed __int32 v19; // eax
  char v20; // r10
  unsigned int v21; // ecx
  int v22; // r8d
  unsigned int v23; // edx
  signed __int32 v24; // ett
  void (__fastcall *v25)(__int64, _QWORD, _QWORD, _QWORD); // rax
  void (__fastcall *v26)(__int64 *, void (__fastcall *)(void *), __int64); // rax
  __int64 v27; // rdx
  enum wil_VariantReportingKind *v28; // [rsp+30h] [rbp-39h]
  __int128 v29; // [rsp+50h] [rbp-19h] BYREF
  __int64 v30; // [rsp+60h] [rbp-9h]
  _BYTE v31[8]; // [rsp+68h] [rbp-1h] BYREF
  unsigned int v32; // [rsp+70h] [rbp+7h] BYREF
  __int16 v33; // [rsp+74h] [rbp+Bh]
  __int64 v34; // [rsp+78h] [rbp+Fh] BYREF

  v3 = a3;
  v4 = a2;
  v6 = *(_DWORD *)Feature_61389601__descriptor;
  if ( (*(_DWORD *)Feature_61389601__descriptor & 4) == 0 )
  {
    v34 = *(_QWORD *)wil::details::FeatureImpl<__WilFeatureTraits_Feature_61389601>::GetCachedFeatureEnabledState(
                       a1,
                       v31);
    LOWORD(v6) = v34;
  }
  v32 = 0;
  v7 = 1;
  v33 = 1;
  LODWORD(v34) = v3;
  v8 = v4;
  if ( (_BYTE)v3 )
  {
    switch ( v3 )
    {
      case 1:
        v9 = 4 * (v4 ^ 1);
        break;
      case 2:
        v9 = 4 * (v4 ^ 1) + 1;
        break;
      case 3:
        v9 = 4 * (v4 ^ 1) + 2;
        break;
      case 4:
        v9 = 4 * (v4 ^ 1) + 3;
        break;
      case 5:
        v9 = 2 * (v4 ^ 1) + 8;
        break;
      case 6:
        v9 = 2 * (v4 ^ 1) + 9;
        break;
      default:
        if ( (unsigned __int8)(v3 - 100) > 0x31u )
          v9 = 255;
        else
          v9 = (unsigned __int8)(v3 - 100) + (v4 != 0 ? 100 : 150);
        break;
    }
    v29 = 0LL;
    v30 = 0LL;
    if ( v9 )
    {
      if ( v9 == 1 )
        goto LABEL_48;
      if ( v9 == 2 || v9 == 3 )
        goto LABEL_35;
      if ( v9 != 4 )
      {
        if ( v9 != 5 )
        {
          if ( v9 - 6 >= 2 )
          {
            v10 = v9 - 320;
            if ( (int)v10 >= 64 )
              goto LABEL_34;
            v11 = *(_DWORD *)(a1 + 12);
            do
            {
              if ( (v11 & 0x10) == 0 || (LODWORD(v30) = 1, ((v11 >> 5) & 0x3F) != (_DWORD)v10) )
                LODWORD(v30) = 0;
              v12 = v11;
              v11 = _InterlockedCompareExchange(
                      (volatile signed __int32 *)(a1 + 12),
                      v11 ^ ((unsigned __int16)v11 ^ (unsigned __int16)(32 * (v9 - 320))) & 0x7E0 | 0x10,
                      v11);
            }
            while ( v12 != v11 );
            if ( !(_DWORD)v30 )
            {
LABEL_34:
              DWORD2(v29) = v9;
              v13 = v29;
              goto LABEL_62;
            }
            goto LABEL_33;
          }
LABEL_35:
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
            v16 = v15;
            v17 = v15 | v14;
            LODWORD(v30) = (v15 | v14) == v15;
            v10 = v15 | v14 | 1u;
            if ( (v15 | v14) != v15 )
              v17 = v15 | v14 | 1;
            v18 = v15;
            v15 = _InterlockedCompareExchange((volatile signed __int32 *)(a1 + 8), v17, v15);
          }
          while ( v18 != v15 );
          v13 = (v17 & 1) != 0 && (v16 & 1) == 0;
          goto LABEL_61;
        }
LABEL_48:
        wil_details_FeatureReporting_IncrementOpportunityInCache((volatile signed __int32 *)(a1 + 8), v9, 1, &v29);
LABEL_33:
        v13 = v29;
LABEL_61:
        v7 = DWORD1(v29);
LABEL_62:
        if ( *(_QWORD *)&g_wil_details_RecordSRUMFeatureUsage && (v9 - 100 <= 0x31 || !v9) )
        {
          if ( *(void (__fastcall **)(wil::details *, __int64, __int64))&g_wil_details_RecordSRUMFeatureUsage == wil::details::RecordSRUMFeatureUsage )
            wil::details::RecordSRUMFeatureUsage((wil::details *)0x3A8BB21, v9, 1LL);
          else
            (*(void (__fastcall **)(__int64, _QWORD, __int64))&g_wil_details_RecordSRUMFeatureUsage)(
              61389601LL,
              v9,
              1LL);
        }
        if ( v13 )
          wil::details::EnabledStateManager::QueueBackgroundUsageReporting(
            (wil::details::EnabledStateManager *)&wil::details::g_enabledStateManager,
            61389601,
            (struct wil_details_FeatureReportingCache *)(a1 + 8));
        if ( v7 )
        {
          v25 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
          if ( g_wil_details_internalRecordFeatureUsage
            || (v25 = (void (__fastcall *)(__int64, _QWORD, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
          {
            v25(61389601LL, DWORD2(v29), v7, 0LL);
          }
        }
        if ( !(_DWORD)v30 && wil::details::g_enabledStateManager )
        {
          AcquireSRWLockExclusive(&stru_180742B90);
          if ( !qword_180742BF0 )
          {
            qword_180742BF0 = 0LL;
            v26 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
            if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
              || (v26 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
            {
              v26(&qword_180742BF0, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
            }
          }
          ReleaseSRWLockExclusive(&stru_180742B90);
        }
        if ( (v6 & 0x400) != 0 )
        {
          v27 = v9;
          if ( (v6 & 0x800) != 0 )
            LODWORD(v27) = v9 | 0x80000000;
          wil::details::WilApi_RecordFeatureUsage((wil::details *)0x3A8BB21, v27, 0LL);
        }
        if ( !(_DWORD)v30 )
        {
          if ( g_wil_details_realtimeFeatureUsageHook )
          {
            LOBYTE(v10) = 1;
            if ( (char *)g_wil_details_realtimeFeatureUsageHook == (char *)wil_StagingConfig_LogStagedFeatureUsage )
              wil_StagingConfig_LogStagedFeatureUsage(0x3A8BB21u, v9, v10);
            else
              g_wil_details_realtimeFeatureUsageHook(61389601LL, v9, v10);
          }
          if ( g_wil_details_pfnFeatureLoggingHook )
          {
            LOBYTE(v28) = 0;
            if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
              wil::details::FeatureLoggingHook(
                (wil::details *)0x3A8BB21,
                (unsigned __int16 *)&v32,
                0LL,
                (const struct FEATURE_ERROR *)v8,
                (int *)&v34,
                0LL,
                v28,
                1LL);
            else
              g_wil_details_pfnFeatureLoggingHook(61389601LL, &v32, 0LL, v8, &v34, 0LL, 0, 1LL);
          }
        }
        return;
      }
    }
    v19 = *(_DWORD *)(a1 + 8);
    do
    {
      v20 = v19;
      DWORD1(v29) = 0;
      v21 = v19 | 1;
      if ( (((v19 | 1u) >> 14) & 1) != (v9 == 4) )
      {
        if ( ((v21 >> 5) & 0x1FF) != 0 )
        {
          DWORD2(v29) = v9 == 0 ? 4 : 0;
          DWORD1(v29) = (v21 >> 5) & 0x1FF;
          v21 = v19 & 0xFFFFC01E | 1;
        }
        v22 = 0;
        if ( v9 == 4 )
          v22 = 0x4000;
        v21 = v21 & 0xFFFFBFFF | v22;
      }
      v10 = (v21 >> 5) & 0x1FF;
      v23 = v10 + 1;
      if ( (unsigned int)(v10 + 1) > 0x1FF || v23 < (unsigned int)v10 )
      {
        LOWORD(v23) = 1;
        *(_QWORD *)((char *)&v29 + 4) = __PAIR64__(v9, v10);
      }
      v24 = v19;
      v19 = _InterlockedCompareExchange(
              (volatile signed __int32 *)(a1 + 8),
              ((unsigned __int16)v21 ^ (unsigned __int16)(32 * v23)) & 0x3FE0 ^ v21,
              v19);
    }
    while ( v24 != v19 );
    v13 = (v20 & 1) == 0;
    LODWORD(v30) = 0;
    goto LABEL_61;
  }
}
