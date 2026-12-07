/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 * Callers:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_TabThumbnailsRefreshedOnDemand@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_UseNewSearchAndCortanaApps@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_WindowManagementInProc@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_GuidedSnapAssistContinuity@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?ReportVariantUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_AutoGamePowerProfile@@@details@wil@@QEAAX_NW4Variant_AutoGamePowerProfile@@W4VariantReportingKind@3@_K@Z
 *     ?ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@_K@Z
 * Callees:
 *     ??$EnsureCoalescedTimer@VEnabledStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVEnabledStateManager@01@@Z
 *     ?ensure@heap_buffer@details_abi@wil@@QEAA_N_K@Z
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _invalid_parameter_noinfo
 *     memset_0
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_StagingConfig_LogStagedFeatureUsage
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        __int64 a1,
        unsigned int a2,
        __int64 a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        unsigned __int8 a8)
{
  int v9; // r14d
  volatile signed __int32 *v11; // rsi
  int v12; // edx
  signed __int32 v13; // eax
  char v14; // r9
  signed __int32 v15; // ett
  unsigned int v16; // edi
  wil *v18; // rcx
  signed __int32 v19; // eax
  char v20; // di
  unsigned int v21; // ecx
  unsigned int v22; // r8d
  unsigned int v23; // r9d
  signed __int32 v24; // ett
  __int64 v25; // rdx
  __int64 v26; // rcx
  size_t v27; // r8
  __int64 v28; // rdx
  void (__fastcall *v29)(_QWORD, __int64, _QWORD, _QWORD); // rax
  unsigned int v30; // edx
  unsigned __int32 v31; // eax
  unsigned __int32 v32; // ett
  unsigned int v33; // r8d
  int v34; // r9d
  void (__fastcall *v35)(__int64 *, __int64 (__fastcall *)(void *), __int64); // rax
  __int128 v36; // [rsp+30h] [rbp-30h]
  unsigned int v37[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v38; // [rsp+50h] [rbp-10h]

  v9 = a3;
  v11 = (volatile signed __int32 *)a1;
  *(_OWORD *)v37 = 0LL;
  v38 = 0LL;
  if ( a5 == 7 )
  {
LABEL_2:
    v12 = 0;
    switch ( a5 )
    {
      case 2u:
        v12 = 2;
        break;
      case 3u:
        v12 = 8;
        break;
      case 6u:
        v12 = 4;
        break;
      case 7u:
        v12 = 16;
        break;
    }
    v13 = *(_DWORD *)a1;
    do
    {
      v14 = v13;
      a1 = v13 | (unsigned int)v12;
      LODWORD(v38) = a1 == v13;
      if ( (_DWORD)a1 != v13 )
      {
        a1 = v13 | v12 | 1u;
      }
      v15 = v13;
      v13 = _InterlockedCompareExchange(v11, a1, v13);
    }
    while ( v15 != v13 );
    LOBYTE(a1) = (a1 & 1) != 0;
    v16 = ((unsigned __int8)a1 & ((v14 & 1) == 0)) != 0;
  }
  else if ( a5 == 4 )
  {
LABEL_25:
    v19 = *(_DWORD *)a1;
    do
    {
      v20 = v19;
      v37[1] = 0;
      v21 = v19 | 1;
      if ( (((v19 | 1u) >> 14) & 1) != (a5 == 4) )
      {
        if ( ((v21 >> 5) & 0x1FF) != 0 )
        {
          v33 = 0;
          if ( !a5 )
          {
            v33 = 4;
          }
          v37[2] = v33;
          v37[1] = (v21 >> 5) & 0x1FF;
          v21 = v19 & 0xFFFFC01E | 1;
        }
        v34 = 0;
        if ( a5 == 4 )
        {
          v34 = 0x4000;
        }
        v21 = v21 & 0xFFFFBFFF | v34;
      }
      v22 = (v21 >> 5) & 0x1FF;
      v23 = v22 + 1;
      if ( v22 + 1 > 0x1FF || v23 < v22 )
      {
        LOWORD(v23) = 1;
        v37[2] = a5;
        v37[1] = (v21 >> 5) & 0x1FF;
      }
      a1 = ((unsigned __int16)v21 ^ (unsigned __int16)(32 * v23)) & 0x3FE0 ^ v21;
      v24 = v19;
      v19 = _InterlockedCompareExchange(v11, a1, v19);
    }
    while ( v24 != v19 );
    v16 = (v20 & 1) == 0;
    LODWORD(v38) = 0;
  }
  else
  {
    switch ( a5 )
    {
      case 0u:
        goto LABEL_25;
      case 1u:
      case 5u:
        wil_details_FeatureReporting_IncrementOpportunityInCache((volatile signed __int32 *)a1, a5, a3, v37);
        v16 = v37[0];
        break;
      case 2u:
      case 3u:
      case 6u:
        goto LABEL_2;
      default:
        v30 = a5 - 320;
        if ( (int)(a5 - 320) >= 64 )
        {
          goto LABEL_65;
        }
        v31 = *(_DWORD *)(a1 + 4);
        do
        {
          if ( (v31 & 0x10) == 0 || (LODWORD(v38) = 1, ((v31 >> 5) & 0x3F) != v30) )
          {
            LODWORD(v38) = 0;
          }
          a1 = v31 ^ ((unsigned __int16)v31 ^ (unsigned __int16)(32 * v30)) & 0x7E0 | 0x10;
          v32 = v31;
          v31 = _InterlockedCompareExchange(v11 + 1, a1, v31);
        }
        while ( v32 != v31 );
        if ( (_DWORD)v38 )
        {
          v16 = v37[0];
        }
        else
        {
LABEL_65:
          v37[2] = a5;
          v37[1] = 1;
          v16 = v37[0];
        }
        break;
    }
  }
  if ( g_wil_details_RecordSRUMFeatureUsage )
  {
    a1 = a5 - 100;
    if ( (unsigned int)a1 <= 0x31 || !a5 )
    {
      g_wil_details_RecordSRUMFeatureUsage(a2, a5, 1LL);
    }
  }
  if ( v16 && wil::details::g_enabledStateManager && !wil::ProcessShutdownInProgress((wil *)a1) )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( !wil::details::g_enabledStateManager || wil::ProcessShutdownInProgress(v18) )
    {
      goto LABEL_23;
    }
    *(_QWORD *)&v36 = a2;
    *((_QWORD *)&v36 + 1) = v11;
    if ( !wil::details_abi::heap_buffer::ensure((wil::details_abi::heap_buffer *)&unk_1809432F8, 0x10uLL) )
    {
LABEL_42:
      wil::details::EnsureCoalescedTimer<wil::details::EnabledStateManager>(
        &qword_1809432E8,
        &byte_1809432F0,
        &wil::details::g_enabledStateManager);
LABEL_23:
      ReleaseSRWLockExclusive(&SRWLock);
      goto LABEL_15;
    }
    v27 = 0LL;
    if ( (unsigned __int64)qword_180943300 < qword_180943308 )
    {
      v27 = qword_180943308 - (_QWORD)qword_180943300;
    }
    if ( qword_180943300 )
    {
      if ( v27 >= 0x10 )
      {
        *(_OWORD *)qword_180943300 = v36;
        goto LABEL_41;
      }
      memset_0(qword_180943300, 0, v27);
      *(_DWORD *)_o__errno() = 34;
    }
    else
    {
      *(_DWORD *)_o__errno(v26, v25, v27) = 22;
    }
    invalid_parameter_noinfo();
LABEL_41:
    qword_180943300 = (char *)qword_180943300 + 16;
    goto LABEL_42;
  }
LABEL_15:
  if ( v37[1] )
  {
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a2, v37[2], v37[1]);
  }
  if ( !(_DWORD)v38 && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( !qword_180943340 )
    {
      qword_180943340 = 0LL;
      v35 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v35 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        v35(&qword_180943340, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
      }
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
  if ( v9 )
  {
    v28 = a5;
    LODWORD(v28) = a5 | 0x80000000;
    if ( !a4 )
    {
      v28 = a5;
    }
    v29 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( g_wil_details_internalRecordFeatureUsage
      || (v29 = (void (__fastcall *)(_QWORD, __int64, _QWORD, _QWORD))g_wil_details_apiRecordFeatureUsage) != 0LL )
    {
      v29(a2, v28, 0LL, 0LL);
    }
  }
  if ( (_DWORD)v38 )
  {
    return 0LL;
  }
  if ( g_wil_details_realtimeFeatureUsageHook )
  {
    if ( (char *)g_wil_details_realtimeFeatureUsageHook == (char *)wil_StagingConfig_LogStagedFeatureUsage )
    {
      wil_StagingConfig_LogStagedFeatureUsage(a2, a5, a8);
    }
    else
    {
      g_wil_details_realtimeFeatureUsageHook(a2, a5, a8);
    }
  }
  return 1LL;
}
