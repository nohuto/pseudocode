/*
 * XREFs of ??$ConsumerDataCompare@AEAPEBGAEBQEBGAEBQEBGAEAPEBGPEBGAEAY0BE@GAEAY0BE@GAEAPEBG@DefaultAssocTelemetry@@SAXAEAPEBGAEBQEBG10$$QEAPEBGAEAY0BE@G30@Z @ 0x1805D4760
 * Callers:
 *     _anonymous_namespace_::ReportDataCompareTelemetryIfNeeded @ 0x1805DA7C8 (_anonymous_namespace_--ReportDataCompareTelemetryIfNeeded.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3333333AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x18000BC0C (--$Write@U-$_tlgWrapSz@G@@U1@U1@U1@U1@U1@U1@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A.c)
 *     _tlgKeywordOn @ 0x1800E4DA4 (_tlgKeywordOn.c)
 *     ?Provider@DefaultAssocLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180547F0C (-Provider@DefaultAssocLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 */

char __fastcall DefaultAssocTelemetry::ConsumerDataCompare<unsigned short const * &,unsigned short const * const &,unsigned short const * const &,unsigned short const * &,unsigned short const *,unsigned short (&)[20],unsigned short (&)[20],unsigned short const * &>(
        const WCHAR **a1,
        const WCHAR **a2,
        const WCHAR **a3,
        const WCHAR **a4,
        const WCHAR **a5,
        const WCHAR *a6,
        const WCHAR *a7,
        const WCHAR **a8)
{
  const struct _tlgProvider_t *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  const WCHAR *v16; // rcx
  __int64 v18; // [rsp+78h] [rbp-19h] BYREF
  const WCHAR *v19; // [rsp+80h] [rbp-11h] BYREF
  const WCHAR *v20; // [rsp+88h] [rbp-9h] BYREF
  const WCHAR *v21; // [rsp+90h] [rbp-1h] BYREF
  const WCHAR *v22; // [rsp+98h] [rbp+7h] BYREF
  const WCHAR *v23; // [rsp+A0h] [rbp+Fh] BYREF
  const WCHAR *v24; // [rsp+A8h] [rbp+17h] BYREF
  const WCHAR *v25; // [rsp+B0h] [rbp+1Fh] BYREF
  const WCHAR *v26; // [rsp+B8h] [rbp+27h] BYREF

  v12 = DefaultAssocLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v12 > 5u )
  {
    LOBYTE(v12) = tlgKeywordOn((__int64)v12, 0x400000000000LL);
    if ( (_BYTE)v12 )
    {
      v20 = a7;
      v21 = a6;
      v19 = *a8;
      v18 = 0x1000000LL;
      v16 = *a5;
      v23 = *a4;
      v24 = *a3;
      v25 = *a2;
      v26 = *a1;
      v22 = v16;
      LOBYTE(v12) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<8>>(
                      v15,
                      byte_1806CAAC6,
                      v13,
                      v14,
                      &v26,
                      &v25,
                      &v24,
                      &v23,
                      &v22,
                      &v21,
                      &v20,
                      &v19,
                      (__int64)&v18);
    }
  }
  return (char)v12;
}
