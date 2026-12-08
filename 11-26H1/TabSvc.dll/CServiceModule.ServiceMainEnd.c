/*
 * XREFs of ?ServiceMainEnd@CServiceModule@@QEAAXXZ
 * Callers:
 *     ?ServiceMainBegin@CServiceModule@@UEAAHXZ
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z
 * Callees:
 *     ??$Write@$$V@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ
 *     ?_AddRemoveUserAgentStringKey@CTabTipProcessInfo@@CAXH@Z
 *     ?_DestroyScmEvent@CServiceModule@@IEAAXPEAUScmEvent@1@@Z
 *     ?PrivateTraceEvent@@YAXPEBU_GUID@@K_KE@Z
 *     ?reset@?$com_ptr_t@UIBacklightServerHost@BacklightServer@Lights@Devices@Internal@Windows@@Uerr_returncode_policy@wil@@@wil@@QEAAXXZ
 *     ?Reset@?$SH@PEAXVSH_HANDLE@@@@QEAAXXZ
 *     ?ShutdownDisabledPenProcesses@CServiceModule@@QEAAXH@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 *     _tlgKeywordOn
 *     WPP_SF_s
 */

void __fastcall CServiceModule::ServiceMainEnd(CServiceModule *this)
{
  CServiceModule *v1; // rdi
  WPP_TRACE_CONTROL_BLOCK *v2; // rcx
  TRACEHANDLE Logger; // r8
  __int64 v4; // rcx
  __int64 *v5; // rbx
  __int64 v6; // rcx
  void *v7; // rcx
  unsigned int i; // esi
  __int64 v9; // rbx
  struct CServiceModule::ScmEvent *v10; // rax
  CServiceModule *v11; // rcx
  struct CServiceModule::ScmEvent *v12; // rbx
  char *v13; // rcx
  __int64 v14; // rdx
  const struct _GUID *v15; // rcx
  WPP_TRACE_CONTROL_BLOCK *v16; // rax
  __int64 v17; // r8
  __int64 *v20; // [rsp+48h] [rbp+10h]

  v1 = this;
  v2 = WPP_GLOBAL_Control;
  Logger = WPP_GLOBAL_Control[1].Logger;
  if ( Logger )
  {
    PrivateTraceEvent((const struct _GUID *)WPP_GLOBAL_Control, 1554, Logger, 1);
    v2 = WPP_GLOBAL_Control;
  }
  if ( v2 != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control && (v2->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      v2->Logger,
      0x91u,
      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainEnd");
  }
  if ( (unsigned int)dword_1800491A8 > 5 && tlgKeywordOn((__int64)&dword_1800491A8, 0x4000000LL) )
  {
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<>(
      v4,
      byte_180041B14);
  }
  v5 = (__int64 *)((char *)v1 + 648);
  v20 = (__int64 *)((char *)v1 + 648);
  v6 = *((_QWORD *)v1 + 81);
  if ( v6 )
  {
    try
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 56LL))(v6);
    }
    catch ( ... )
    {
      v1 = this;
      v5 = v20;
    }
    wil::com_ptr_t<Windows::Internal::Devices::Lights::BacklightServer::IBacklightServerHost,wil::err_returncode_policy>::reset(v5);
  }
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    v7 = (void *)*((_QWORD *)v1 + 25);
    if ( v7 )
    {
      UnregisterWait(v7);
      *((_QWORD *)v1 + 25) = 0LL;
    }
  }
  SetEvent(*((HANDLE *)v1 + 20));
  WaitForSingleObject(*((HANDLE *)v1 + 17), 0xFFFFFFFF);
  if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    for ( i = 0; i < *((_DWORD *)v1 + 143); ++i )
    {
      v9 = 16LL * i;
      UnregisterWait(*(HANDLE *)(v9 + *((_QWORD *)v1 + 70) + 8));
      *(_QWORD *)(v9 + *((_QWORD *)v1 + 70) + 8) = 0LL;
      SH<void *,SH_HANDLE>::Reset((void **)(v9 + *((_QWORD *)v1 + 70)));
    }
  }
  v10 = (struct CServiceModule::ScmEvent *)InterlockedFlushSList((PSLIST_HEADER)v1 + 39);
  if ( v10 )
  {
    do
    {
      v12 = *(struct CServiceModule::ScmEvent **)v10;
      CServiceModule::_DestroyScmEvent(v11, v10);
      v10 = v12;
    }
    while ( v12 );
  }
  v13 = (char *)v1 + 576;
  v14 = 6LL;
  do
  {
    *(_DWORD *)(*(_QWORD *)v13 + 12LL) = 0;
    v13 += 8;
    --v14;
  }
  while ( v14 );
  CTabTipProcessInfo::_AddRemoveUserAgentStringKey(0);
  CServiceModule::ShutdownDisabledPenProcesses(v1);
  v16 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (WPP_TRACE_CONTROL_BLOCK *)&WPP_GLOBAL_Control
    && (WPP_GLOBAL_Control->Flags[0] & 0x10) != 0 )
  {
    WPP_SF_s(
      WPP_GLOBAL_Control->Logger,
      0x92u,
      (__int64)&WPP_6d455191aa383469a7b3007c3919affe_Traceguids,
      "PENSERVICE_CServiceModule::ServiceMainEnd");
    v16 = WPP_GLOBAL_Control;
  }
  v17 = v16[1].Logger;
  if ( v17 )
  {
    PrivateTraceEvent(v15, 1554, v17, 2);
  }
}
