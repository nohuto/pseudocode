/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?ActivateTabAndUpdateTimestamps@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA?AUWindowTabView@3UI@456@_KAEBU738456@@Z
 *     ?FindExistingWindows@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?GetAllAppTabAllotment@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA?AV?$unordered_map@_K_KU?$hash@_K@std@@U?$equal_to@_K@2@V?$allocator@U?$pair@$$CB_K_K@std@@@2@@std@@XZ
 *     ?GetAppIdForWindow@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAA?AUhstring@6@_K@Z
 *     ?GetTabTearOutSupportedForWindow@?$produce@UWindowTabHost@implementation@Shell@Internal@Windows@winrt@@UIWindowTabExtension@3UI@456@@impl@winrt@@UEAAH_KPEA_N@Z
 *     ?GetTabTearOutSupportedIfWindowExists@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_N_K@Z
 *     ?IsThumbnailValidSize@TabProxyWindow@implementation@Shell@Internal@Windows@winrt@@AEAA_NUBitmapSize@Imaging@Graphics@56@V?$com_ptr_t@UIWICBitmapSource@@Uerr_exception_policy@wil@@@wil@@@Z
 *     ?OnApplicationViewChanged@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@UEAAJPEAUIApplicationView@@W4APPLICATION_VIEW_CHANGE@@PEAUIUnknown@@@Z
 *     ?OnTabsChanged@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXAEBUWindowTabDataModel@3UI@456@AEBUWindowTabDataModelTabsChangedEventArgs@38456@@Z
 *     ?RuntimeClassInitialize@AppViewDataSourceAdapter@@QEAAJW4DesktopSwitcherDataSourceScopeOptions@@PEAUIApplicationViewCollection@@PEAUIApplicationViewIconLoader@@PEAUIImmersiveShellHookService@@PEAUIDesktopThumbnailDevice@Desktop@Multitasking@Shell@Internal@Windows@@AEBUIWindowTabExtension@9UI@Internal@Windows@winrt@@@Z
 *     ?RuntimeClassInitialize@XamlSnapAssistViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 *     ?SetTabTearOutSupportedForWindow@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAAX_K@Z
 *     ?ShouldIncludeView@AppViewDataSourceAdapter@@MEAA_NPEAUIApplicationView@@@Z
 *     ?SyncAllAppWindows@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAA_KXZ
 *     ?SyncTabProxyWindows@WindowData@implementation@Shell@Internal@Windows@winrt@@AEAAXW4AltTabFilterScope@MultiTasking@SystemSettings@@_K@Z
 *     ?UpdateAltTabFilterSetting@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@AEAAXXZ
 *     ?UpdateTabsForWindow@WindowTabHost@implementation@Shell@Internal@Windows@winrt@@QEAAX_K@Z
 * Callees:
 *     ??$EnsureCoalescedTimer@VEnabledStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVEnabledStateManager@01@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_WTMPublic@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _invalid_parameter_noinfo
 *     memset_0
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_details_FeatureReporting_IncrementUsageInCache
 *     wil_StagingConfig_LogStagedFeatureUsage
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::ReportUsage(
        wil::details *a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // ebx
  unsigned int v5; // edi
  int v7; // r14d
  volatile signed __int32 *v8; // rsi
  unsigned int v9; // ebx
  __int64 v10; // rcx
  signed __int32 v11; // eax
  char v12; // r9
  signed __int32 v13; // edx
  signed __int32 v14; // ett
  __int64 v15; // r8
  wil *v16; // rcx
  __int64 v17; // rdx
  __int64 v18; // rcx
  size_t v19; // r8
  __int64 v20; // rdx
  unsigned int v21; // edx
  unsigned __int32 v22; // eax
  unsigned __int32 v23; // ett
  void (__fastcall *v24)(__int64 *, void (__fastcall *)(void *), __int64); // rax
  enum wil_VariantReportingKind *v25; // [rsp+30h] [rbp-39h]
  RTL_SRWLOCK *v26; // [rsp+50h] [rbp-19h] BYREF
  __int64 v27; // [rsp+58h] [rbp-11h] BYREF
  __int128 v28; // [rsp+60h] [rbp-9h]
  unsigned int v29[4]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v30; // [rsp+80h] [rbp+17h]
  unsigned int v31; // [rsp+D0h] [rbp+67h] BYREF
  __int16 v32; // [rsp+D4h] [rbp+6Bh]
  __int64 v33; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v34; // [rsp+E8h] [rbp+7Fh]

  v34 = a4;
  v4 = (unsigned __int8)a3;
  v5 = a2;
  v7 = *(_DWORD *)Feature_WTMPublic__descriptor;
  if ( (*(_DWORD *)Feature_WTMPublic__descriptor & 4) == 0 )
  {
    v34 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_WTMPublic>::GetCachedFeatureEnabledState(a1, &v27);
    LOWORD(v7) = v34;
  }
  v8 = (volatile signed __int32 *)((char *)a1 + 8);
  v31 = 0;
  v32 = 3;
  LODWORD(v33) = v4;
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
        {
          v9 = 255;
        }
        else
        {
          v9 = (unsigned __int8)(v4 - 100) + (v5 != 0 ? 100 : 150);
        }
        break;
    }
    *(_OWORD *)v29 = 0LL;
    v30 = 0LL;
    if ( v9 )
    {
      if ( v9 == 1 )
      {
        goto LABEL_81;
      }
      if ( v9 == 2 || v9 == 3 )
      {
        goto LABEL_15;
      }
      if ( v9 != 4 )
      {
        if ( v9 != 5 )
        {
          v10 = v9 - 6;
          if ( (unsigned int)v10 > 1 )
          {
            v21 = v9 - 320;
            if ( (int)(v9 - 320) >= 64 )
            {
              goto LABEL_79;
            }
            v22 = *((_DWORD *)v8 + 1);
            do
            {
              if ( (v22 & 0x10) == 0 || (LODWORD(v30) = 1, ((v22 >> 5) & 0x3F) != v21) )
              {
                LODWORD(v30) = 0;
              }
              v10 = v22 ^ ((unsigned __int16)v22 ^ (unsigned __int16)(32 * v21)) & 0x7E0 | 0x10;
              v23 = v22;
              v22 = _InterlockedCompareExchange(v8 + 1, v10, v22);
            }
            while ( v23 != v22 );
            if ( !(_DWORD)v30 )
            {
LABEL_79:
              v29[2] = v9;
              v29[1] = 1;
            }
LABEL_22:
            if ( g_wil_details_RecordSRUMFeatureUsage )
            {
              v10 = v9 - 100;
              if ( (unsigned int)v10 <= 0x31 || !v9 )
              {
                g_wil_details_RecordSRUMFeatureUsage(41879522LL, v9, 1LL);
              }
            }
            if ( !v29[0] || !wil::details::g_enabledStateManager || wil::ProcessShutdownInProgress((wil *)v10) )
            {
              goto LABEL_28;
            }
            AcquireSRWLockExclusive(&SRWLock);
            if ( !wil::details::g_enabledStateManager || wil::ProcessShutdownInProgress(v16) )
            {
LABEL_43:
              ReleaseSRWLockExclusive(&SRWLock);
LABEL_28:
              v15 = v29[1];
              if ( v29[1] )
              {
                wil::details::WilApi_RecordFeatureUsage((wil::details *)0x27F07E2, v29[2], v29[1]);
              }
              if ( !(_DWORD)v30 && wil::details::g_enabledStateManager )
              {
                wil::AcquireSRWLockExclusive(&v26, &SRWLock);
                if ( !qword_180943340 )
                {
                  qword_180943340 = 0LL;
                  v24 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
                  if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
                    || (v24 = (void (__fastcall *)(__int64 *, void (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
                  {
                    v24(&qword_180943340, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
                  }
                }
                CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v26);
              }
              if ( (v7 & 0x400) != 0 )
              {
                v20 = v9;
                if ( (v7 & 0x800) != 0 )
                {
                  LODWORD(v20) = v9 | 0x80000000;
                }
                wil::details::WilApi_RecordFeatureUsage((wil::details *)0x27F07E2, v20, 0LL);
              }
              if ( !(_DWORD)v30 )
              {
                if ( g_wil_details_realtimeFeatureUsageHook )
                {
                  LOBYTE(v15) = 3;
                  if ( (char *)g_wil_details_realtimeFeatureUsageHook == (char *)wil_StagingConfig_LogStagedFeatureUsage )
                  {
                    wil_StagingConfig_LogStagedFeatureUsage(0x27F07E2u, v9, v15);
                  }
                  else
                  {
                    g_wil_details_realtimeFeatureUsageHook(41879522LL, v9, v15);
                  }
                }
                if ( g_wil_details_pfnFeatureLoggingHook )
                {
                  LOBYTE(v25) = 0;
                  if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
                  {
                    wil::details::FeatureLoggingHook(
                      (wil::details *)0x27F07E2,
                      (unsigned __int16 *)&v31,
                      0LL,
                      (const struct FEATURE_ERROR *)v5,
                      (int *)&v33,
                      0LL,
                      v25,
                      1LL);
                  }
                  else
                  {
                    g_wil_details_pfnFeatureLoggingHook(41879522LL, &v31, 0LL, v5, &v33, 0LL, 0, 1LL);
                  }
                }
              }
              return;
            }
            *(_QWORD *)&v28 = 41879522LL;
            *((_QWORD *)&v28 + 1) = v8;
            if ( !wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&unk_1809432F8, 0x10uLL) )
            {
LABEL_42:
              wil::details::EnsureCoalescedTimer<wil::details::EnabledStateManager>(
                &qword_1809432E8,
                &byte_1809432F0,
                &wil::details::g_enabledStateManager);
              goto LABEL_43;
            }
            v19 = (qword_180943308 - (_QWORD)qword_180943300) & -(__int64)((unsigned __int64)qword_180943300 < qword_180943308);
            if ( qword_180943300 )
            {
              if ( v19 >= 0x10 )
              {
                *(_OWORD *)qword_180943300 = v28;
                goto LABEL_41;
              }
              memset_0(qword_180943300, 0, v19);
              *(_DWORD *)_o__errno() = 34;
            }
            else
            {
              *(_DWORD *)_o__errno(v18, v17, v19) = 22;
            }
            invalid_parameter_noinfo();
LABEL_41:
            qword_180943300 = (char *)qword_180943300 + 16;
            goto LABEL_42;
          }
LABEL_15:
          v10 = 0LL;
          switch ( v9 )
          {
            case 2u:
              v10 = 2LL;
              break;
            case 3u:
              v10 = 8LL;
              break;
            case 6u:
              v10 = 4LL;
              break;
            case 7u:
              v10 = 16LL;
              break;
          }
          v11 = *v8;
          do
          {
            v12 = v11;
            v13 = v11 | v10;
            LODWORD(v30) = (v11 | (unsigned int)v10) == v11;
            if ( (v11 | (unsigned int)v10) != v11 )
            {
              v13 = v11 | v10 | 1;
            }
            v14 = v11;
            v11 = _InterlockedCompareExchange(v8, v13, v11);
          }
          while ( v14 != v11 );
          LOBYTE(v10) = (v13 & 1) != 0;
          v29[0] = ((unsigned __int8)v10 & ((v12 & 1) == 0)) != 0;
          goto LABEL_22;
        }
LABEL_81:
        wil_details_FeatureReporting_IncrementOpportunityInCache(v8, v9, a3, v29);
        goto LABEL_22;
      }
    }
    wil_details_FeatureReporting_IncrementUsageInCache(v8, v9, a3, v29);
    goto LABEL_22;
  }
}
