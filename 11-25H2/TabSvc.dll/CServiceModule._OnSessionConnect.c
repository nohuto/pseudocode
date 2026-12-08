/*
 * XREFs of ?_OnSessionConnect@CServiceModule@@IEAAXK_N@Z
 * Callers:
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z
 *     ?OnRemoteConnect@CServiceModule@@QEAAXK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z
 *     ?_StopOobeProcesses@CServiceModule@@IEAAXK@Z
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z
 *     ?erase@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA_KAEBK@Z
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     WPP_SF_sd
 */

void __fastcall CServiceModule::_OnSessionConnect(struct _GUID *this, unsigned int a2, unsigned __int8 a3)
{
  DWORD v3; // esi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  struct CPenSession *v9; // rax
  unsigned int v10; // esi
  LPWSTR v11; // rcx
  DWORD *pBytesReturned; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  DWORD v14; // [rsp+50h] [rbp+20h] BYREF
  unsigned int v15; // [rsp+58h] [rbp+28h] BYREF
  LPWSTR ppBuffer; // [rsp+68h] [rbp+38h] BYREF

  v15 = a2;
  v3 = a3;
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl)
    && (unsigned int)dword_18004B1C8 > 5
    && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    v14 = v3;
    LODWORD(ppBuffer) = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v6,
      byte_180044566,
      v7,
      v8,
      (__int64)&ppBuffer,
      (__int64)&v14);
  }
  if ( *(_DWORD *)&this[5].Data2 )
  {
    CServiceModule::_StopOobeProcesses(this, a2);
  }
  if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::erase(
      &this[51].Data1,
      &v15);
    v9 = CServiceModule::EnsurePenSession((CServiceModule *)this, a2);
    if ( v9 )
    {
      *((_BYTE *)v9 + 18) = v3;
    }
    v10 = (*(__int64 (__fastcall **)(struct _GUID *, _QWORD))(*(_QWORD *)&this->Data1 + 176LL))(this, a2);
    if ( v10 != -1 )
    {
LABEL_16:
      CServiceModule::_StartPenProcessesWorker((CServiceModule *)this, a2, v10, 0, (unsigned int)pBytesReturned, 0);
    }
  }
  else
  {
    CServiceModule::_RemovePenProcessesWorker((CServiceModule *)this, 2, 0, a2);
    ppBuffer = 0LL;
    v14 = 0;
    if ( WTSQuerySessionInformationW(0LL, a2, WTSConnectState, &ppBuffer, &v14) )
    {
      v11 = ppBuffer;
      if ( v14 != 4 || !ppBuffer )
      {
        if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
          && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
        {
          LODWORD(pBytesReturned) = v14;
          WPP_SF_sd(
            WPP_GLOBAL_Control->Logger,
            0x73u,
            (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
            "PENSERVICE_CServiceModule::_OnSessionConnect",
            pBytesReturned);
          v11 = ppBuffer;
        }
        WTSFreeMemory(v11);
        wil::details::in1diag3::FailFast_UnexpectedMsg(
          retaddr,
          (void *)0xA3F,
          (__int64)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
          "unexpected return from WTSQuerySessionInformation",
          (const char *)pBytesReturned);
      }
      v10 = *(_DWORD *)ppBuffer;
      WTSFreeMemory(ppBuffer);
      goto LABEL_16;
    }
    if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control->Flags[0] & 4) != 0 )
    {
      LODWORD(pBytesReturned) = GetLastError();
      WPP_SF_sd(
        WPP_GLOBAL_Control->Logger,
        0x74u,
        (__int64)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
        "PENSERVICE_CServiceModule::_OnSessionConnect",
        pBytesReturned);
    }
  }
}
