/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 * Callers:
 *     ?__private_IsEnabledPreCheck@?$FeatureImpl@U__WilFeatureTraits_Feature_UnsupportedHardwareNotification@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?ReportVariantUsageToService@details@wil@@YAXPEAUwil_details_FeatureReportingCache@@IHHPEBUFEATURE_LOGGED_TRAITS@@HEIW4wil_VariantReportingKind@@_K@Z
 *     ?s_DesktopBuildPaint@CDesktopWatermark@@CAXPEAUHDC__@@PEBUtagRECT@@PEAUHFONT__@@_N@Z
 * Callees:
 *     ??$EnsureCoalescedTimer@VEnabledStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVEnabledStateManager@01@@Z
 *     ??1?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@QEAA@XZ
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     ?RecordSRUMFeatureUsage@details@wil@@YAXIII@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 *     wil_StagingConfig_LogStagedFeatureUsage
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
  __int64 v19; // r8
  wil *v21; // rcx
  void (__fastcall *v22)(__int64 *, __int64 (__fastcall *)(void *), __int64); // rax
  signed __int32 v23; // eax
  char v24; // r11
  unsigned int v25; // ecx
  unsigned int v26; // r8d
  unsigned int v27; // r9d
  signed __int32 v28; // ett
  void (__fastcall *v29)(_QWORD, _QWORD, __int64, _QWORD); // rax
  unsigned int v30; // edx
  __int64 v31; // rdx
  unsigned __int32 v32; // eax
  unsigned __int32 v33; // ett
  int v34; // r9d
  __int128 v35; // [rsp+30h] [rbp-40h] BYREF
  __int64 v36; // [rsp+40h] [rbp-30h]
  int v37; // [rsp+48h] [rbp-28h]
  RTL_SRWLOCK *v38; // [rsp+50h] [rbp-20h] BYREF
  _DWORD v39[2]; // [rsp+58h] [rbp-18h] BYREF
  volatile signed __int32 *v40; // [rsp+60h] [rbp-10h]

  v37 = a4;
  v35 = 0LL;
  v36 = 0LL;
  v11 = 1;
  if ( a5 )
  {
    if ( a5 == 1 )
    {
      goto LABEL_58;
    }
    if ( a5 == 2 || a5 == 3 )
    {
      goto LABEL_8;
    }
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
            LODWORD(v36) = (_DWORD)v12 == v14;
            v16 = v14 | v13 | 1;
            if ( (_DWORD)v12 == v14 )
            {
              v16 = v14 | v13;
            }
            v17 = v14;
            v14 = _InterlockedCompareExchange(a1, v16, v14);
          }
          while ( v17 != v14 );
          LOBYTE(v12) = (v16 & 1) != 0;
          v18 = ((unsigned __int8)v12 & ((v15 & 1) == 0)) != 0;
          goto LABEL_15;
        }
        v30 = a5 - 320;
        if ( (int)(a5 - 320) >= 64 )
        {
          goto LABEL_51;
        }
        v32 = *((_DWORD *)a1 + 1);
        do
        {
          LODWORD(v36) = (v32 & 0x10) != 0 && ((v32 >> 5) & 0x3F) == v30;
          v12 = (wil *)(v32 ^ ((unsigned __int16)v32 ^ (unsigned __int16)(32 * v30)) & 0x7E0 | 0x10);
          v33 = v32;
          v32 = _InterlockedCompareExchange(a1 + 1, (signed __int32)v12, v32);
        }
        while ( v33 != v32 );
        if ( !(_DWORD)v36 )
        {
LABEL_51:
          *(_QWORD *)((char *)&v35 + 4) = __PAIR64__(a5, a7);
        }
LABEL_52:
        v18 = v35;
        goto LABEL_15;
      }
