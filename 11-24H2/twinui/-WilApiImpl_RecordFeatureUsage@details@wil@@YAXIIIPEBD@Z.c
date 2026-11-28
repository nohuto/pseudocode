/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z @ 0x180070030
 * Callers:
 *     <none>
 * Callees:
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18001CB80 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil.c)
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z @ 0x18001E254 (-push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z.c)
 *     ??1last_error_context@wil@@QEAA@XZ @ 0x18001E3D0 (--1last_error_context@wil@@QEAA@XZ.c)
 *     ??0last_error_context@wil@@QEAA@XZ @ 0x18001E428 (--0last_error_context@wil@@QEAA@XZ.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ @ 0x18006FDB4 (--1CAutoSRWExclusiveLock@@QEAA@XZ.c)
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ @ 0x1800702C8 (-FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ.c)
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ @ 0x180070310 (-ProcessShutdownInProgress@wil@@YA_NXZ.c)
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ @ 0x180070348 (-RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ.c)
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z @ 0x180070B50 (-EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV-$unique_any_t@V-$unique_storage@U-$resource_.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800AF06C (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ @ 0x180107350 (-EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ.c)
 *     ??$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z @ 0x18010CCC4 (--$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV-$unique_any_t@V-.c)
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z @ 0x18011CCB0 (-RecordUsage@-$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_.c)
 *     wil_RtlStagingConfig_RecordFeatureUsage @ 0x18011DF48 (wil_RtlStagingConfig_RecordFeatureUsage.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, unsigned int a2, unsigned int a3)
{
  unsigned int v4; // ebp
  unsigned int v5; // ebx
  __int16 v6; // bx
  PSRWLOCK v7; // rdi
  int v8; // eax
  wil *v9; // rcx
  char Ptr; // bl
  __int64 v11; // r9
  PTP_TIMER ThreadpoolTimer; // rax
  unsigned int v13; // [rsp+20h] [rbp-38h] BYREF
  __int16 v14; // [rsp+24h] [rbp-34h]
  __int16 v15; // [rsp+26h] [rbp-32h]
  unsigned int v16; // [rsp+28h] [rbp-30h]
  RTL_SRWLOCK *v17[5]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (unsigned int)this;
  v5 = a2 & 0x7FFFFFFF;
  if ( !(_DWORD)this && !a3 && !v5 )
  {
    wil::details::FeatureStateManager::FlushUsage((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager);
    return;
  }
  if ( (a2 & 0x40000000) != 0 )
  {
    v6 = a2;
    if ( wil::details::g_featureStateManager && !wil::ProcessShutdownInProgress(this) )
    {
      wil::AcquireSRWLockExclusive(v17, &stru_1804C7500);
      v15 = 0;
      v13 = v4;
      v14 = v6;
      v16 = a3;
      wil::details_abi::heap_buffer::push_back(
        (wil::details_abi::heap_buffer *)((char *)&xmmword_1804C75B8 + 8),
        &v13,
        0xCuLL,
        v11);
      if ( !byte_1804C7518 )
      {
        if ( !qword_1804C7510 )
        {
          wil::last_error_context::last_error_context((wil::last_error_context *)&v13);
          ThreadpoolTimer = CreateThreadpoolTimer(
                              _lambda_5035b992506f4af81a770c5842624510_::_lambda_invoker_cdecl_,
                              &wil::details::g_featureStateManager,
                              0LL);
          wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
            &qword_1804C7510,
            ThreadpoolTimer);
          wil::last_error_context::~last_error_context((wil::last_error_context *)&v13);
        }
        wil::details::EnsureCoalescedTimer_SetTimer(&qword_1804C7510, &byte_1804C7518, 5000LL);
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v17);
    }
    return;
  }
  if ( !a3 && v5 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage(this, v5, a2 >> 31);
    return;
  }
  if ( wil::details::g_featureStateManager
    && wil::details::FeatureStateManager::EnsureStateData((wil::details::FeatureStateManager *)&wil::details::g_featureStateManager) )
  {
    v7 = qword_1804C74F0;
    if ( v5 == 254 )
    {
      wil::details_abi::FeatureStateData::RecordUsage(qword_1804C74F0);
LABEL_17:
      if ( !wil::ProcessShutdownInProgress(v9) )
      {
        AcquireSRWLockExclusive(&stru_1804C74F8);
        wil::details::EnsureCoalescedTimer<wil::details::FeatureStateManager>(
          &unk_1804C7508,
          &unk_1804C7519,
          &wil::details::g_featureStateManager);
        ReleaseSRWLockExclusive(&stru_1804C74F8);
      }
      return;
    }
    if ( v5 <= 0xC7 || v5 - 256 <= 0xFF )
    {
      AcquireSRWLockExclusive(qword_1804C74F0);
      if ( v5 <= 7 && (v8 = 204, _bittest(&v8, v5)) || v5 - 256 <= 0x7F )
      {
        wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,0>::RecordUsage(
          (wil::details_abi::RawUsageIndex *)&v7[1],
          v5,
          v4);
        Ptr = (char)v7[8].Ptr;
      }
      else
      {
        Ptr = wil::details_abi::UsageIndex<enum wil_details_ServiceReportingKind,unsigned int,2>::RecordUsage(
                &v7[9],
                v5,
                v4,
                a3);
      }
      if ( v7 )
        ReleaseSRWLockExclusive(v7);
      if ( Ptr )
        goto LABEL_17;
    }
  }
}
