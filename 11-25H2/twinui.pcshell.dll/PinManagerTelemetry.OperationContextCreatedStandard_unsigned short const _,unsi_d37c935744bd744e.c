/*
 * XREFs of ??$OperationContextCreatedStandard@PEBGPEBGPEBGPEBGAEAW4PinOperationType@@@PinManagerTelemetry@@SAX$$QEAPEBG000AEAW4PinOperationType@@@Z
 * Callers:
 *     ?Create@PinOperationContext@@SA?AV?$shared_ptr@VPinOperationContext@@@std@@V?$shared_ptr@VPinRequestContext@@@3@AEBUhstring@winrt@@1@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@333AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@PinManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall PinManagerTelemetry::OperationContextCreatedStandard<unsigned short const *,unsigned short const *,unsigned short const *,unsigned short const *,enum PinOperationType &>(
        const WCHAR **a1,
        const WCHAR **a2,
        const WCHAR **a3,
        const WCHAR **a4,
        int *a5)
{
  const struct _tlgProvider_t *v9; // rax
  __int64 v10; // r9
  const WCHAR *v11; // rcx
  const WCHAR *v12; // r8
  int v13; // r11d
  int v15; // [rsp+50h] [rbp-30h] BYREF
  __int64 v16; // [rsp+58h] [rbp-28h] BYREF
  const WCHAR *v17; // [rsp+60h] [rbp-20h] BYREF
  const WCHAR *v18; // [rsp+68h] [rbp-18h] BYREF
  const WCHAR *v19; // [rsp+70h] [rbp-10h] BYREF
  const WCHAR *v20; // [rsp+78h] [rbp-8h] BYREF

  v9 = PinManagerTelemetry::Provider((__int64)a1);
  if ( *(_DWORD *)v9 > 5u )
  {
    v11 = *a3;
    v12 = *a4;
    v20 = *a1;
    v13 = *a5;
    v18 = v11;
    v19 = *a2;
    v16 = 0x1000000LL;
    v15 = v13;
    v17 = v12;
    LODWORD(v9) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                    (__int64)v9,
                    byte_18089B2EE,
                    (__int64)v12,
                    v10,
                    &v20,
                    &v19,
                    &v18,
                    &v17,
                    (__int64)&v15,
                    (__int64)&v16);
  }
  return (int)v9;
}