LABEL_58:
      wil_details_FeatureReporting_IncrementOpportunityInCache(a1, a5, a7, &v35);
      goto LABEL_52;
    }
  }
  v23 = *a1;
  do
  {
    v24 = v23;
    DWORD1(v35) = 0;
    v25 = v23 | 1;
    if ( (((v23 | 1u) >> 14) & 1) != (a5 == 4) )
    {
      if ( ((v25 >> 5) & 0x1FF) != 0 )
      {
        DWORD2(v35) = a5 == 0 ? 4 : 0;
        DWORD1(v35) = (v25 >> 5) & 0x1FF;
        v25 = v23 & 0xFFFFC01E | 1;
      }
      v34 = 0;
      if ( a5 == 4 )
      {
        v34 = 0x4000;
      }
      v25 = v25 & 0xFFFFBFFF | v34;
    }
    v26 = (v25 >> 5) & 0x1FF;
    v27 = v26 + a7;
    if ( v26 + a7 > 0x1FF || v27 < v26 )
    {
      LOWORD(v27) = a7;
      DWORD2(v35) = a5;
      DWORD1(v35) = (v25 >> 5) & 0x1FF;
    }
    v12 = (wil *)(((unsigned __int16)v25 ^ (unsigned __int16)(32 * v27)) & 0x3FE0 ^ v25);
    v28 = v23;
    v23 = _InterlockedCompareExchange(a1, (signed __int32)v12, v23);
  }
  while ( v28 != v23 );
  v18 = (v24 & 1) == 0;
  LODWORD(v36) = 0;
LABEL_15:
  if ( *(_QWORD *)&g_wil_details_RecordSRUMFeatureUsage && (a5 - 100 <= 0x31 || !a5) )
  {
    if ( *(void (__fastcall **)(wil::details *, __int64, __int64))&g_wil_details_RecordSRUMFeatureUsage == wil::details::RecordSRUMFeatureUsage )
    {
      wil::details::RecordSRUMFeatureUsage((wil::details *)a2, a5, a7);
    }
    else
    {
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))&g_wil_details_RecordSRUMFeatureUsage)(a2, a5, a7);
    }
  }
  if ( v18 && wil::details::g_enabledStateManager && !wil::ProcessShutdownInProgress(v12) )
  {
    AcquireSRWLockExclusive(&stru_180742B90);
    v38 = &stru_180742B90;
    if ( !wil::details::g_enabledStateManager || wil::ProcessShutdownInProgress(v21) )
    {
      wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>::~unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void ReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,1>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>>(&v38);
    }
    else
    {
      v39[0] = a2;
      v39[1] = 0;
      v40 = a1;
      wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_180742BA8, v39, 0x10uLL);
      wil::details::EnsureCoalescedTimer<wil::details::EnabledStateManager>(
        &qword_180742B98,
        byte_180742BA0,
        &wil::details::g_enabledStateManager);
      ReleaseSRWLockExclusive(&stru_180742B90);
    }
  }
  v19 = DWORD1(v35);
  if ( DWORD1(v35) )
  {
    v29 = (void (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( !g_wil_details_internalRecordFeatureUsage )
    {
      v29 = (void (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))g_wil_details_apiRecordFeatureUsage;
      if ( !g_wil_details_apiRecordFeatureUsage )
      {
        goto LABEL_20;
      }
      v19 = DWORD1(v35);
    }
    v29(a2, DWORD2(v35), v19, 0LL);
  }
LABEL_20:
  if ( !(_DWORD)v36 && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&stru_180742B90);
    if ( !qword_180742BF0 )
    {
      qword_180742BF0 = 0LL;
      v22 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v22 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        v22(&qword_180742BF0, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
      }
    }
    ReleaseSRWLockExclusive(&stru_180742B90);
  }
  if ( a3 )
  {
    v31 = a5;
    if ( v37 )
    {
      LODWORD(v31) = a5 | 0x80000000;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a2, v31, 0LL);
  }
  if ( (_DWORD)v36 )
  {
    return 0;
  }
  else if ( g_wil_details_realtimeFeatureUsageHook )
  {
    LOBYTE(v19) = a8;
    if ( (char *)g_wil_details_realtimeFeatureUsageHook == (char *)wil_StagingConfig_LogStagedFeatureUsage )
    {
      wil_StagingConfig_LogStagedFeatureUsage(a2, a5, v19);
    }
    else
    {
      g_wil_details_realtimeFeatureUsageHook(a2, a5, v19);
    }
  }
  return v11;
}
