/*
 * XREFs of ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopWorkAreaDPIAware@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 * Callers:
 *     ?_GetDisplayInfo@CListViewHost@@AEAA_JPEAUtagLVDISPINFOW@@@Z
 *     ?_OnIdealImageUnavailable@CListViewHost@@AEAA_JPEAUtagNMLVASYNCDRAWN@@@Z
 *     ?_ReleaseImageServices@CListViewHost@@AEAAXXZ
 *     ?PositionSelectedItemsFromMove@CListViewHost@@UEAAJAEBUtagPOINT@@00_N@Z
 *     ?ResizeImageListsPerWorkArea@CListViewHost@@AEAAJXZ
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z
 * Callees:
 *     ??$EnsureCoalescedTimer@VEnabledStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVEnabledStateManager@01@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?EnsureSubscribedToFeatureConfigurationChanges@details@wil@@YAIXZ
 *     ?FeatureLoggingHook@details@wil@@YAXIPEBUFEATURE_LOGGED_TRAITS@@PEBUFEATURE_ERROR@@HPEBW4wil_ReportingKind@@PEBW4wil_VariantReportingKind@@E_K@Z
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     ?RecordSRUMFeatureUsage@details@wil@@YAXIII@Z
 *     ?SubscribeFeatureStateCacheToConfigurationChanges@details@wil@@YAXPEATwil_details_FeatureStateCache@@W4wil_FeatureChangeTime@@I@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_StagingConfig_LogStagedFeatureUsage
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
  __int64 v14; // r8
  wil *v15; // rcx
  void (__fastcall *v16)(__int64 *, __int64 (__fastcall *)(void *), __int64); // rax
  signed __int32 v17; // eax
  char v18; // r10
  unsigned int v19; // ecx
  unsigned int v20; // r8d
  unsigned int v21; // edx
  signed __int32 v22; // ett
  void (__fastcall *v23)(__int64, _QWORD, __int64, _QWORD); // rax
  signed __int32 v24; // esi
  int v25; // r15d
  __int64 (__fastcall *v26)(__int64, _QWORD, int *); // rax
  int v27; // edx
  __int16 v28; // di
  __int16 v29; // di
  unsigned __int16 v30; // di
  signed __int32 i; // eax
  signed __int32 v32; // ebx
  unsigned int v33; // edx
  __int64 v34; // rdx
  unsigned __int32 v35; // eax
  unsigned __int32 v36; // ett
  __int16 v37; // ax
  int v38; // r8d
  enum wil_VariantReportingKind *v39; // [rsp+30h] [rbp-59h]
  unsigned __int8 v40; // [rsp+50h] [rbp-39h]
  __int64 v41; // [rsp+58h] [rbp-31h]
  __int128 v42; // [rsp+60h] [rbp-29h] BYREF
  __int64 v43; // [rsp+70h] [rbp-19h]
  RTL_SRWLOCK *v44; // [rsp+78h] [rbp-11h] BYREF
  _QWORD v45[2]; // [rsp+80h] [rbp-9h] BYREF
  int v46; // [rsp+90h] [rbp+7h] BYREF
  unsigned int v47; // [rsp+94h] [rbp+Bh] BYREF
  __int16 v48; // [rsp+98h] [rbp+Fh]
  __int64 v49; // [rsp+A0h] [rbp+17h] BYREF

  v40 = a3;
  v3 = a2;
  v5 = *(_DWORD *)Feature_DesktopWorkAreaDPIAware__descriptor;
  if ( (*(_DWORD *)Feature_DesktopWorkAreaDPIAware__descriptor & 4) == 0 )
  {
    v24 = *(_DWORD *)Feature_DesktopWorkAreaDPIAware__descriptor;
    v41 = *(unsigned int *)Feature_DesktopWorkAreaDPIAware__descriptor;
    if ( (*(_DWORD *)Feature_DesktopWorkAreaDPIAware__descriptor & 6) != 6 )
    {
      v25 = wil::details::EnsureSubscribedToFeatureConfigurationChanges((wil::details *)a1);
      v46 = 0;
      v26 = (__int64 (__fastcall *)(__int64, _QWORD, int *))g_wil_details_internalGetFeatureEnabledState;
      if ( g_wil_details_internalGetFeatureEnabledState
        || (v26 = (__int64 (__fastcall *)(__int64, _QWORD, int *))g_wil_details_apiGetFeatureEnabledState) != 0LL )
      {
        v27 = v26(8278123LL, 0LL, &v46);
      }
      else
      {
        v27 = 0;
      }
      v28 = 8 * (v27 & 0x80 | (4 * (v27 & 0x40 | (4 * (v27 & 3)))));
      if ( (v27 & 0xFFFFFF3F) != 0 )
      {
        v37 = 0;
        if ( (v27 & 0xFFFFFF3F) == 2 )
        {
          v37 = 64;
        }
        v29 = v37 | v28;
      }
      else
      {
        v29 = v28 | 0x40;
      }
      v30 = v29 | 1;
      if ( !v25 )
      {
        v46 = 0;
      }
      for ( i = v24; ; v24 = i )
      {
        v32 = i;
        LOWORD(v41) = i;
        if ( v46 )
        {
          LOWORD(v41) = i;
          if ( (i & 2) == 0 )
          {
            v32 = i ^ (v30 ^ (unsigned __int16)i) & 0x9C1 | 0x40002;
            LOWORD(v41) = i ^ (v30 ^ i) & 0x9C1 | 2;
          }
        }
        if ( (v24 & 4) == 0 )
        {
          v32 = ((unsigned __int16)v32 ^ v30) & 0x400 ^ v32 | 4;
          LOWORD(v41) = v32;
        }
        i = _InterlockedCompareExchange(
              (volatile signed __int32 *)Feature_DesktopWorkAreaDPIAware__descriptor,
              v32,
              v24);
        if ( v24 == i )
        {
          break;
        }
      }
      if ( (v24 & 4) == 0 )
      {
        wil::details::SubscribeFeatureStateCacheToConfigurationChanges(
          (volatile signed __int32 *)Feature_DesktopWorkAreaDPIAware__descriptor,
          0,
          v25);
      }
      a3 = v40;
      if ( (v32 & 2) == 0 )
      {
        LOWORD(v41) = (v32 ^ v30) & 0x9C1 ^ v32;
      }
    }
    LOWORD(v5) = v41;
  }
  v6 = a1 + 2;
  v47 = 7;
  v48 = 3;
  LODWORD(v49) = a3;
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
        {
          v7 = 255;
        }
        else
        {
          v7 = (unsigned __int8)(a3 - 100) + (v3 != 0 ? 100 : 150);
        }
        break;
    }
    v42 = 0LL;
    v43 = 0LL;
    if ( v7 )
    {
      if ( v7 == 1 )
      {
        goto LABEL_90;
      }
      if ( v7 == 2 || v7 == 3 )
      {
        goto LABEL_14;
      }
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
              LODWORD(v43) = (v9 | (unsigned int)v8) == v9;
              if ( (v9 | (unsigned int)v8) != v9 )
              {
                v11 = v9 | v8 | 1;
              }
              v12 = v9;
              v9 = _InterlockedCompareExchange(v6, v11, v9);
            }
            while ( v12 != v9 );
            LOBYTE(v8) = (v10 & 1) == 0;
            v13 = ((unsigned __int8)v8 & ((v11 & 1) != 0)) != 0;
            goto LABEL_21;
          }
          v33 = v7 - 320;
          if ( (int)(v7 - 320) >= 64 )
          {
            goto LABEL_80;
          }
          v35 = *((_DWORD *)a1 + 3);
          do
          {
            if ( (v35 & 0x10) == 0 || (LODWORD(v43) = 1, ((v35 >> 5) & 0x3F) != v33) )
            {
              LODWORD(v43) = 0;
            }
            v8 = v35 ^ ((unsigned __int16)v35 ^ (unsigned __int16)(32 * v33)) & 0x7E0 | 0x10;
            v36 = v35;
            v35 = _InterlockedCompareExchange(a1 + 3, v8, v35);
          }
          while ( v36 != v35 );
          if ( !(_DWORD)v43 )
          {
LABEL_80:
            DWORD2(v42) = v7;
            DWORD1(v42) = 1;
          }
LABEL_81:
          v13 = v42;
          goto LABEL_21;
        }
LABEL_90:
        wil_details_FeatureReporting_IncrementOpportunityInCache(v6, v7, 1, &v42);
        goto LABEL_81;
      }
    }
    v17 = *v6;
    do
    {
      v18 = v17;
      DWORD1(v42) = 0;
      v19 = v17 | 1;
      if ( (((v17 | 1u) >> 14) & 1) != (v7 == 4) )
      {
        if ( ((v19 >> 5) & 0x1FF) != 0 )
        {
          DWORD2(v42) = v7 == 0 ? 4 : 0;
          DWORD1(v42) = (v19 >> 5) & 0x1FF;
          v19 = v17 & 0xFFFFC01E | 1;
        }
        v38 = 0;
        if ( v7 == 4 )
        {
          v38 = 0x4000;
        }
        v19 = v19 & 0xFFFFBFFF | v38;
      }
      v20 = (v19 >> 5) & 0x1FF;
      v21 = v20 + 1;
      if ( v20 + 1 > 0x1FF || v21 < v20 )
      {
        LOWORD(v21) = 1;
        DWORD2(v42) = v7;
        DWORD1(v42) = (v19 >> 5) & 0x1FF;
      }
      v8 = ((unsigned __int16)v19 ^ (unsigned __int16)(32 * v21)) & 0x3FE0 ^ v19;
      v22 = v17;
      v17 = _InterlockedCompareExchange(v6, v8, v17);
    }
    while ( v22 != v17 );
    v13 = (v18 & 1) == 0;
    LODWORD(v43) = 0;
LABEL_21:
    if ( *(_QWORD *)&g_wil_details_RecordSRUMFeatureUsage && (v7 - 100 <= 0x31 || !v7) )
    {
      if ( *(void (__fastcall **)(wil::details *, __int64, __int64))&g_wil_details_RecordSRUMFeatureUsage == wil::details::RecordSRUMFeatureUsage )
      {
        wil::details::RecordSRUMFeatureUsage((wil::details *)0x7E506B, v7, 1LL);
      }
      else
      {
        (*(void (__fastcall **)(__int64, _QWORD, __int64))&g_wil_details_RecordSRUMFeatureUsage)(8278123LL, v7, 1LL);
      }
    }
    if ( v13 && wil::details::g_enabledStateManager && !wil::ProcessShutdownInProgress((wil *)v8) )
    {
      AcquireSRWLockExclusive(&stru_18075DCA0);
      v44 = &stru_18075DCA0;
      if ( !wil::details::g_enabledStateManager || wil::ProcessShutdownInProgress(v15) )
      {
        wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v44);
      }
      else
      {
        v45[0] = 8278123LL;
        v45[1] = a1 + 2;
        wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_18075DCB8, v45, 0x10uLL);
        wil::details::EnsureCoalescedTimer<wil::details::EnabledStateManager>(
          &qword_18075DCA8,
          byte_18075DCB0,
          &wil::details::g_enabledStateManager);
        ReleaseSRWLockExclusive(&stru_18075DCA0);
      }
    }
    v14 = DWORD1(v42);
    if ( !DWORD1(v42) )
    {
      goto LABEL_26;
    }
    v23 = (void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( !g_wil_details_internalRecordFeatureUsage )
    {
      v23 = (void (__fastcall *)(__int64, _QWORD, __int64, _QWORD))g_wil_details_apiRecordFeatureUsage;
      if ( !g_wil_details_apiRecordFeatureUsage )
      {
LABEL_26:
        if ( !(_DWORD)v43 && wil::details::g_enabledStateManager )
        {
          AcquireSRWLockExclusive(&stru_18075DCA0);
          if ( !qword_18075DD00 )
          {
            qword_18075DD00 = 0LL;
            v16 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
            if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
              || (v16 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
            {
              v16(&qword_18075DD00, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
            }
          }
          ReleaseSRWLockExclusive(&stru_18075DCA0);
        }
        if ( (v5 & 0x400) != 0 )
        {
          v34 = v7;
          if ( (v5 & 0x800) != 0 )
          {
            LODWORD(v34) = v7 | 0x80000000;
          }
          wil::details::WilApi_RecordFeatureUsage((wil::details *)0x7E506B, v34, 0LL);
        }
        if ( !(_DWORD)v43 )
        {
          if ( g_wil_details_realtimeFeatureUsageHook )
          {
            LOBYTE(v14) = 3;
            if ( (char *)g_wil_details_realtimeFeatureUsageHook == (char *)wil_StagingConfig_LogStagedFeatureUsage )
            {
              wil_StagingConfig_LogStagedFeatureUsage(0x7E506Bu, v7, v14);
            }
            else
            {
              g_wil_details_realtimeFeatureUsageHook(8278123LL, v7, v14);
            }
          }
          if ( g_wil_details_pfnFeatureLoggingHook )
          {
            LOBYTE(v39) = 0;
            if ( (char *)g_wil_details_pfnFeatureLoggingHook == (char *)wil::details::FeatureLoggingHook )
            {
              wil::details::FeatureLoggingHook(
                (wil::details *)0x7E506B,
                (unsigned __int16 *)&v47,
                0LL,
                (const struct FEATURE_ERROR *)v3,
                (int *)&v49,
                0LL,
                v39,
                1LL);
            }
            else
            {
              g_wil_details_pfnFeatureLoggingHook(8278123LL, &v47, 0LL, v3, &v49, 0LL, 0, 1LL);
            }
          }
        }
        return;
      }
      v14 = DWORD1(v42);
    }
    v23(8278123LL, DWORD2(v42), v14, 0LL);
    goto LABEL_26;
  }
}
