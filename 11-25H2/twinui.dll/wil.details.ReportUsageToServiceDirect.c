/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z
 * Callers:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA?AW4Variant_HSHELL_IAM_Delivery@@W4VariantReportingKind@3@_N@Z
 * Callees:
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     wil_details_FeatureReporting_IncrementOpportunityInCache
 */

// Hidden C++ exception states: #wind=1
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
  BOOL v16; // edi
  __int64 v17; // r8
  signed __int32 v19; // eax
  char v20; // di
  unsigned int v21; // ecx
  unsigned int v22; // r8d
  unsigned int v23; // r9d
  signed __int32 v24; // ett
  void (__fastcall *v25)(__int64 *, __int64 (__fastcall *)(void *), __int64); // rax
  void (__fastcall *v26)(_QWORD, _QWORD, __int64, _QWORD); // rax
  unsigned int v27; // edx
  unsigned __int32 v28; // eax
  unsigned __int32 v29; // ett
  int v30; // r8d
  int v31; // r9d
  wil *v32; // rcx
  DWORD LastError; // edi
  _TP_TIMER *ThreadpoolTimer; // rax
  __int64 v35; // rdx
  _DWORD v36[2]; // [rsp+30h] [rbp-30h] BYREF
  volatile signed __int32 *v37; // [rsp+38h] [rbp-28h]
  __int128 v38; // [rsp+40h] [rbp-20h] BYREF
  __int64 v39; // [rsp+50h] [rbp-10h]

  v9 = a3;
  v11 = (volatile signed __int32 *)a1;
  v38 = 0LL;
  v39 = 0LL;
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
      LODWORD(v39) = a1 == v13;
      if ( (_DWORD)a1 != v13 )
      {
        a1 = v13 | v12 | 1u;
      }
      v15 = v13;
      v13 = _InterlockedCompareExchange(v11, a1, v13);
    }
    while ( v15 != v13 );
    v16 = (v14 & 1) == 0 && (a1 & 1) != 0;
  }
  else if ( a5 == 4 )
  {
LABEL_20:
    v19 = *(_DWORD *)a1;
    do
    {
      v20 = v19;
      DWORD1(v38) = 0;
      v21 = v19 | 1;
      if ( (((v19 | 1u) >> 14) & 1) != (a5 == 4) )
      {
        if ( ((v21 >> 5) & 0x1FF) != 0 )
        {
          v30 = 0;
          if ( !a5 )
          {
            v30 = 4;
          }
          DWORD2(v38) = v30;
          DWORD1(v38) = (v21 >> 5) & 0x1FF;
          v21 = v19 & 0xFFFFC01E | 1;
        }
        v31 = 0;
        if ( a5 == 4 )
        {
          v31 = 0x4000;
        }
        v21 = v21 & 0xFFFFBFFF | v31;
      }
      v22 = (v21 >> 5) & 0x1FF;
      v23 = v22 + 1;
      if ( v22 + 1 > 0x1FF || v23 < v22 )
      {
        LOWORD(v23) = 1;
        DWORD2(v38) = a5;
        DWORD1(v38) = (v21 >> 5) & 0x1FF;
      }
      a1 = ((unsigned __int16)v21 ^ (unsigned __int16)(32 * v23)) & 0x3FE0 ^ v21;
      v24 = v19;
      v19 = _InterlockedCompareExchange(v11, a1, v19);
    }
    while ( v24 != v19 );
    v16 = (v20 & 1) == 0;
    LODWORD(v39) = 0;
  }
  else
  {
    switch ( a5 )
    {
      case 0u:
        goto LABEL_20;
      case 1u:
      case 5u:
        wil_details_FeatureReporting_IncrementOpportunityInCache((volatile signed __int32 *)a1, a5, a3, &v38);
        v16 = v38;
        break;
      case 2u:
      case 3u:
      case 6u:
        goto LABEL_2;
      default:
        v27 = a5 - 320;
        if ( (int)(a5 - 320) >= 64 )
        {
          goto LABEL_52;
        }
        v28 = *(_DWORD *)(a1 + 4);
        do
        {
          if ( (v28 & 0x10) == 0 || (LODWORD(v39) = 1, ((v28 >> 5) & 0x3F) != v27) )
          {
            LODWORD(v39) = 0;
          }
          a1 = v28 ^ ((unsigned __int16)v28 ^ (unsigned __int16)(32 * v27)) & 0x7E0 | 0x10;
          v29 = v28;
          v28 = _InterlockedCompareExchange(v11 + 1, a1, v28);
        }
        while ( v29 != v28 );
        if ( (_DWORD)v39 )
        {
          v16 = v38;
        }
        else
        {
LABEL_52:
          DWORD2(v38) = a5;
          DWORD1(v38) = 1;
          v16 = v38;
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
    if ( !wil::details::g_enabledStateManager || wil::ProcessShutdownInProgress(v32) )
    {
      ReleaseSRWLockExclusive(&SRWLock);
    }
    else
    {
      v36[0] = a2;
      v36[1] = 0;
      v37 = v11;
      wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_1804CD848, v36, 0x10uLL);
      if ( !byte_1804CD840 )
      {
        if ( !qword_1804CD838 )
        {
          LastError = GetLastError();
          ThreadpoolTimer = CreateThreadpoolTimer(
                              _lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_,
                              &wil::details::g_enabledStateManager,
                              0LL);
          wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
            (_TP_TIMER **)&qword_1804CD838,
            ThreadpoolTimer);
          SetLastError(LastError);
        }
        wil::details::EnsureCoalescedTimer_SetTimer((_TP_TIMER **)&qword_1804CD838, &byte_1804CD840, 300000LL);
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
  }
  v17 = DWORD1(v38);
  if ( DWORD1(v38) )
  {
    v26 = (void (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( !g_wil_details_internalRecordFeatureUsage )
    {
      v26 = (void (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))g_wil_details_apiRecordFeatureUsage;
      if ( !g_wil_details_apiRecordFeatureUsage )
      {
        goto LABEL_15;
      }
      v17 = DWORD1(v38);
    }
    v26(a2, DWORD2(v38), v17, 0LL);
  }
LABEL_15:
  if ( !(_DWORD)v39 && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( !qword_1804CD890 )
    {
      qword_1804CD890 = 0LL;
      v25 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v25 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        v25(&qword_1804CD890, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
      }
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
  if ( v9 )
  {
    v35 = a5;
    LODWORD(v35) = a5 | 0x80000000;
    if ( !a4 )
    {
      v35 = a5;
    }
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a2, v35, 0LL);
  }
  if ( (_DWORD)v39 )
  {
    return 0LL;
  }
  if ( g_wil_details_realtimeFeatureUsageHook )
  {
    g_wil_details_realtimeFeatureUsageHook(a2, a5, a8);
  }
  return 1LL;
}
