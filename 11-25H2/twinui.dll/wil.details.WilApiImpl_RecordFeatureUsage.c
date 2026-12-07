/*
 * XREFs of ?WilApiImpl_RecordFeatureUsage@details@wil@@YAXIIIPEBD@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??$EnsureCoalescedTimer@VFeatureStateManager@details@wil@@@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@AEA_NPEAVFeatureStateManager@01@@Z
 *     ??0last_error_context@wil@@QEAA@XZ
 *     ??1CAutoSRWExclusiveLock@@QEAA@XZ
 *     ??1last_error_context@wil@@QEAA@XZ
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z
 *     ?EnsureCoalescedTimer_SetTimer@details@wil@@YAXAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@AEA_N_J@Z
 *     ?EnsureStateData@FeatureStateManager@details@wil@@AEAA_NXZ
 *     ?FlushUsage@FeatureStateManager@details@wil@@QEAAXXZ
 *     ?ProcessShutdownInProgress@wil@@YA_NXZ
 *     ?push_back@heap_buffer@details_abi@wil@@QEAA_NPEBX_K@Z
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$01@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z
 *     ?RecordUsage@?$UsageIndex@W4wil_details_ServiceReportingKind@@I$0A@@details_abi@wil@@QEAA_NW4wil_details_ServiceReportingKind@@II@Z
 *     ?RecordUsage@FeatureStateData@details_abi@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     wil_RtlStagingConfig_RecordFeatureUsage
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::WilApiImpl_RecordFeatureUsage(wil::details *this, unsigned int a2, unsigned int a3)
{
  int v4; // ebp
  unsigned int v5; // ebx
  __int16 v6; // bx
  PSRWLOCK v7; // rdi
  int v8; // eax
  wil *v9; // rcx
  char Ptr; // bl
  _TP_TIMER *ThreadpoolTimer; // rax
  int v12; // [rsp+20h] [rbp-38h] BYREF
  __int16 v13; // [rsp+24h] [rbp-34h]
  __int16 v14; // [rsp+26h] [rbp-32h]
  unsigned int v15; // [rsp+28h] [rbp-30h]
  RTL_SRWLOCK *v16[5]; // [rsp+30h] [rbp-28h] BYREF

  v4 = (int)this;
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
      wil::AcquireSRWLockExclusive(v16, &stru_1804C8500);
      v14 = 0;
      v12 = v4;
      v13 = v6;
      v15 = a3;
      wil::details_abi::heap_buffer::push_back(
        (wil::details_abi::heap_buffer *)((char *)&xmmword_1804C85B8 + 8),
        &v12,
        0xCuLL);
      if ( !byte_1804C8518 )
      {
        if ( !qword_1804C8510 )
        {
          wil::last_error_context::last_error_context((wil::last_error_context *)&v12);
          ThreadpoolTimer = CreateThreadpoolTimer(
                              _lambda_5035b992506f4af81a770c5842624510_::_lambda_invoker_cdecl_,
                              &wil::details::g_featureStateManager,
                              0LL);
          wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
            (_TP_TIMER **)&qword_1804C8510,
            ThreadpoolTimer);
          wil::last_error_context::~last_error_context((wil::last_error_context *)&v12);
        }
        wil::details::EnsureCoalescedTimer_SetTimer((_TP_TIMER **)&qword_1804C8510, &byte_1804C8518, 5000LL);
      }
      CAutoSRWExclusiveLock::~CAutoSRWExclusiveLock(v16);
    }
    return;
  }
  if ( !a3 && v5 != 254 )
  {
    wil_RtlStagingConfig_RecordFeatureUsage((int)this, a2, a2 >> 31);
    return;
  }
  if ( wil::details::g_featureStateManager
    && wil::details::FeatureStateManager::EnsureStateData((RTL_SRWLOCK *)&wil::details::g_featureStateManager) )
  {
    v7 = qword_1804C84F0;
    if ( v5 == 254 )
    {
      wil::details_abi::FeatureStateData::RecordUsage(qword_1804C84F0);
LABEL_17:
      if ( !wil::ProcessShutdownInProgress(v9) )
      {
        AcquireSRWLockExclusive(&stru_1804C84F8);
        wil::details::EnsureCoalescedTimer<wil::details::FeatureStateManager>(
          &qword_1804C8508,
          byte_1804C8519,
          &wil::details::g_featureStateManager);
        ReleaseSRWLockExclusive(&stru_1804C84F8);
      }
      return;
    }
    if ( v5 <= 0xC7 || v5 - 256 <= 0xFF )
    {
      AcquireSRWLockExclusive(qword_1804C84F0);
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
                (DirectUI **)&v7[9],
                v5,
                v4,
                a3);
      }
      if ( v7 )
      {
        ReleaseSRWLockExclusive(v7);
      }
      if ( Ptr )
      {
        goto LABEL_17;
      }
    }
  }
}
