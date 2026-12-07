/*
 * XREFs of ??$InstallSucceeded@H_NH_NUhresult@winrt@@U12@@UserInitiatedInstall@MeetAndChatTelemetry@@QEAAX$$QEAH$$QEA_N01$$QEAUhresult@winrt@@2@Z
 * Callers:
 *     _lambda_724db070561b64a1d673c65688c83bb1_::operator()_winrt::Windows::Foundation::IAsyncOperationWithProgress_winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallResult_winrt::Windows::Internal::Shell::MeetAndChat::MeetAndChatInstallProgress___
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$00@@U1@U2@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$00@@3433AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@MeetAndChatTelemetryLogging@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char __fastcall MeetAndChatTelemetry::UserInitiatedInstall::InstallSucceeded<int,bool,int,bool,winrt::hresult,winrt::hresult>(
        __int64 a1,
        int *a2,
        _BYTE *a3,
        int *a4,
        char *a5,
        int *a6,
        int *a7)
{
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // r9
  __int64 v13; // r10
  const GUID *v14; // r8
  int v15; // edx
  char v16; // cl
  _BYTE v18[4]; // [rsp+60h] [rbp-20h] BYREF
  int v19; // [rsp+64h] [rbp-1Ch] BYREF
  int v20; // [rsp+68h] [rbp-18h] BYREF
  int v21; // [rsp+6Ch] [rbp-14h] BYREF
  int v22; // [rsp+70h] [rbp-10h] BYREF
  __int64 v23; // [rsp+78h] [rbp-8h] BYREF
  char v24; // [rsp+A0h] [rbp+20h] BYREF

  v11 = MeetAndChatTelemetryLogging::Provider(a1);
  if ( *(_DWORD *)v11 > 5u )
  {
    LOBYTE(v11) = tlgKeywordOn((__int64)v11, 0x400000000000LL);
    if ( (_BYTE)v11 )
    {
      v14 = (const GUID *)(*(_QWORD *)(a1 + 272) + 8LL);
      v23 = 0x2000000LL;
      v15 = *a7;
      v20 = *a6;
      v19 = v15;
      v16 = *a5;
      v21 = *a4;
      v18[0] = *a3;
      v22 = *a2;
      v24 = v16;
      LOBYTE(v11) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                      v13,
                      byte_180888B92,
                      v14,
                      v12,
                      (__int64)&v22,
                      (__int64)v18,
                      (__int64)&v21,
                      (__int64)&v24,
                      (__int64)&v20,
                      (__int64)&v19,
                      (__int64)&v23);
    }
  }
  return (char)v11;
}
