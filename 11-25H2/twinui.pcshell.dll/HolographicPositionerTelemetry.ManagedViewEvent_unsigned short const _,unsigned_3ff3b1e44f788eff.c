/*
 * XREFs of ??$ManagedViewEvent@PEBGAEAY0O@$$CBGI@HolographicPositionerTelemetry@@SAX$$QEAPEBGAEAY0O@$$CBG$$QEAI@Z
 * Callers:
 *     _LogEventWithApplicationViewData_unsigned_short_const_(&)[10]_unsigned_int_
 *     _LogEventWithApplicationViewData_unsigned_short_const_(&)[11]_unsigned_int_
 *     _LogEventWithApplicationViewData_unsigned_short_const_(&)[12]_unsigned_int_
 *     _LogEventWithApplicationViewData_unsigned_short_const_(&)[14]_unsigned_int_
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U?$_tlgWrapperByVal@$03@@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU?$_tlgWrapperByVal@$03@@AEBU?$_tlgWrapperByVal@$07@@@Z
 *     ?Provider@HolographicPositionerProvider@@SAPEBU_tlgProvider_t@@XZ
 *     _tlgKeywordOn
 */

char __fastcall HolographicPositionerTelemetry::ManagedViewEvent<unsigned short const *,unsigned short const (&)[14],unsigned int>(
        const WCHAR **a1,
        const WCHAR *a2,
        int *a3)
{
  const struct _tlgProvider_t *v6; // rax
  __int64 v7; // r8
  __int64 v8; // r9
  int v9; // ecx
  __int64 v11; // [rsp+40h] [rbp-28h] BYREF
  const WCHAR *v12; // [rsp+48h] [rbp-20h] BYREF
  const WCHAR *v13; // [rsp+50h] [rbp-18h] BYREF
  int v14; // [rsp+88h] [rbp+20h] BYREF

  v6 = HolographicPositionerProvider::Provider((__int64)a1);
  if ( *(_DWORD *)v6 > 4u )
  {
    LOBYTE(v6) = tlgKeywordOn((__int64)v6, 0x200000000000LL);
    if ( (_BYTE)v6 )
    {
      v9 = *a3;
      v13 = *a1;
      v14 = v9;
      v11 = 0x2000000LL;
      v12 = a2;
      LOBYTE(v6) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                     v8,
                     byte_180879124,
                     v7,
                     v8,
                     &v13,
                     &v12,
                     (__int64)&v14,
                     (__int64)&v11);
    }
  }
  return (char)v6;
}
