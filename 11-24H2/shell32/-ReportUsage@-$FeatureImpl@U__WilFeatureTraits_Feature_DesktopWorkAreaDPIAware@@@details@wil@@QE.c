/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18005F588
 * Callers:
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ @ 0x18006B000 (-_ReleaseImageServices@CListViewHost@@AEAAXXZ.c)
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z @ 0x18006D0A0 (-_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z.c)
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z @ 0x18006DBE0 (-_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800BA120 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ @ 0x180180BDC (-ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ.c)
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z @ 0x1801AC960 (-PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z.c)
 * Callees:
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ @ 0x18005E240 (-EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18005FD34 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ??$EnsureCoalescedTimer@VEnabledStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVEnabledStateManager@01@@Z @ 0x18005FEA4 (--$EnsureCoalescedTimer@VEnabledStateManager@details@wil@@@details@wil@@YAXAEAV-$unique_any_t@V-.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18005FF3C (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z @ 0x1800758C0 (-FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_Rep.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007A42C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x1800F218C (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z @ 0x180126B40 (-SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCa.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180166108 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?RecordSRUMFeatureUsage@details@wil@@YAXIII@Z @ 0x1801860D0 (-RecordSRUMFeatureUsage@details@wil@@YAXIII@Z.c)
 *     wil_StagingConfig_LogStagedFeatureUsage @ 0x1801B2D30 (wil_StagingConfig_LogStagedFeatureUsage.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware>::ReportUsage(
        volatile signed __int32 *a1,
        unsigned __int8 a2,
        unsigned __int8 a3)
{
  unsigned int v3; // r12d
  int v5; // r15d
  volatile signed __int32 *v6; // rsi
  unsigned int v7; // ebx
  __int64 v8; // rcx
  signed __int32 v9; // eax
  char v10; // r9
  signed __int32 v11; // edx
  signed __int32 v12; // ett
  BOOL v13; // edi
  unsigned int v14; // r9d
  __int64 v15; // r8
  wil *v16; // rcx
  void (__fastcall *v17)(__int64 *, __int64 (__fastcall *)(void *), __int64); // rax
  signed __int32 v18; // eax
  char v19; // r10
  unsigned int v20; // ecx
  unsigned int v21; // r8d
  unsigned int v22; // edx
  signed __int32 v23; // ett
  void (__fastcall *v24)(__int64, _QWORD, __int64, _QWORD); // rax
  signed __int32 v25; // esi
  unsigned int v26; // r15d
  __int64 (__fastcall *v27)(__int64, _QWORD, int *); // rax
  int v28; // edx
  __int16 v29; // di
  __int16 v30; // di
  unsigned __int16 v31; // di
  signed __int32 i; // eax
  signed __int32 v33; // ebx
  unsigned int v34; // edx
  unsigned int v35; // edx
  unsigned __int32 v36; // eax
  unsigned __int32 v37; // ett
  __int16 v38; // ax
  int v39; // r8d
  const char *v40; // [rsp+20h] [rbp-69h]
  enum wil_VariantReportingKind *v41; // [rsp+30h] [rbp-59h]
  unsigned __int64 v42; // [rsp+40h] [rbp-49h]
  unsigned __int8 v43; // [rsp+50h] [rbp-39h]
  __int64 v44; // [rsp+58h] [rbp-31h]
  __int128 v45; // [rsp+60h] [rbp-29h] BYREF
  __int64 v46; // [rsp+70h] [rbp-19h]
  RTL_SRWLOCK *v47; // [rsp+78h] [rbp-11h] BYREF
  _QWORD v48[2]; // [rsp+80h] [rbp-9h] BYREF
  int v49; // [rsp+90h] [rbp+7h] BYREF
  unsigned int v50; // [rsp+94h] [rbp+Bh] BYREF
  __int16 v51; // [rsp+98h] [rbp+Fh]
  __int64 v52; // [rsp+A0h] [rbp+17h] BYREF

  v43 = a3;
  v3 = a2;
  v5 = *(_DWORD *)Feature_DesktopWorkAreaDPIAware__descriptor;
  if ( (*(_DWORD *)Feature_DesktopWorkAreaDPIAware__descriptor & 4) == 0 )
  {
    v25 = *(_DWORD *)Feature_DesktopWorkAreaDPIAware__descriptor;
    v44 = *(unsigned int *)Feature_DesktopWorkAreaDPIAware__descriptor;
    if ( (*(_DWORD *)Feature_DesktopWorkAreaDPIAware__descriptor & 6) != 6 )
    {
      v26 = wil::details::EnsureSubscribedToFeatureConfigurationChanges((wil::details *)a1);
      v49 = 0;
      v27 = (__int64 (__fastcall *)(__int64, _QWORD, int *))g_wil_details_internalGetFeatureEnabledState;
      if ( g_wil_details_internalGetFeatureEnabledState
        || (v27 = (__int64 (__fastcall *)(__int64, _QWORD, int *))g_wil_details_apiGetFeatureEnabledState) != 0LL )
      {
        v28 = v27(8278123LL, 0LL, &v49);
      }
      else
      {
        v28 = 0;
      }
      v29 = 8 * (v28 & 0x80 | (4 * (v28 & 0x40 | (4 * (v28 & 3)))));
      if ( (v28 & 0xFFFFFF3F) != 0 )
      {
        v38 = 0;
        if ( (v28 & 0xFFFFFF3F) == 2 )
          v38 = 64;
        v30 = v38 | v29;
      }
      else
      {
        v30 = v29 | 0x40;
      }
      v31 = v30 | 1;
      if ( !v26 )
        v49 = 0;
      for ( i = v25; ; v25 = i )
      {
        v33 = i;
        LOWORD(v44) = i;
        if ( v49 )
        {
          LOWORD(v44) = i;
          if ( (i & 2) == 0 )
          {
            v33 = i ^ (v31 ^ (unsigned __int16)i) & 0x9C1 | 0x40002;
            LOWORD(v44) = i ^ (v31 ^ i) & 0x9C1 | 2;
          }
        }
        if ( (v25 & 4) == 0 )
        {
          v33 = ((unsigned __int16)v33 ^ v31) & 0x400 ^ v33 | 4;
          LOWORD(v44) = v33;
        }
        i = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_DesktopWorkAreaDPIAware__descriptor,
              v33,
              v25);
        if ( v25 == i )
          break;
      }
      if ( (v25 & 4) == 0 )
        wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
          Feature_DesktopWorkAreaDPIAware__descriptor,
          0LL,
          v26);
      a3 = v43;
      if ( (v33 & 2) == 0 )
        LOWORD(v44) = (v33 ^ v31) & 0x9C1 ^ v33;
    }
    LOWORD(v5) = v44;
  }
  v6 = a1 + 2;
  v50 = 7;
  v51 = 3;
  LODWORD(v52) = a3;
  if ( a3 )
  {
    switch ( a3 )
    {
      case 1u:
        v7 = 4 * (v3 ^ 1);
        break;
      case 2u:
        v7 = 4 * (v3 ^ 1) + 1;
        break;
      case 3u:
        v7 = 4 * (v3 ^ 1) + 2;
        break;
      case 4u:
        v7 = 4 * (v3 ^ 1) + 3;
        break;
      case 5u:
        v7 = 2 * (v3 ^ 1) + 8;
        break;
      case 6u:
        v7 = 2 * (v3 ^ 1) + 9;
        break;
      default:
        if ( (unsigned __int8)(a3 - 100) > 0x31u )
          v7 = 255;
        else
          v7 = (unsigned __int8)(a3 - 100) + (v3 != 0 ? 100 : 150);
        break;
    }
    v45 = 0LL;
    v46 = 0LL;
    if ( v7 )
    {
      if ( v7 == 1 )
        goto LABEL_90;
      if ( v7 == 2 || v7 == 3 )
        goto LABEL_14;
      if ( v7 != 4 )
      {
        if ( v7 != 5 )
        {
          v8 = v7 - 6;
          if ( (unsigned int)v8 <= 1 )
          {
LABEL_14:
            v8 = 0LL;
            switch ( v7 )
            {
              case 2u:
                v8 = 2LL;
                break;
              case 3u:
                v8 = 8LL;
                break;
              case 6u:
                v8 = 4LL;
                break;
              case 7u:
                v8 = 16LL;
                break;
            }
            v9 = *v6;
            do
            {
              v10 = v9;
              v11 = v9 | v8;
              LODWORD(v46) = (v9 | (unsigned int)v8) == v9;
              if ( (v9 | (unsigned int)v8) != v9 )
                v11 = v9 | v8 | 1;
              v12 = v9;
              v9 = _InterlockedCompareExchange(v6, v11, v9);
            }
            while ( v12 != v9 );
            LOBYTE(v8) = (v10 & 1) == 0;
            v13 = ((unsigned __int8)v8 & ((v11 & 1) != 0)) != 0;
            goto LABEL_21;
          }
          v34 = v7 - 320;
          if ( (int)(v7 - 320) >= 64 )
            goto LABEL_80;
          v36 = *((_DWORD *)a1 + 3);
          do
          {
            if ( (v36 & 0x10) == 0 || (LODWORD(v46) = 1, ((v36 >> 5) & 0x3F) != v34) )
              LODWORD(v46) = 0;
            v8 = v36 ^ ((unsigned __int16)v36 ^ (unsigned __int16)(32 * v34)) & 0x7E0 | 0x10;
            v37 = v36;
            v36 = _InterlockedCompareExchange(a1 + 3, v8, v36);
          }
          while ( v37 != v36 );
          if ( !(_DWORD)v46 )
          {
LABEL_80:
            DWORD2(v45) = v7;
            DWORD1(v45) = 1;
          }
LABEL_81:
          v13 = v45;
          goto LABEL_21;
        }
LABEL_90:
        wil_details_FeatureReporting_IncrementOpportunityInCache(v6, v7, 1LL, &v45);
        goto LABEL_81;
      }
    }
    v18 = *v6;
    do
    {
      v19 = v18;
      DWORD1(v45) = 0;
      v20 = v18 | 1;
      if ( (((v18 | 1u) >> 14) & 1) != (v7 == 4) )
      {
        if ( ((v20 >> 5) & 0x1FF) != 0 )
        {
          DWORD2(v45) = v7 == 0 ? 4 : 0;
          DWORD1(v45) = (v20 >> 5) & 0x1FF;
          v20 = v18 & 0xFFFFC01E | 1;
        }
        v39 = 0;
        if ( v7 == 4 )
          v39 = 0x4000;
        v20 = v20 & 0xFFFFBFFF | v39;
      }
      v21 = (v20 >> 5) & 0x1FF;
      v22 = v21 + 1;
      if ( v21 + 1 > 0x1FF || v22 < v21 )
      {
        LOWORD(v22) = 1;
        DWORD2(v45) = v7;
        DWORD1(v45) = (v20 >> 5) & 0x1FF;
      }
      v8 = ((unsigned __int16)v20 ^ (unsigned __int16)(32 * v22)) & 0x3FE0 ^ v20;
      v23 = v18;
      v18 = _InterlockedCompareExchange(v6, v8, v18);
    }
    while ( v23 != v18 );
    v13 = (v19 & 1) == 0;
    LODWORD(v46) = 0;
LABEL_21:
    v14 = g_wil_details_RecordSRUMFeatureUsage;
    if ( *(_QWORD *)&g_wil_details_RecordSRUMFeatureUsage && (v7 - 100 <= 0x31 || !v7) )
    {
      if ( *(void (__fastcall **)(wil::details *__hidden, unsigned int, unsigned int, unsigned int))&g_wil_details_RecordSRUMFeatureUsage == wil::details::RecordSRUMFeatureUsage )
        wil::details::RecordSRUMFeatureUsage((wil::details *)0x7E506B, v7, 1u, g_wil_details_RecordSRUMFeatureUsage);
      else
        (*(void (__fastcall **)(__int64, _QWORD, __int64))&g_wil_details_RecordSRUMFeatureUsage)(8278123LL, v7, 1LL);
    }
    if ( v13 && wil::details::g_enabledStateManager && !wil::ProcessShutdownInProgress((wil *)v8) )
    {
      AcquireSRWLockExclusive(&stru_180742B90);
      v47 = &stru_180742B90;
      if ( !wil::details::g_enabledStateManager || wil::ProcessShutdownInProgress(v16) )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v47);
      }
      else
      {
        v48[0] = 8278123LL;
        v48[1] = a1 + 2;
        wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_180742BA8, v48, 0x10uLL);
        wil::details::EnsureCoalescedTimer<wil::details::EnabledStateManager>(
          &unk_180742B98,
          &unk_180742BA0,
          &wil::details::g_enabledStateManager);
        ReleaseSRWLockExclusive(&stru_180742B90);
      }
    }
    v15 = DWORD1(v45);
    if ( !DWORD1(v45) )
      goto LABEL_26;
    v24 = (void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( !g_wil_details_internalRecordFeatureUsage )
    {
      v24 = (void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))g_wil_details_apiRecordFeatureUsage;
      if ( !g_wil_details_apiRecordFeatureUsage )
      {
LABEL_26:
        if ( !(_DWORD)v46 && wil::details::g_enabledStateManager )
        {
          AcquireSRWLockExclusive(&stru_180742B90);
          if ( !qword_180742BF0 )
          {
            qword_180742BF0 = 0LL;
            v17 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
            if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
              || (v17 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
            {
              v17(&qword_180742BF0, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
            }
          }
          ReleaseSRWLockExclusive(&stru_180742B90);
        }
        if ( (v5 & 0x400) != 0 )
        {
          v35 = v7;
          if ( (v5 & 0x800) != 0 )
            v35 = v7 | 0x80000000;
          wil::details::WilApi_RecordFeatureUsage((wil::details *)0x7E506B, v35, 0, v14, v40);
        }
        if ( !(_DWORD)v46 )
        {
          if ( g_wil_details_realtimeFeatureUsageHook )
          {
            LOBYTE(v15) = 3;
            if ( g_wil_details_realtimeFeatureUsageHook == wil_StagingConfig_LogStagedFeatureUsage )
              wil_StagingConfig_LogStagedFeatureUsage(8278123LL, v7, v15);
            else
              g_wil_details_realtimeFeatureUsageHook(8278123LL, v7, v15);
          }
          if ( g_wil_details_pfnFeatureLoggingHook )
          {
            LOBYTE(v41) = 0;
            if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
              wil::details::FeatureLoggingHook(
                (wil::details *)0x7E506B,
                (unsigned int)&v50,
                0LL,
                (const struct FEATURE_ERROR *)v3,
                (__int64)&v52,
                0LL,
                v41,
                1u,
                v42);
            else
              g_wil_details_pfnFeatureLoggingHook(8278123LL, &v50, 0LL, v3, &v52, 0LL, 0, 1LL);
          }
        }
        return;
      }
      v15 = DWORD1(v45);
    }
    v24(8278123LL, DWORD2(v45), v15, 0LL);
    goto LABEL_26;
  }
}
