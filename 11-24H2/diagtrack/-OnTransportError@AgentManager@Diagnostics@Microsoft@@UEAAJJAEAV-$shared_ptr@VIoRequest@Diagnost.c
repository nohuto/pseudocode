/*
 * XREFs of ?OnTransportError@AgentManager@Diagnostics@Microsoft@@UEAAJJAEAV?$shared_ptr@VIoRequest@Diagnostics@Microsoft@@@std@@@Z @ 0x180234A20
 * Callers:
 *     <none>
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@U1@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@3@Z @ 0x180004BB8 (--$Write@U-$_tlgWrapperByVal@$03@@U-$_tlgWrapperByVal@$07@@U1@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     _tlgKeywordOn @ 0x1800E9420 (_tlgKeywordOn.c)
 *     ?GetType@IoRequest@Diagnostics@Microsoft@@QEBA?AVIoRequestType@23@XZ @ 0x18014A030 (-GetType@IoRequest@Diagnostics@Microsoft@@QEBA-AVIoRequestType@23@XZ.c)
 *     ?LogStoppedAcceptingConnectionsSynthetic@AgentManager@Diagnostics@Microsoft@@CAXJ@Z @ 0x180234430 (-LogStoppedAcceptingConnectionsSynthetic@AgentManager@Diagnostics@Microsoft@@CAXJ@Z.c)
 *     ?RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z @ 0x180234C84 (-RemoveAgent@AgentManager@Diagnostics@Microsoft@@AEAAX_KJ@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AgentManager::OnTransportError(
        Microsoft::Diagnostics::AgentManager *this,
        int a2,
        _BYTE **a3)
{
  unsigned __int64 v6; // rsi
  _BYTE *v7; // r9
  __int64 v8; // r8
  __int64 v9; // r9
  int v11; // [rsp+40h] [rbp-28h] BYREF
  unsigned __int64 v12[4]; // [rsp+48h] [rbp-20h] BYREF
  char v13; // [rsp+80h] [rbp+18h] BYREF
  unsigned int v14; // [rsp+88h] [rbp+20h] BYREF

  if ( *a3 )
    v6 = *((_QWORD *)*a3 + 1);
  else
    v6 = -1LL;
  if ( (unsigned int)dword_180466348 > 2 && tlgKeywordOn((__int64)&dword_180466348, 32784LL) )
  {
    v14 = (char)*Microsoft::Diagnostics::IoRequest::GetType(v7, &v13);
    v12[0] = v6;
    v11 = a2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<8>,_tlgWrapperByVal<4>>(
      v14,
      (__int64)&unk_1803FEDE0,
      v8,
      v9,
      (__int64)&v11,
      (__int64)v12,
      (__int64)&v14);
  }
  if ( *a3 )
  {
    if ( !*Microsoft::Diagnostics::IoRequest::GetType(*a3, &v13)
      || *Microsoft::Diagnostics::IoRequest::GetType(*a3, &v13) == 3 )
    {
      Microsoft::Diagnostics::AgentManager::LogStoppedAcceptingConnectionsSynthetic(a2);
    }
    else
    {
      Microsoft::Diagnostics::AgentManager::RemoveAgent(this, v6, a2);
    }
  }
  return 0LL;
}
