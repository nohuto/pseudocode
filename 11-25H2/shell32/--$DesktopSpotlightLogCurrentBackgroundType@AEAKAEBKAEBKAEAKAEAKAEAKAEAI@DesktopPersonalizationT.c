/*
 * XREFs of ??$DesktopSpotlightLogCurrentBackgroundType@AEAKAEBKAEBKAEAKAEAKAEAKAEAI@DesktopPersonalizationTelemetry@@SAXAEAKAEBK1000AEAI@Z @ 0x180507FC0
 * Callers:
 *     LogDesktopBackgroundInfo @ 0x18050C850 (LogDesktopBackgroundInfo.c)
 * Callees:
 *     ??$Write@U?$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EtwEventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@333333AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180008618 (--$Write@U-$_tlgWrapperByVal@$03@@U1@U1@U1@U1@U1@U1@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplat.c)
 *     _tlgKeywordOn @ 0x1800E3440 (_tlgKeywordOn.c)
 *     ?Provider@DesktopPersonalizationLogging@@SAPEBU_tlgProvider_t@@XZ @ 0x180230E20 (-Provider@DesktopPersonalizationLogging@@SAPEBU_tlgProvider_t@@XZ.c)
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
  const struct _tlgProvider_t *v11; // rax
  __int64 v12; // r8
  __int64 v13; // r9
  int v14; // r10d
  int v15; // edx
  int v16; // ecx
  int v18; // [rsp+68h] [rbp+Fh] BYREF
  int v19; // [rsp+6Ch] [rbp+13h] BYREF
  int v20; // [rsp+70h] [rbp+17h] BYREF
  int v21; // [rsp+74h] [rbp+1Bh] BYREF
  int v22; // [rsp+78h] [rbp+1Fh] BYREF
  int v23; // [rsp+7Ch] [rbp+23h] BYREF
  int v24; // [rsp+80h] [rbp+27h] BYREF
  __int64 v25; // [rsp+88h] [rbp+2Fh] BYREF

  v11 = DesktopPersonalizationLogging::Provider((__int64)a1);
  if ( *(_DWORD *)v11 > 5u )
  {
    LOBYTE(v11) = tlgKeywordOn((__int64)v11, 0x400000000000LL);
    if ( (_BYTE)v11 )
    {
      v25 = 0x1000000LL;
      v15 = *a7;
      v19 = *a6;
      v18 = v15;
      v16 = *a5;
      v21 = *a4;
      v22 = *a3;
      v23 = *a2;
      v24 = *a1;
      v20 = v16;
      LOBYTE(v11) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EtwEventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>,_tlgWrapperByVal<8>>(
                      v14,
                      (int)&unk_1806DEC53,
                      v12,
                      v13,
                      (__int64)&v24,
                      (__int64)&v23,
                      (__int64)&v22,
                      (__int64)&v21,
                      (__int64)&v20,
                      (__int64)&v19,
                      (__int64)&v18,
                      (__int64)&v25);
    }
  }
  return (char)v11;
}
