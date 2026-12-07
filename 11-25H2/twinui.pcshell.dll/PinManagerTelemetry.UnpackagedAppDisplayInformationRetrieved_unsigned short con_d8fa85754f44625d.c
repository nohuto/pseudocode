/*
 * XREFs of ??$UnpackagedAppDisplayInformationRetrieved@PEBGPEBG_N@PinManagerTelemetry@@SAX$$QEAPEBG0$$QEA_N@Z
 * Callers:
 *     _anonymous_namespace_::TryGetRequestorDisplayInformation
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$00@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$00@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@PinManagerTelemetry@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall PinManagerTelemetry::UnpackagedAppDisplayInformationRetrieved<unsigned short const *,unsigned short const *,bool>(
        const WCHAR **a1,
        const WCHAR **a2,
        _BYTE *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  const WCHAR *v9; // rdx
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  const WCHAR *v12; // [rsp+48h] [rbp-20h] BYREF
  const WCHAR *v13; // [rsp+50h] [rbp-18h] BYREF
  char v14; // [rsp+88h] [rbp+20h] BYREF

  v6 = PinManagerTelemetry::Provider((__int64)a1);
  if ( *(_DWORD *)v6 > 5u )
  {
    v9 = *a2;
    LOBYTE(v7) = *a3;
    v13 = *a1;
    v12 = v9;
    v11 = 0x1000000LL;
    v14 = v7;
    LODWORD(v6) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<1>,_tlgWrapperByVal<8>>(
                    (__int64)v6,
                    byte_18089AFA8,
                    v7,
                    v8,
                    &v13,
                    &v12,
                    (__int64)&v14,
                    (__int64)&v11);
  }
  return (int)v6;
}
