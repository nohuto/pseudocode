/*
 * XREFs of ?ReportUsageToServiceDirect@details@wil@@YAHPEAUwil_details_FeatureReportingCache@@IHHW4wil_details_ServiceReportingKind@@I_KE@Z @ 0x18002E3E0
 * Callers:
 *     ?__private_GetVariant@?$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wil@@QEAA?AW4Variant_HSHELL_IAM_Delivery@@W4VariantReportingKind@3@_N@Z @ 0x18002E138 (-__private_GetVariant@-$FeatureImpl@U__WilFeatureTraits_Feature_HSHELL_IAM_Delivery@@@details@wi.c)
 * Callees:
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18001E254 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180070310 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x180070B50 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180070C38 (-WilApi_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800AF06C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     wil_details_FeatureReporting_IncrementOpportunityInCache @ 0x180125F04 (wil_details_FeatureReporting_IncrementOpportunityInCache.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall wil::details::ReportUsageToServiceDirect(
        unsigned __int64 a1,
        unsigned int a2,
        __int64 a3,
        unsigned int a4,
        unsigned int a5,
        __int64 a6,
        __int64 a7,
        unsigned __int8 a8)
{
  unsigned int v8; // r15d
  int v9; // r14d
  volatile signed __int32 *v11; // rsi
  int v12; // edx
  signed __int32 v13; // eax
  signed __int32 v14; // ett
  BOOL v15; // edi
  __int64 v16; // r8
  signed __int32 v18; // eax
  char v19; // di
  unsigned int v20; // ecx
  unsigned int v21; // r8d
  unsigned int v22; // r9d
  signed __int32 v23; // ett
  void (__fastcall *v24)(__int64 *, __int64 (__fastcall *)(void *), __int64); // rax
  void (__fastcall *v25)(_QWORD, _QWORD, __int64, _QWORD); // rax
  unsigned int v26; // edx
  unsigned __int32 v27; // eax
  unsigned __int32 v28; // ett
  int v29; // r8d
  int v30; // r9d
  wil *v31; // rcx
  __int64 v32; // r9
  DWORD LastError; // edi
  PTP_TIMER ThreadpoolTimer; // rax
  unsigned int v35; // edx
  const char *v36; // [rsp+20h] [rbp-40h]
  _DWORD v37[2]; // [rsp+30h] [rbp-30h] BYREF
  volatile signed __int32 *v38; // [rsp+38h] [rbp-28h]
  __int128 v39; // [rsp+40h] [rbp-20h] BYREF
  __int64 v40; // [rsp+50h] [rbp-10h]

  v8 = a4;
  v9 = a3;
  v11 = (volatile signed __int32 *)a1;
  v39 = 0LL;
  v40 = 0LL;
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
      a4 = v13;
      a1 = v13 | (unsigned int)v12;
      LODWORD(v40) = a1 == v13;
      if ( (_DWORD)a1 != v13 )
        a1 = v13 | v12 | 1u;
      v14 = v13;
      v13 = _InterlockedCompareExchange(v11, a1, v13);
    }
    while ( v14 != v13 );
    v15 = (a4 & 1) == 0 && (a1 & 1) != 0;
  }
  else if ( a5 == 4 )
  {
LABEL_20:
    v18 = *(_DWORD *)a1;
    do
    {
      v19 = v18;
      DWORD1(v39) = 0;
      v20 = v18 | 1;
      if ( (((v18 | 1u) >> 14) & 1) != (a5 == 4) )
      {
        if ( ((v20 >> 5) & 0x1FF) != 0 )
        {
          v29 = 0;
          if ( !a5 )
            v29 = 4;
          DWORD2(v39) = v29;
          DWORD1(v39) = (v20 >> 5) & 0x1FF;
          v20 = v18 & 0xFFFFC01E | 1;
        }
        v30 = 0;
        if ( a5 == 4 )
          v30 = 0x4000;
        v20 = v20 & 0xFFFFBFFF | v30;
      }
      v21 = (v20 >> 5) & 0x1FF;
      v22 = v21 + 1;
      if ( v21 + 1 > 0x1FF || v22 < v21 )
      {
        LOWORD(v22) = 1;
        DWORD2(v39) = a5;
        DWORD1(v39) = (v20 >> 5) & 0x1FF;
      }
      a4 = ((unsigned __int16)v20 ^ (unsigned __int16)(32 * v22)) & 0x3FE0;
      a1 = a4 ^ v20;
      v23 = v18;
      v18 = _InterlockedCompareExchange(v11, a1, v18);
    }
    while ( v23 != v18 );
    v15 = (v19 & 1) == 0;
    LODWORD(v40) = 0;
  }
  else
  {
    switch ( a5 )
    {
      case 0u:
        goto LABEL_20;
      case 1u:
      case 5u:
        wil_details_FeatureReporting_IncrementOpportunityInCache(a1, a5, a3, &v39);
        v15 = v39;
        break;
      case 2u:
      case 3u:
      case 6u:
        goto LABEL_2;
      default:
        v26 = a5 - 320;
        if ( (int)(a5 - 320) >= 64 )
          goto LABEL_52;
        v27 = *(_DWORD *)(a1 + 4);
        do
        {
          if ( (v27 & 0x10) == 0 || (LODWORD(v40) = 1, ((v27 >> 5) & 0x3F) != v26) )
            LODWORD(v40) = 0;
          a1 = v27 ^ ((unsigned __int16)v27 ^ (unsigned __int16)(32 * v26)) & 0x7E0 | 0x10;
          v28 = v27;
          v27 = _InterlockedCompareExchange(v11 + 1, a1, v27);
        }
        while ( v28 != v27 );
        if ( (_DWORD)v40 )
        {
          v15 = v39;
        }
        else
        {
LABEL_52:
          DWORD2(v39) = a5;
          DWORD1(v39) = 1;
          v15 = v39;
        }
        break;
    }
  }
  if ( g_wil_details_RecordSRUMFeatureUsage )
  {
    a1 = a5 - 100;
    if ( (unsigned int)a1 <= 0x31 || !a5 )
      g_wil_details_RecordSRUMFeatureUsage(a2, a5, 1LL);
  }
  if ( v15 && wil::details::g_enabledStateManager && !wil::ProcessShutdownInProgress((wil *)a1) )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( !wil::details::g_enabledStateManager || wil::ProcessShutdownInProgress(v31) )
    {
      ReleaseSRWLockExclusive(&SRWLock);
    }
    else
    {
      v37[0] = a2;
      v37[1] = 0;
      v38 = v11;
      wil::details_abi::heap_buffer::push_back((wil::details_abi::heap_buffer *)&unk_1804CC848, v37, 0x10uLL, v32);
      if ( !byte_1804CC840 )
      {
        if ( !qword_1804CC838 )
        {
          LastError = GetLastError();
          ThreadpoolTimer = CreateThreadpoolTimer(
                              _lambda_0374aa0a5d1201b2358c6bce99369c58_::_lambda_invoker_cdecl_,
                              &wil::details::g_enabledStateManager,
                              0LL);
          wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
            &qword_1804CC838,
            ThreadpoolTimer);
          SetLastError(LastError);
        }
        wil::details::EnsureCoalescedTimer_SetTimer(&qword_1804CC838, &byte_1804CC840, 300000LL);
      }
      ReleaseSRWLockExclusive(&SRWLock);
    }
  }
  v16 = DWORD1(v39);
  if ( DWORD1(v39) )
  {
    v25 = (void (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))g_wil_details_internalRecordFeatureUsage;
    if ( !g_wil_details_internalRecordFeatureUsage )
    {
      v25 = (void (__fastcall *)(_QWORD, _QWORD, __int64, _QWORD))g_wil_details_apiRecordFeatureUsage;
      if ( !g_wil_details_apiRecordFeatureUsage )
        goto LABEL_15;
      v16 = DWORD1(v39);
    }
    v25(a2, DWORD2(v39), v16, 0LL);
  }
LABEL_15:
  if ( !(_DWORD)v40 && wil::details::g_enabledStateManager )
  {
    AcquireSRWLockExclusive(&SRWLock);
    if ( !qword_1804CC890 )
    {
      qword_1804CC890 = 0LL;
      v24 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_internalSubscribeFeatureStateChangeNotification;
      if ( g_wil_details_internalSubscribeFeatureStateChangeNotification
        || (v24 = (void (__fastcall *)(__int64 *, __int64 (__fastcall *)(void *), __int64))g_wil_details_apiSubscribeFeatureStateChangeNotification) != 0LL )
      {
        v24(&qword_1804CC890, _lambda_aa194dc0bf891154933407eb98fb868a_::_lambda_invoker_cdecl_, -1LL);
      }
    }
    ReleaseSRWLockExclusive(&SRWLock);
  }
  if ( v9 )
  {
    v35 = a5 | 0x80000000;
    if ( !v8 )
      v35 = a5;
    wil::details::WilApi_RecordFeatureUsage((wil::details *)a2, v35, 0, a4, v36);
  }
  if ( (_DWORD)v40 )
    return 0LL;
  if ( g_wil_details_realtimeFeatureUsageHook )
    g_wil_details_realtimeFeatureUsageHook(a2, a5, a8);
  return 1LL;
}
