/*
 * XREFs of ??$CPCStateChanged@AEBIAEBIAEAPEBGPEBGPEBGPEBGAEAI@CloudPCTelemetryCore@@SAXAEBI0AEAPEBG$$QEAPEBG22AEAI@Z
 * Callers:
 *     ?FireCPCStateChangedEvent@CloudPCTelemetryCore@@SAXAEBIPEBGAEBUhstring@winrt@@AEBW4CloudPCState@Shell@Internal@Windows@3@30@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@U2@U2@U2@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@4443AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@CloudPCTelemetryCore@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char __fastcall CloudPCTelemetryCore::CPCStateChanged<unsigned int const &,unsigned int const &,unsigned short const * &,unsigned short const *,unsigned short const *,unsigned short const *,unsigned int &>(
        int *a1,
        int *a2,
        const WCHAR **a3,
        const WCHAR **a4,
        const WCHAR **a5,
        const WCHAR **a6,
        int *a7)
{
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r10
  int v15; // edx
  const WCHAR *v16; // rcx
  int v18; // [rsp+68h] [rbp-1h] BYREF
  int v19; // [rsp+6Ch] [rbp+3h] BYREF
  int v20; // [rsp+70h] [rbp+7h] BYREF
  __int64 v21; // [rsp+78h] [rbp+Fh] BYREF
  const WCHAR *v22; // [rsp+80h] [rbp+17h] BYREF
  const WCHAR *v23; // [rsp+88h] [rbp+1Fh] BYREF
  const WCHAR *v24; // [rsp+90h] [rbp+27h] BYREF
  const WCHAR *v25; // [rsp+98h] [rbp+2Fh] BYREF

  v11 = CloudPCTelemetryCore::Provider((__int64)a1);
  if ( *(_DWORD *)v11 > 5u )
  {
    LOBYTE(v11) = tlgKeywordOn((__int64)v11, 0x800000000000LL);
    if ( (_BYTE)v11 )
    {
      v21 = 0x1000000LL;
      v15 = *a7;
      v22 = *a6;
      v18 = v15;
      v16 = *a5;
      v24 = *a4;
      v25 = *a3;
      v19 = *a2;
      v20 = *a1;
      v23 = v16;
      LOBYTE(v11) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                      v14,
                      byte_1808A06AE,
                      v12,
                      v13,
                      (__int64)&v20,
                      (__int64)&v19,
                      &v25,
                      &v24,
                      &v23,
                      &v22,
                      (__int64)&v18,
                      (__int64)&v21);
    }
  }
  return (char)v11;
}
