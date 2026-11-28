/*
 * XREFs of ?_OnSessionConnect@CServiceModule@@IEAAXK_N@Z @ 0x180029BBC
 * Callers:
 *     ?OnConsoleConnect@CServiceModule@@QEAAXK@Z @ 0x180022588 (-OnConsoleConnect@CServiceModule@@QEAAXK@Z.c)
 *     ?OnRemoteConnect@CServiceModule@@QEAAXK@Z @ 0x18002269C (-OnRemoteConnect@CServiceModule@@QEAAXK@Z.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3@Z @ 0x180001508 (--$Write@U-$_tlgWrapperByVal@$03@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUI.c)
 *     _tlgKeywordOn @ 0x18000EFD0 (_tlgKeywordOn.c)
 *     ?EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z @ 0x180011D40 (-EnsurePenSession@CServiceModule@@QEAAPEAVCPenSession@@K@Z.c)
 *     ?FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ @ 0x18001E2E4 (-FailFast_UnexpectedMsg@in1diag3@details@wil@@YAXPEAXIPEBD1ZZ.c)
 *     ?_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z @ 0x18002AE48 (-_RemovePenProcessesWorker@CServiceModule@@IEAAXKKK@Z.c)
 *     ?_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z @ 0x18002B62C (-_StartPenProcessesWorker@CServiceModule@@IEAAXKW4_WTS_CONNECTSTATE_CLASS@@HHH@Z.c)
 *     ?_StopOobeProcesses@CServiceModule@@IEAAXK@Z @ 0x18002BBA4 (-_StopOobeProcesses@CServiceModule@@IEAAXK@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@details@wil@@QEAA_NXZ @ 0x18002C278 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_TSR61092462@@@detail_ea_18002C278.c)
 *     ?erase@?$_Tree@V?$_Tset_traits@KU?$less@K@std@@V?$allocator@K@2@$0A@@std@@@std@@QEAA_KAEBK@Z @ 0x18002D774 (-erase@-$_Tree@V-$_Tset_traits@KU-$less@K@std@@V-$allocator@K@2@$0A@@std@@@std@@QEAA_KAEBK@Z.c)
 *     WPP_SF_sd @ 0x180031548 (WPP_SF_sd.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x180039010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall CServiceModule::_OnSessionConnect(CServiceModule *this, unsigned int a2, unsigned __int8 a3)
{
  DWORD v3; // esi
  __int64 v6; // rcx
  __int64 v7; // r8
  __int64 v8; // r9
  struct CPenSession *v9; // rax
  enum _WTS_CONNECTSTATE_CLASS v10; // esi
  LPWSTR v11; // rcx
  char LastError; // al
  DWORD *pBytesReturned; // [rsp+20h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  DWORD v15; // [rsp+50h] [rbp+20h] BYREF
  unsigned int v16; // [rsp+58h] [rbp+28h] BYREF
  LPWSTR ppBuffer; // [rsp+68h] [rbp+38h] BYREF

  v16 = a2;
  v3 = a3;
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl)
    && (unsigned int)dword_18004B1C8 > 5
    && tlgKeywordOn((__int64)&dword_18004B1C8, 0x4000000LL) )
  {
    v15 = v3;
    LODWORD(ppBuffer) = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v6,
      byte_180044566,
      v7,
      v8,
      (__int64)&ppBuffer,
      (__int64)&v15);
  }
  if ( *((_DWORD *)this + 21) )
    CServiceModule::_StopOobeProcesses(this, a2);
  if ( (unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_TSR61092462>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_TSR61092462>::GetImpl'::`2'::impl) )
  {
    std::_Tree<std::_Tset_traits<unsigned long,std::less<unsigned long>,std::allocator<unsigned long>,0>>::erase(
      (char *)this + 816,
      &v16);
    v9 = CServiceModule::EnsurePenSession(this, a2);
    if ( v9 )
      *((_BYTE *)v9 + 18) = v3;
    v10 = (*(unsigned int (__fastcall **)(CServiceModule *, _QWORD))(*(_QWORD *)this + 176LL))(this, a2);
    if ( v10 != -1 )
LABEL_16:
      CServiceModule::_StartPenProcessesWorker(this, a2, v10, 0, (int)pBytesReturned, 0);
  }
  else
  {
    CServiceModule::_RemovePenProcessesWorker(this, 2u, 0, a2);
    ppBuffer = 0LL;
    v15 = 0;
    if ( WTSQuerySessionInformationW(0LL, a2, WTSConnectState, &ppBuffer, &v15) )
    {
      v11 = ppBuffer;
      if ( v15 != 4 || !ppBuffer )
      {
        if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
        {
          WPP_SF_sd(
            *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
            115,
            (unsigned int)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
            (unsigned int)"PENSERVICE_CServiceModule::_OnSessionConnect",
            v15);
          v11 = ppBuffer;
        }
        WTSFreeMemory(v11);
        wil::details::in1diag3::FailFast_UnexpectedMsg(
          retaddr,
          (void *)0xA3F,
          (int)"drivers\\tablet\\platform\\pen\\penservice\\penservice.cpp",
          "unexpected return from WTSQuerySessionInformation",
          (const char *)pBytesReturned);
      }
      v10 = *(_DWORD *)ppBuffer;
      WTSFreeMemory(ppBuffer);
      goto LABEL_16;
    }
    if ( WPP_GLOBAL_Control != (struct _GUID *)&WPP_GLOBAL_Control && (WPP_GLOBAL_Control[1].Data4[4] & 4) != 0 )
    {
      LastError = GetLastError();
      WPP_SF_sd(
        *(_QWORD *)&WPP_GLOBAL_Control[1].Data1,
        116,
        (unsigned int)&WPP_b66f7e13cbcc3c64681a5610e216c4ad_Traceguids,
        (unsigned int)"PENSERVICE_CServiceModule::_OnSessionConnect",
        LastError);
    }
  }
}
