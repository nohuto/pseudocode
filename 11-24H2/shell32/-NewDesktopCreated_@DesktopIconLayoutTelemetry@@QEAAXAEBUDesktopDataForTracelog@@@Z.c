/*
 * XREFs of ?NewDesktopCreated_@DesktopIconLayoutTelemetry@@QEAAXAEBUDesktopDataForTracelog@@@Z @ 0x1805A49C0
 * Callers:
 *     ?FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42@Z @ 0x1800DD6B4 (-FindOrCreateDesktop@DesktopMatcher@@SAJPEAVDesktopDictionary@@PEBUGridWorkspace@@_KPEA_KPEA_N42.c)
 * Callees:
 *     ?Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x1800B95DC (-Provider@DesktopIconLayoutLogging@@SAPEBU_tlgProvider_t@@XZ.c)
 *     ??$Write@U?$_tlgWrapSz@G@@U1@U_tlgWrapperPtrSize@@U2@U?$_tlgWrapperArray@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@3AEBU_tlgWrapperPtrSize@@4AEBU?$_tlgWrapperArray@$03@@@Z @ 0x18013E13C (--$Write@U-$_tlgWrapSz@G@@U1@U_tlgWrapperPtrSize@@U2@U-$_tlgWrapperArray@$03@@@-$_tlgWriteTempla.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 */

void __fastcall DesktopIconLayoutTelemetry::NewDesktopCreated_(
        DesktopIconLayoutTelemetry *this,
        const struct DesktopDataForTracelog *a2)
{
  const struct _tlgProvider_t *v3; // r9
  __int64 v4; // rcx
  bool v5; // zf
  const WCHAR *v6; // rcx
  const WCHAR *v7; // rax
  const WCHAR *v8; // [rsp+50h] [rbp+7h] BYREF
  const WCHAR *v9; // [rsp+58h] [rbp+Fh] BYREF
  __int64 v10; // [rsp+60h] [rbp+17h] BYREF
  unsigned __int16 v11; // [rsp+68h] [rbp+1Fh]
  __int64 v12; // [rsp+70h] [rbp+27h] BYREF
  int v13; // [rsp+78h] [rbp+2Fh]
  unsigned __int16 *v14; // [rsp+80h] [rbp+37h] BYREF
  int v15; // [rsp+88h] [rbp+3Fh]
  unsigned __int16 v16; // [rsp+90h] [rbp+47h] BYREF

  v16 = *((_WORD *)a2 + 8);
  v3 = DesktopIconLayoutLogging::Provider((__int64)this);
  if ( *(_DWORD *)v3 > 5u )
  {
    v4 = *((_QWORD *)a2 + 5);
    v14 = &v16;
    v10 = v4;
    v12 = *((_QWORD *)a2 + 4);
    v5 = *((_QWORD *)a2 + 1) == 0LL;
    v13 = 16 * v16;
    v6 = &pszStart;
    v7 = &pszStart;
    v11 = v16;
    if ( !v5 )
      v7 = (const WCHAR *)*((_QWORD *)a2 + 1);
    v5 = *(_QWORD *)a2 == 0LL;
    v8 = v7;
    if ( !v5 )
      v6 = *(const WCHAR **)a2;
    v9 = v6;
    v15 = 2;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>,_tlgWrapSz<unsigned short>,_tlgWrapperPtrSize,_tlgWrapperPtrSize,_tlgWrapperArray<4>>(
      (__int64)v3,
      byte_1806C8C47,
      v16,
      (__int64)v3,
      &v9,
      &v8,
      (__int64 *)&v14,
      &v12,
      &v10);
  }
}
