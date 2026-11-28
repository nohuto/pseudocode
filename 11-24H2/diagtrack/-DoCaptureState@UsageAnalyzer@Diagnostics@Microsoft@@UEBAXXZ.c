/*
 * XREFs of ?DoCaptureState@UsageAnalyzer@Diagnostics@Microsoft@@UEBAXXZ @ 0x1802F9760
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z @ 0x180025F94 (--$Write@$$V@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESC.c)
 *     ??0_Mutex_base@std@@QEAA@H@Z @ 0x18002A68C (--0_Mutex_base@std@@QEAA@H@Z.c)
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x1800A80B0 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     atexit @ 0x18019A6B0 (atexit.c)
 *     _Init_thread_footer @ 0x18019DA08 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x18019DA70 (_Init_thread_header.c)
 *     ?LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802F9AE4 (-LogAsimovReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?LogDerivedEventStatsToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802F9F34 (-LogDerivedEventStatsToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?LogEtwEventProcessingStatsToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802FAA7C (-LogEtwEventProcessingStatsToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 *     ?LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ @ 0x1802FAE78 (-LogScenarioReportToEtw@UsageAnalyzer@Diagnostics@Microsoft@@AEBAXXZ.c)
 */

void __fastcall Microsoft::Diagnostics::UsageAnalyzer::DoCaptureState(Microsoft::Diagnostics::UsageAnalyzer *this)
{
  Microsoft::Diagnostics::UsageAnalyzer *v2; // rbx

  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 0x80000LL) )
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      (__int64)&dword_180466348,
      byte_180410632);
  v2 = (Microsoft::Diagnostics::UsageAnalyzer *)((char *)this - 160);
  Microsoft::Diagnostics::UsageAnalyzer::LogEtwEventProcessingStatsToEtw((Microsoft::Diagnostics::UsageAnalyzer *)((char *)this - 160));
  if ( *((_BYTE *)this + 352)
    && (unsigned int)dword_180466348 > 4
    && tlgKeywordOn((__int64)&dword_180466348, 0x400000000LL) )
  {
    if ( dword_180478EB0 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                     + 16LL) )
    {
      Init_thread_header(&dword_180478EB0);
      if ( dword_180478EB0 == -1 )
      {
        std::_Mutex_base::_Mutex_base((struct _Mtx_internal_imp_t *)&unk_180478EB8, 0);
        atexit(Microsoft::Diagnostics::UsageAnalyzer::DoCaptureState_::_2_::_dynamic_atexit_destructor_for__etwSequenceMutex__);
        Init_thread_footer(&dword_180478EB0);
      }
    }
    std::_Mutex_base::lock((std::_Mutex_base *)&unk_180478EB8);
    Microsoft::Diagnostics::UsageAnalyzer::LogAsimovReportToEtw(v2);
    Microsoft::Diagnostics::UsageAnalyzer::LogScenarioReportToEtw(v2);
    Microsoft::Diagnostics::UsageAnalyzer::LogDerivedEventStatsToEtw(v2);
    _Mtx_unlock((_Mtx_t)&unk_180478EB8);
  }
  Microsoft::Diagnostics::UsageAnalyzer::DoCaptureState_::_2_::_lambda_1_::operator()();
}
