/*
 * XREFs of ??$DesktopSpotlightLogCurrentBackgroundType@AEAKAEBKQEBGAEBKAEAKAEAKAEAKAEAI@DesktopPersonalizationTelemetry@@SAXAEAKAEBK$$QEBQEBG1000AEAI@Z @ 0x18019A198
 * Callers:
 *     LogDesktopBackgroundInfo @ 0x18019C324 (LogDesktopBackgroundInfo.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001BA0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U?$_tlgWrapSz@G@@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@3AEBU?$_tlgWrapSz@G@@33333AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180003898 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U-$_tlgWrapSz@G@@U1@U1@U1@U1@U1@U-$_tlgWrapperByVal@$07@@@-.c)
 *     ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationLogging@@P6AXXZ@Z @ 0x18019D7CC (-get@-$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationL.c)
 */

char __fastcall DesktopPersonalizationTelemetry::DesktopSpotlightLogCurrentBackgroundType<unsigned long &,unsigned long const &,unsigned short const * const,unsigned long const &,unsigned long &,unsigned long &,unsigned long &,unsigned int &>(
        int *a1,
        int *a2,
        const WCHAR **a3,
        int *a4,
        int *a5,
        int *a6,
        int *a7,
        int *a8)
{
  __int64 v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v15; // r10
  int v16; // ecx
  int v18; // [rsp+78h] [rbp+7h] BYREF
  int v19; // [rsp+7Ch] [rbp+Bh] BYREF
  int v20; // [rsp+80h] [rbp+Fh] BYREF
  int v21; // [rsp+84h] [rbp+13h] BYREF
  int v22; // [rsp+88h] [rbp+17h] BYREF
  int v23; // [rsp+8Ch] [rbp+1Bh] BYREF
  int v24; // [rsp+90h] [rbp+1Fh] BYREF
  __int64 v25; // [rsp+98h] [rbp+27h] BYREF
  const WCHAR *v26; // [rsp+A0h] [rbp+2Fh] BYREF

  v12 = wil::details::static_lazy<DesktopPersonalizationLogging>::get(
          a1,
          _lambda_74b04fc8804a52d048babdf78391f8d5_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v12 + 8) > 5u )
  {
    LOBYTE(v12) = tlgKeywordOn(*(_QWORD *)(v12 + 8), 0x400000000000LL);
    if ( (_BYTE)v12 )
    {
      v25 = 0x1000000LL;
      v18 = *a8;
      v19 = *a7;
      v20 = *a6;
      v16 = *a5;
      v22 = *a4;
      v26 = *a3;
      v23 = *a2;
      v24 = *a1;
      v21 = v16;
      LOBYTE(v12) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapSz<unsigned short>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                      v15,
                      byte_180355B9A,
                      v13,
                      v14,
                      (__int64)&v24,
                      (__int64)&v23,
                      &v26,
                      (__int64)&v22,
                      (__int64)&v21,
                      (__int64)&v20,
                      (__int64)&v19,
                      (__int64)&v18,
                      (__int64)&v25);
    }
  }
  return v12;
}
