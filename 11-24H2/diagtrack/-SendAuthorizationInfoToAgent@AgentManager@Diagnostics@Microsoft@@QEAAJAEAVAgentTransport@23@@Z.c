/*
 * XREFs of ?SendAuthorizationInfoToAgent@AgentManager@Diagnostics@Microsoft@@QEAAJAEAVAgentTransport@23@@Z @ 0x1802350E8
 * Callers:
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18006C698 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 *     ?SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180235404 (-SendUpdatedAuthorizationInfoToAgents@AgentManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??$Write@U_tlgWrapperBinary@@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$03@@U3@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU_tlgWrapperBinary@@AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$03@@5@Z @ 0x180006A64 (--$Write@U_tlgWrapperBinary@@U-$_tlgWrapperByVal@$00@@U-$_tlgWrapperByVal@$03@@U3@@-$_tlgWriteTe.c)
 *     ??B?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEBA?AV?$basic_string_view@_WU?$char_traits@_W@std@@@1@XZ @ 0x18001BFE0 (--B-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEBA-AV-$basic_string_view@_W.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004214C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V?$span@$$CBW4byte@gsl@@$0?0@gsl@@@Z @ 0x1801910E4 (-SendAgentMessage@AgentTransport@Diagnostics@Microsoft@@QEAAJVAgentMessageType@23@V-$span@$$CBW4.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcC4146@@@details@wil@@QEAA_NXZ @ 0x18020E5B0 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_Servicing_UtcC4146@@@details@wil@.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::AgentManager::SendAuthorizationInfoToAgent(
        Microsoft::Diagnostics::AgentManager *this,
        struct Microsoft::Diagnostics::AgentTransport *a2)
{
  int v3; // ebx
  char IsEnabled; // al
  __int64 v5; // rdx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  __int64 v9; // r9
  int v10; // eax
  unsigned int v11; // ebx
  int v13; // [rsp+40h] [rbp-9h] BYREF
  int v14[2]; // [rsp+48h] [rbp-1h] BYREF
  __int16 v15; // [rsp+50h] [rbp+7h]
  __int128 v16; // [rsp+60h] [rbp+17h]
  __int64 v17; // [rsp+70h] [rbp+27h]
  __int128 v18; // [rsp+80h] [rbp+37h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+5Fh]
  Microsoft::Diagnostics::AgentManager *v20; // [rsp+B0h] [rbp+67h] BYREF
  int v21; // [rsp+C0h] [rbp+77h] BYREF
  int v22; // [rsp+C8h] [rbp+7Fh] BYREF

  v20 = this;
  v3 = qword_180475168;
  IsEnabled = wil::details::FeatureImpl<__WilFeatureTraits_Feature_Servicing_UtcC4146>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Servicing_UtcC4146>::GetImpl'::`2'::impl);
  v6 = *((unsigned __int8 *)a2 + 252);
  if ( IsEnabled )
  {
    if ( (unsigned __int8)(v6 - 7) <= 1u )
      goto LABEL_5;
  }
  else if ( (unsigned __int8)v6 < 9u )
  {
LABEL_5:
    v3 &= *(_DWORD *)&aOverridelinuxv[-2 * v6 + 10];
  }
  if ( (unsigned int)dword_180466348 > 4 && tlgKeywordOn((__int64)&dword_180466348, 0x8000LL) )
  {
    v21 = v3;
    v22 = qword_180475168;
    LOBYTE(v20) = *((_BYTE *)a2 + 252);
    std::wstring::operator std::wstring_view((__int64)a2 + 168);
    std::wstring::operator std::wstring_view(v7);
    *(_QWORD *)v14 = v17;
    v15 = 2 * WORD4(v18);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperBinary,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
      v17,
      (__int64)&unk_1803FF021,
      v8,
      v9,
      (__int64 *)v14,
      (__int64)&v20,
      (__int64)&v22,
      (__int64)&v21);
  }
  v13 = v3;
  *(_QWORD *)&v16 = 4LL;
  *((_QWORD *)&v16 + 1) = &v13;
  v18 = v16;
  LOBYTE(v5) = 2;
  v10 = Microsoft::Diagnostics::AgentTransport::SendAgentMessage((__int64)a2, v5, &v18);
  v11 = v10;
  if ( v10 < 0 )
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x1BA,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\agentmanager.cpp",
      (const char *)(unsigned int)v10);
  return v11;
}
