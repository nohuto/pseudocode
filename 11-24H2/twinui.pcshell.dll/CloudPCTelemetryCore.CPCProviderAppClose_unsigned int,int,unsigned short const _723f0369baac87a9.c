/*
 * XREFs of ??$CPCProviderAppClose@IHPEBGPEBGAEA_NAEAW4SourceOfDisconnect@CloudPCTelemetryCore@@@CloudPCTelemetryCore@@SAX$$QEAI$$QEAH$$QEAPEBG2AEA_NAEAW4SourceOfDisconnect@0@@Z
 * Callers:
 *     ?OnWindowDestroyed@RemoteSessionWindowManager@implementation@Shell@Internal@Windows@winrt@@QEAAXAEBUWindowId@UI@56@@Z
 *     ?RaiseCPCProviderAppClosedTelemetryEvent@SwitchConnectionHandler@implementation@Shell@Internal@Windows@winrt@@AEAAXW4DisconnectSource@23456@AEBUhstring@6@1_N@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@U2@U?$_tlgWrapperByVal@$00@@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@4AEBU?$_tlgWrapperByVal@$00@@3AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@CloudPCTelemetryCore@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char __fastcall CloudPCTelemetryCore::CPCProviderAppClose<unsigned int,int,unsigned short const *,unsigned short const *,bool &,enum CloudPCTelemetryCore::SourceOfDisconnect &>(
        int *a1,
        int *a2,
        const WCHAR **a3,
        const WCHAR **a4,
        char *a5,
        int *a6)
{
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // r10
  int v14; // edx
  char v15; // cl
  _BYTE v17[4]; // [rsp+68h] [rbp+17h] BYREF
  int v18; // [rsp+6Ch] [rbp+1Bh] BYREF
  int v19; // [rsp+70h] [rbp+1Fh] BYREF
  int v20; // [rsp+74h] [rbp+23h] BYREF
  __int64 v21; // [rsp+78h] [rbp+27h] BYREF
  const WCHAR *v22; // [rsp+80h] [rbp+2Fh] BYREF
  const WCHAR *v23; // [rsp+88h] [rbp+37h] BYREF

  v10 = CloudPCTelemetryCore::Provider((__int64)a1);
  if ( *(_DWORD *)v10 > 5u )
  {
    LOBYTE(v10) = tlgKeywordOn((__int64)v10, 0x800000000000LL);
    if ( (_BYTE)v10 )
    {
      v21 = 0x1000000LL;
      v14 = *a6;
      v15 = *a5;
      v22 = *a4;
      v23 = *a3;
      v19 = *a2;
      v20 = *a1;
      v18 = v14;
      v17[0] = v15;
      LOBYTE(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                      v13,
                      byte_18088C816,
                      v11,
                      v12,
                      (__int64)&v20,
                      (__int64)&v19,
                      &v23,
                      &v22,
                      (__int64)v17,
                      (__int64)&v18,
                      (__int64)&v21);
    }
  }
  return (char)v10;
}
