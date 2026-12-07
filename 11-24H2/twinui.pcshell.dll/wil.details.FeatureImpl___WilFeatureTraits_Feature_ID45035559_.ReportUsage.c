/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?_HandleActivation2@CApplicationManager@@AEAAXQEBUHSHELL_DATA@1@W4MODE_CHANGE_REASON@@@Z
 *     ?_HandleActivation@CClassicWindowManager@@AEAAJPEAUHWND__@@V?$optional@UHandleActivationHints@CClassicWindowManager@@@std@@@Z
 *     ?_HandleDestructionOrHide@CClassicWindowManager@@AEAA_NPEAUHWND__@@W4HandleDestructionOrHideOptions@1@W4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 *     ?AddEnsureReasons@CClassicWindow@@UEAAXW4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 *     ?CanViewMoveDesktops@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@@Z
 *     ?ChangeWindowType@CClassicWindow@@UEAA?AW4WindowChangeFlags@@W42@@Z
 *     ?EnsureClassicWindow@CClassicWindowManager@@UEAAJPEAUHWND__@@W4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 *     ?GetEnsureReasons@CClassicWindow@@UEBA?AW4CLASSIC_WINDOW_ENSURE_REASONS@@XZ
 *     ?GetEnsureReasons@CClassicWindowExternal@@UEAAKXZ
 *     ?GetWindowRole@CWin32ApplicationView@@UEAAJPEAW4APPLICATION_VIEW_ROLE@@@Z
 *     ?HandleActivation@CClassicWindowManager@@UEAAJPEAUHWND__@@W4ClassicWindowActivationOptions@@@Z
 *     ?HandleCreation@CClassicWindowManager@@UEAA_NPEAUHWND__@@W4ZBID@@W4ClassicWindowCreationType@@PEAUIImmersiveMonitor@@W4ClassicWindowCreationOptions@@W4CLASSIC_WINDOW_ENSURE_REASONS@@PEA_N@Z
 *     ?IsAppBarView@CVirtualDesktopVisibilityPolicy@@AEAA_NPEAUIApplicationView@@@Z
 *     ?IsVisible@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     ?IsVisibleOnlyOnDesktop@CVirtualDesktopVisibilityPolicy@@UEAA_NPEAUIApplicationView@@PEAUIVirtualDesktop@@@Z
 *     ?MoveViewToDesktopIfAllowed@CVirtualDesktopVisibilityPolicy@@AEAAJPEAUIApplicationView@@PEAUIVirtualDesktop@@PEA_N@Z
 *     ?OnViewRemoved@CVirtualDesktopVisibilityPolicy@@UEAAJPEAUIApplicationView@@@Z
 *     ?RemoveEnsureReasons@CClassicWindow@@UEAA?AW4CLASSIC_WINDOW_ENSURE_REASONS@@W42@@Z
 *     ?RuntimeClassInitialize@XamlAltTabViewHost@@QEAAJAEBUXamlViewHostInitializeArgs@@@Z
 *     ?s_ShouldShowInSwitchers@CClassicWindow@@CA_NW4CLASSIC_WINDOW_STATE@@@Z
 *     ?ShouldHaveAppView@CClassicWindow@@UEBA_NXZ
 *     ?ShouldIncludeView@AppViewDataSourceAdapter@@MEAA_NPEAUIApplicationView@@@Z
 *     ?ShouldShowInSwitchers@CClassicWindow@@UEBA_NXZ
 *     ?UnensureClassicWindow@CClassicWindowManager@@UEAAJPEAUHWND__@@W4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 *     ?WindowChangeFlagsFromEnsureReasons@@YA?AW4WindowChangeFlags@@W4CLASSIC_WINDOW_ENSURE_REASONS@@W4EnsureDirection@@@Z
 *     ?WindowStateFromEnsureReasons@@YA?AW4CLASSIC_WINDOW_STATE@@W4CLASSIC_WINDOW_ENSURE_REASONS@@@Z
 * Callees:
 *     ??$EnsureCoalescedTimer@VEnabledStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVEnabledStateManager@01@@Z
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?GetCachedFeatureEnabledState@?$FeatureImpl@U__WilFeatureTraits_Feature_ID45035559@@@details@wil@@AEAA?ATwil_details_FeatureStateCache@@XZ
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _invalid_parameter_noinfo
 *     memset_0
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_StagingConfig_LogStagedFeatureUsage
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::ReportUsage(
        wil::details *a1,
        unsigned __int8 a2,
        __int64 a3,
        __int64 a4)
{
  int v4; // ebx
  unsigned int v5; // edi
  int v7; // r15d
  volatile signed __int32 *v8; // rsi
  unsigned int v9; // r14d
  unsigned int v10; // ebx
  __int64 v11; // rcx
  signed __int32 v12; // eax
  char v13; // r9
  signed __int32 v14; // edx
  signed __int32 v15; // ett
  unsigned int v16; // edi
  __int64 v17; // r8
  wil *v18; // rcx
  signed __int32 v19; // eax
  char v20; // r10
  unsigned int v21; // ecx
  unsigned int v22; // r8d
  unsigned int v23; // edx
  signed __int32 v24; // ett
  __int64 v25; // rdx
  __int64 v26; // rcx
  size_t v27; // r8
  __int64 v28; // rdx
  unsigned int v29; // edx
  unsigned __int32 v30; // eax
  unsigned __int32 v31; // ett
  int v32; // r8d
  void (__fastcall *v33)(__int64 *, __int64 (__fastcall *)(void *), __int64); // rax
  enum wil_VariantReportingKind *v34; // [rsp+30h] [rbp-39h]
  RTL_SRWLOCK *v35; // [rsp+50h] [rbp-19h] BYREF
  __int64 v36; // [rsp+58h] [rbp-11h] BYREF
  __int128 v37; // [rsp+60h] [rbp-9h]
  unsigned int v38[4]; // [rsp+70h] [rbp+7h] BYREF
  __int64 v39; // [rsp+80h] [rbp+17h]
  unsigned int v40; // [rsp+D0h] [rbp+67h] BYREF
  __int16 v41; // [rsp+D4h] [rbp+6Bh]
  __int64 v42; // [rsp+D8h] [rbp+6Fh] BYREF
  __int64 v43; // [rsp+E8h] [rbp+7Fh]

  v43 = a4;
  v4 = (unsigned __int8)a3;
  v5 = a2;
  v7 = *(_DWORD *)Feature_ID45035559__descriptor;
  if ( (*(_DWORD *)Feature_ID45035559__descriptor & 4) == 0 )
  {
    v43 = *wil::details::FeatureImpl<__WilFeatureTraits_Feature_ID45035559>::GetCachedFeatureEnabledState(a1, &v36);
    LOWORD(v7) = v43;
  }
  v8 = (volatile signed __int32 *)((char *)a1 + 8);
  v40 = 0;
  v41 = 3;
  LODWORD(v42) = v4;
  v9 = v5;
  if ( (_BYTE)v4 )
  {
    switch ( v4 )
    {
      case 1:
        v10 = 4 * (v5 ^ 1);
        break;
      case 2:
        v10 = 4 * (v5 ^ 1) + 1;
        break;
      case 3:
        v10 = 4 * (v5 ^ 1) + 2;
        break;
      case 4:
        v10 = 4 * (v5 ^ 1) + 3;
        break;
      case 5:
        v10 = 2 * (v5 ^ 1) + 8;
        break;
      case 6:
        v10 = 2 * (v5 ^ 1) + 9;
        break;
      default:
        if ( (unsigned __int8)(v4 - 100) > 0x31u )
        {
          v10 = 255;
        }
        else
        {
          v10 = (unsigned __int8)(v4 - 100) + (v5 != 0 ? 100 : 150);
        }
        break;
    }
    *(_OWORD *)v38 = 0LL;
    v39 = 0LL;
    if ( v10 )
    {
      if ( v10 == 1 )
      {
        goto LABEL_86;
      }
      if ( v10 == 2 || v10 == 3 )
      {
        goto LABEL_15;
      }
      if ( v10 != 4 )
      {
        if ( v10 != 5 )
        {
          v11 = v10 - 6;
          if ( (unsigned int)v11 <= 1 )
          {
LABEL_15:
            v11 = 0LL;
            switch ( v10 )
            {
              case 2u:
                v11 = 2LL;
                break;
              case 3u:
                v11 = 8LL;
                break;
              case 6u:
                v11 = 4LL;
                break;
              case 7u:
                v11 = 16LL;
                break;
            }
            v12 = *v8;
            do
            {
              v13 = v12;
              v14 = v12 | v11;
              LODWORD(v39) = (v12 | (unsigned int)v11) == v12;
              if ( (v12 | (unsigned int)v11) != v12 )
              {
                v14 = v12 | v11 | 1;
              }
              v15 = v12;
              v12 = _InterlockedCompareExchange(v8, v14, v12);
            }
            while ( v15 != v12 );
            LOBYTE(v11) = (v14 & 1) != 0;
            v16 = ((unsigned __int8)v11 & ((v13 & 1) == 0)) != 0;
            goto LABEL_22;
          }
          v29 = v10 - 320;
          if ( (int)(v10 - 320) >= 64 )
          {
            goto LABEL_84;
          }
          v30 = *((_DWORD *)v8 + 1);
          do
          {
            if ( (v30 & 0x10) == 0 || (LODWORD(v39) = 1, ((v30 >> 5) & 0x3F) != v29) )
            {
              LODWORD(v39) = 0;
            }
            v11 = v30 ^ ((unsigned __int16)v30 ^ (unsigned __int16)(32 * v29)) & 0x7E0 | 0x10;
            v31 = v30;
            v30 = _InterlockedCompareExchange(v8 + 1, v11, v30);
          }
          while ( v31 != v30 );
          if ( !(_DWORD)v39 )
          {
LABEL_84:
            v38[2] = v10;
            v38[1] = 1;
          }
LABEL_87:
          v16 = v38[0];
          goto LABEL_22;
        }
LABEL_86:
        wil_details_FeatureReporting_IncrementOpportunityInCache(v8, v10, a3, v38);
        goto LABEL_87;
      }
    }
    v19 = *v8;
    do
    {
      v20 = v19;
      v38[1] = 0;
      v21 = v19 | 1;
      if ( (((v19 | 1u) >> 14) & 1) != (v10 == 4) )
      {
        if ( ((v21 >> 5) & 0x1FF) != 0 )
        {
          v38[2] = v10 == 0 ? 4 : 0;
          v38[1] = (v21 >> 5) & 0x1FF;
          v21 = v19 & 0xFFFFC01E | 1;
        }
        v32 = 0;
        if ( v10 == 4 )
        {
          v32 = 0x4000;
        }
        v21 = v21 & 0xFFFFBFFF | v32;
      }
      v22 = (v21 >> 5) & 0x1FF;
      v23 = v22 + 1;
      if ( v22 + 1 > 0x1FF || v23 < v22 )
      {
        LOWORD(v23) = 1;
        v38[2] = v10;
        v38[1] = (v21 >> 5) & 0x1FF;
      }
      v11 = ((unsigned __int16)v21 ^ (unsigned __int16)(32 * v23)) & 0x3FE0 ^ v21;
      v24 = v19;
      v19 = _InterlockedCompareExchange(v8, v11, v19);
    }
    while ( v24 != v19 );
    v16 = (v20 & 1) == 0;
    LODWORD(v39) = 0;
LABEL_22:
    if ( g_wil_details_RecordSRUMFeatureUsage )
    {
      v11 = v10 - 100;
      if ( (unsigned int)v11 <= 0x31 || !v10 )
      {
        g_wil_details_RecordSRUMFeatureUsage(45035559LL, v10, 1LL);
      }
    }
    if ( !v16 || !wil::details::g_enabledStateManager || wil::ProcessShutdownInProgress((wil *)v11) )
    {
      goto LABEL_28;
    }
    AcquireSRWLockExclusive(&SRWLock);
    if ( !wil::details::g_enabledStateManager || wil::ProcessShutdownInProgress(v18) )
    {
LABEL_36:
      ReleaseSRWLockExclusive(&SRWLock);
LABEL_28:
      v17 = v38[1];
      if ( v38[1] )
      {
        wil::details::WilApi_RecordFeatureUsage((wil::details *)0x2AF3027, v38[2], v38[1]);
      }
      if ( !(_DWORD)v39 && wil::details::g_enabledStateManager )
      {
        wil::AcquireSRWLockExclusive(&v35, &SRWLock);
        if ( !qword_180943340 )
        {
          qword_180943340 = 0LL;
          v33 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
          if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
            || (v33 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
          {
            v33(&qword_180943340, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
          }
        }
        CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(&v35);
      }
      if ( (v7 & 0x400) != 0 )
      {
        v28 = v10;
        if ( (v7 & 0x800) != 0 )
        {
          LODWORD(v28) = v10 | 0x80000000;
        }
        wil::details::WilApi_RecordFeatureUsage((wil::details *)0x2AF3027, v28, 0LL);
      }
      if ( !(_DWORD)v39 )
      {
        if ( g_wil_details_realtimeFeatureUsageHook )
        {
          LOBYTE(v17) = 3;
          if ( (char *)g_wil_details_realtimeFeatureUsageHook == (char *)wil_StagingConfig_LogStagedFeatureUsage )
          {
            wil_StagingConfig_LogStagedFeatureUsage(0x2AF3027u, v10, v17);
          }
          else
          {
            g_wil_details_realtimeFeatureUsageHook(45035559LL, v10, v17);
          }
        }
        if ( g_wil_details_pfnFeatureLoggingHook )
        {
          LOBYTE(v34) = 0;
          if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
          {
            wil::details::FeatureLoggingHook(
              (wil::details *)0x2AF3027,
              (unsigned __int16 *)&v40,
              0LL,
              (const struct FEATURE_ERROR *)v9,
              (int *)&v42,
              0LL,
              v34,
              1LL);
          }
          else
          {
            g_wil_details_pfnFeatureLoggingHook(45035559LL, &v40, 0LL, v9, &v42, 0LL, 0, 1LL);
          }
        }
      }
      return;
    }
    *(_QWORD *)&v37 = 45035559LL;
    *((_QWORD *)&v37 + 1) = v8;
    if ( !wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&unk_1809432F8, 0x10uLL) )
    {
LABEL_52:
      wil::details::EnsureCoalescedTimer<wil::details::EnabledStateManager>(
        &qword_1809432E8,
        &byte_1809432F0,
        &wil::details::g_enabledStateManager);
      goto LABEL_36;
    }
    v27 = (qword_180943308 - (_QWORD)qword_180943300) & -(__int64)((unsigned __int64)qword_180943300 < qword_180943308);
    if ( qword_180943300 )
    {
      if ( v27 >= 0x10 )
      {
        *(_OWORD *)qword_180943300 = v37;
        goto LABEL_51;
      }
      memset_0(qword_180943300, 0, v27);
      *(_DWORD *)_o__errno() = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(v26, v25, v27) = 22;
    }
    invalid_parameter_noinfo();
LABEL_51:
    qword_180943300 = (char *)qword_180943300 + 16;
    goto LABEL_52;
  }
}
