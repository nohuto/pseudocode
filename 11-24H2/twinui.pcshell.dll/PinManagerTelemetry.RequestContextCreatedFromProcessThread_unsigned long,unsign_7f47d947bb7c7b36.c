/*
 * XREFs of ??$RequestContextCreatedFromProcessThread@KAEAKPEBGPEBGPEBGPEBG@PinManagerTelemetry@@SAX$$QEAKAEAK$$QEAPEBG222@Z
 * Callers:
 *     ?FromProcessThread@PinRequestContext@@SA?AV?$shared_ptr@VPinRequestContext@@@std@@PEAXK@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@U2@U2@U2@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@444AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@PinManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall PinManagerTelemetry::RequestContextCreatedFromProcessThread<unsigned long,unsigned long &,unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *>(
        int *a1,
        int *a2,
        const WCHAR **a3,
        const WCHAR **a4,
        const WCHAR **a5,
        const WCHAR **a6)
{
  const struct _tlgProvider_t *v10; // rax
  __int64 v11; // r9
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rdx
  const WCHAR *v14; // r11
  const WCHAR *v15; // rcx
  int v17; // [rsp+68h] [rbp+7h] BYREF
  int v18; // [rsp+6Ch] [rbp+Bh] BYREF
  __int64 v19; // [rsp+70h] [rbp+Fh] BYREF
  const WCHAR *v20; // [rsp+78h] [rbp+17h] BYREF
  const WCHAR *v21; // [rsp+80h] [rbp+1Fh] BYREF
  const WCHAR *v22; // [rsp+88h] [rbp+27h] BYREF
  const WCHAR *v23; // [rsp+90h] [rbp+2Fh] BYREF

  v10 = PinManagerTelemetry::Provider((__int64)a1);
  if ( *(_DWORD *)v10 > 5u )
  {
    v12 = *a4;
    v17 = *a2;
    v13 = *a5;
    v14 = *a6;
    v18 = *a1;
    v22 = v12;
    v15 = *a3;
    v21 = v13;
    v23 = v15;
    v19 = 0x1000000LL;
    v20 = v14;
    LODWORD(v10) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                     (__int64)v10,
                     byte_18088754E,
                     (__int64)a5,
                     v11,
                     (__int64)&v18,
                     (__int64)&v17,
                     &v23,
                     &v22,
                     &v21,
                     &v20,
                     (__int64)&v19);
  }
  return (int)v10;
}
