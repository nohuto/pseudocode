/*
 * XREFs of ?OnMessageReceived@AgentManager@Diagnostics@Microsoft@@UEAAJVAgentMessageType@23@AEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x18018EFF0
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$00@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$00@@@Z @ 0x180006D54 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$00@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgPr.c)
 *     _Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator() @ 0x18007C284 (_Microsoft--Diagnostics--AgentManager--OnMessageReceived_--_2_--_lambda_1_--operator().c)
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x180278DE0 (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::OnMessageReceived(
        Microsoft::Diagnostics::AgentManager *this,
        char a2,
        Microsoft::Diagnostics::AgentManager *a3,
        __int64 a4)
{
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v9; // rax
  Microsoft::Diagnostics::AgentManager *v10[5]; // [rsp+30h] [rbp-28h] BYREF
  char v11; // [rsp+80h] [rbp+28h] BYREF
  char v12; // [rsp+88h] [rbp+30h] BYREF
  char v13; // [rsp+90h] [rbp+38h] BYREF
  __int64 v14; // [rsp+98h] [rbp+40h] BYREF

  v12 = a2;
  v11 = 0;
  if ( (unsigned int)dword_1804793B8 > 4
    && (qword_1804793C8 & 0x8000) != 0
    && (qword_1804793D0 & 0x8000) == qword_1804793D0 )
  {
    v9 = *(_QWORD *)a3;
    v13 = a2;
    v14 = *(_QWORD *)(v9 + 8);
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<1>>(
      v14,
      (__int64)&unk_18040E399,
      (__int64)a3,
      a4,
      (__int64)&v14,
      (__int64)&v13);
  }
  v10[0] = this;
  v10[2] = (Microsoft::Diagnostics::AgentManager *)&v12;
  v10[1] = a3;
  v10[3] = (Microsoft::Diagnostics::AgentManager *)&v11;
  v6 = Microsoft::Diagnostics::AgentManager::OnMessageReceived_::_2_::_lambda_1_::operator()(v10);
  v7 = v6;
  if ( v6 < 0 || v11 )
    Microsoft::Diagnostics::AgentManager::RemoveAgent(this, *(_QWORD *)(*(_QWORD *)a3 + 8LL), v6);
  return v7;
}
