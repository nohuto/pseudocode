/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x18005F0CC
 * Callers:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x18005DB98 (-__private_IsEnabledPreCheck@-$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotifi.c)
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z @ 0x180060210 (-s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z.c)
 *     ?ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@_K@Z @ 0x1802B8878 (-ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATU.c)
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18005FD34 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ??$EnsureCoalescedTimer@VEnabledStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVEnabledStateManager@01@@Z @ 0x18005FEA4 (--$EnsureCoalescedTimer@VEnabledStateManager@details@wil@@@details@wil@@YAXAEAV-$unique_any_t@V-.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x18005FF3C (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ @ 0x18007A42C (--1-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-ReleaseS.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x1800F218C (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180166108 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?RecordSRUMFeatureUsage@details@wil@@YAXIII@Z @ 0x1801860D0 (-RecordSRUMFeatureUsage@details@wil@@YAXIII@Z.c)
 *     wil_StagingConfig_LogStagedFeatureUsage @ 0x1801B2D30 (wil_StagingConfig_LogStagedFeatureUsage.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1805F7010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        volatile signed __int32 *a1,
        unsigned int a2,
        int a3,
        int a4,
        unsigned int a5,
        __int64 a6,
        unsigned int a7,
        char a8)
{
  unsigned int v11; // esi
  wil *v12; // rcx
  int v13; // edx
  signed __int32 v14; // eax
  char v15; // r10
  signed __int32 v16; // r9d
  signed __int32 v17; // ett
  BOOL v18; // edi
  unsigned int v19; // r9d
  __int64 v20; // r8
  wil *v22; // rcx
  void (__fastcall *v23)(__int64 *, __int64 (__fastcall *)(void *), __int64); // rax
  signed __int32 v24; // eax
  char v25; // r11
  unsigned int v26; // ecx
  unsigned int v27; // r8d
  unsigned int v28; // r9d
  signed __int32 v29; // ett
  void (__fastcall *v30)(_QWORD, _QWORD, __int64, _QWORD); // rax
  unsigned int v31; // edx
  unsigned int v32; // edx
  unsigned __int32 v33; // eax
  unsigned __int32 v34; // ett
  int v35; // r9d
  const char *v36; // [rsp+20h] [rbp-50h]
  __int128 v37; // [rsp+30h] [rbp-40h] BYREF
  __int64 v38; // [rsp+40h] [rbp-30h]
  int v39; // [rsp+48h] [rbp-28h]
  RTL_SRWLOCK *v40; // [rsp+50h] [rbp-20h] BYREF
  _DWORD v41[2]; // [rsp+58h] [rbp-18h] BYREF
  volatile signed __int32 *v42; // [rsp+60h] [rbp-10h]

  v39 = a4;
  v37 = 0LL;
  v38 = 0LL;
  v11 = 1;
  if ( a5 )
  {
    if ( a5 == 1 )
      goto LABEL_58;
    if ( a5 == 2 || a5 == 3 )
      goto LABEL_8;
    if ( a5 != 4 )
    {
      if ( a5 != 5 )
      {
        v12 = (wil *)(a5 - 6);
        if ( (unsigned int)v12 <= 1 )
        {
LABEL_8:
          v13 = 0;
          switch ( a5 )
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
          v14 = *a1;
          do
          {
            v15 = v14;
            v12 = (wil *)(v14 | (unsigned int)v13);
            LODWORD(v38) = (_DWORD)v12 == v14;
            v16 = v14 | v13 | 1;
            if ( (_DWORD)v12 == v14 )
              v16 = v14 | v13;
            v17 = v14;
            v14 = _InterlockedCompareExchange(a1, v16, v14);
          }
          while ( v17 != v14 );
          LOBYTE(v12) = (v16 & 1) != 0;
          v18 = ((unsigned __int8)v12 & ((v15 & 1) == 0)) != 0;
          goto LABEL_15;
        }
        v31 = a5 - 320;
        if ( (int)(a5 - 320) >= 64 )
          goto LABEL_51;
        v33 = *((_DWORD *)a1 + 1);
        do
        {
          LODWORD(v38) = (v33 & 0x10) != 0 && ((v33 >> 5) & 0x3F) == v31;
          v12 = (wil *)(v33 ^ ((unsigned __int16)v33 ^ (unsigned __int16)(32 * v31)) & 0x7E0 | 0x10);
          v34 = v33;
          v33 = _InterlockedCompareExchange(a1 + 1, (signed __int32)v12, v33);
        }
        while ( v34 != v33 );
        if ( !(_DWORD)v38 )
LABEL_51:
          *(_QWORD *)((char *)&v37 + 4) = __PAIR64__(a5, a7);
LABEL_52:
        v18 = v37;
        goto LABEL_15;
      }
LABEL_58:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a1, a5, a7, &v37);
      goto LABEL_52;
    }
  }
  v24 = *a1;
  do
  {
    v25 = v24;
    DWORD1(v37) = 0;
    v26 = v24 | 1;
    if ( (((v24 | 1u) >> 14) & 1) != (a5 == 4) )
    {
      if ( ((v26 >> 5) & 0x1FF) != 0 )
      {
        DWORD2(v37) = a5 == 0 ? 4 : 0;
        DWORD1(v37) = (v26 >> 5) & 0x1FF;
        v26 = v24 & 0xFFFFC01E | 1;
      }
      v35 = 0;
      if ( a5 == 4 )
        v35 = 0x4000;
      v26 = v26 & 0xFFFFBFFF | v35;
    }
    v27 = (v26 >> 5) & 0x1FF;
    v28 = v27 + a7;
    if ( v27 + a7 > 0x1FF || v28 < v27 )
    {
      LOWORD(v28) = a7;
      DWORD2(v37) = a5;
      DWORD1(v37) = (v26 >> 5) & 0x1FF;
    }
    v12 = (wil *)(((unsigned __int16)v26 ^ (unsigned __int16)(32 * v28)) & 0x3FE0 ^ v26);
    v29 = v24;
    v24 = _InterlockedCompareExchange(a1, (signed __int32)v12, v24);
  }
  while ( v29 != v24 );
  v18 = (v25 & 1) == 0;
  LODWORD(v38) = 0;
LABEL_15:
  v19 = g_wil_details_RecordSRUMFeatureUsage;
  if ( *(_QWORD *)&g_wil_details_RecordSRUMFeatureUsage && (a5 - 100 <= 0x31 || !a5) )
  {
    if ( *(void (__fastcall **)(wil::details *__hidden, unsigned int, unsigned int, unsigned int))&g_wil_details_RecordSRUMFeatureUsage == wil::details::RecordSRUMFeatureUsage )
      wil::details::RecordSRUMFeatureUsage((wil::details *)a2, a5, a7, g_wil_details_RecordSRUMFeatureUsage);
    else
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))&g_wil_details_RecordSRUMFeatureUsage)(a2, a5, a7);
  }
  if ( v18 && wil::details::g_enabledStateManager && !wil::ProcessShutdownInProgress(v12) )
  {
    AcquireSRWLockExclusive(&stru_180742B90);
    v40 = &stru_180742B90;
    if ( !wil::details::g_enabledStateManager || wil::ProcessShutdownInProgress(v22) )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v40);
    }
    else
    {
      v41[0] = a2;
      v41[1] = 0;
      v42 = a1;
      wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_180742BA8, v41, 0x10uLL);
      wil::details::EnsureCoalescedTimer<wil::details::EnabledStateManager>(
        &unk_180742B98,
        &unk_180742BA0,
        &wil::details::g_enabledStateManager);
      ReleaseSRWLockExclusive(&stru_180742B90);
    }
  }
  v20 = DWORD1(v37);
  if ( DWORD1(v37) )
  {
    v30 = (void (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( !g_wil_details_internalRecordFeatureUsage )
    {
      v30 = (void (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))g_wil_details_apiRecordFeatureUsage;
      if ( !g_wil_details_apiRecordFeatureUsage )
        goto LABEL_20;
      v20 = DWORD1(v37);
    }
    v30(a2, DWORD2(v37), v20, 0LL);
  }
LABEL_20:
  if ( !(_DWORD)v38 && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&stru_180742B90);
    if ( !qword_180742BF0 )
    {
      qword_180742BF0 = 0LL;
      v23 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v23 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        v23(&qword_180742BF0, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
      }
    }
    ReleaseSRWLockExclusive(&stru_180742B90);
  }
  if ( a3 )
  {
    v32 = a5;
    if ( v39 )
      v32 = a5 | 0x80000000;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a2, v32, 0, v19, v36);
  }
  if ( (_DWORD)v38 )
  {
    return 0;
  }
  else if ( g_wil_details_realtimeFeatureUsageHook )
  {
    LOBYTE(v20) = a8;
    if ( g_wil_details_realtimeFeatureUsageHook == wil_StagingConfig_LogStagedFeatureUsage )
      wil_StagingConfig_LogStagedFeatureUsage(a2, a5, v20);
    else
      g_wil_details_realtimeFeatureUsageHook(a2, a5, v20);
  }
  return v11;
}
