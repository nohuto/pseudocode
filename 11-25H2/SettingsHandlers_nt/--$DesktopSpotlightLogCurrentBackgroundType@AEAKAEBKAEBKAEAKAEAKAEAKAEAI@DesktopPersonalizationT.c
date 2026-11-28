/*
 * XREFs of ??$DesktopSpotlightLogCurrentBackgroundType@AEAKAEBKAEBKAEAKAEAKAEAKAEAI@DesktopPersonalizationTelemetry@@SAXAEAKAEBK1000AEAI@Z @ 0x1801F46F0
 * Callers:
 *     LogDesktopBackgroundInfo @ 0x1801F63EC (LogDesktopBackgroundInfo.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333333AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180003AF0 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplat.c)
 *     _tlgKeywordOn @ 0x18004359C (_tlgKeywordOn.c)
 *     ?get@?$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationLogging@@P6AXXZ@Z @ 0x1801F77B4 (-get@-$static_lazy@VDesktopPersonalizationLogging@@@details@wil@@QEAAPEAVDesktopPersonalizationL.c)
 */

char __fastcall DesktopPersonalizationTelemetry::DesktopSpotlightLogCurrentBackgroundType<unsigned long &,unsigned long const &,unsigned long const &,unsigned long &,unsigned long &,unsigned long &,unsigned int &>(
        int *a1,
        int *a2,
        int *a3,
        int *a4,
        int *a5,
        int *a6,
        int *a7)
{
  __int64 v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  __int64 v14; // r10
  int v15; // ecx
  int v17; // [rsp+68h] [rbp+Fh] BYREF
  int v18; // [rsp+6Ch] [rbp+13h] BYREF
  int v19; // [rsp+70h] [rbp+17h] BYREF
  int v20; // [rsp+74h] [rbp+1Bh] BYREF
  int v21; // [rsp+78h] [rbp+1Fh] BYREF
  int v22; // [rsp+7Ch] [rbp+23h] BYREF
  int v23; // [rsp+80h] [rbp+27h] BYREF
  __int64 v24; // [rsp+88h] [rbp+2Fh] BYREF

  v11 = wil::details::static_lazy<DesktopPersonalizationLogging>::get(
          a1,
          _lambda_74b04fc8804a52d048babdf78391f8d5_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v11 + 8) > 5u )
  {
    LOBYTE(v11) = tlgKeywordOn(*(_QWORD *)(v11 + 8), 0x400000000000LL);
    if ( (_BYTE)v11 )
    {
      v24 = 0x1000000LL;
      v17 = *a7;
      v18 = *a6;
      v15 = *a5;
      v20 = *a4;
      v21 = *a3;
      v22 = *a2;
      v23 = *a1;
      v19 = v15;
      LOBYTE(v11) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                      v14,
                      byte_1803CA100,
                      v12,
                      v13,
                      (__int64)&v23,
                      (__int64)&v22,
                      (__int64)&v21,
                      (__int64)&v20,
                      (__int64)&v19,
                      (__int64)&v18,
                      (__int64)&v17,
                      (__int64)&v24);
    }
  }
  return v11;
}
