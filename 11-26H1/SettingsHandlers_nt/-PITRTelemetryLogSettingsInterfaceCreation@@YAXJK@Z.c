/*
 * XREFs of ?PITRTelemetryLogSettingsInterfaceCreation@@YAXJK@Z @ 0x180254650
 * Callers:
 *     ?GetSettingsInterface@PITR@@YAJPEAUIPITRBase@1@PEAPEAUIPITRSettings@1@@Z @ 0x180253F3C (-GetSettingsInterface@PITR@@YAJPEAUIPITRBase@1@PEAPEAUIPITRSettings@1@@Z.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001BA0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@U?$_tlgWrapperByVal@$03@@U2@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@AEBU?$_tlgWrapperByVal@$03@@4@Z @ 0x180002184 (--$Write@U-$_tlgWrapperByVal@$07@@U-$_tlgWrapperByVal@$03@@U2@@-$_tlgWriteTemplate@$$A6AJPEBU_tl.c)
 *     ?PITRTelemetryIsEnabled@@YAHXZ @ 0x1802545A8 (-PITRTelemetryIsEnabled@@YAHXZ.c)
 */

void __fastcall PITRTelemetryLogSettingsInterfaceCreation()
{
  __int64 v0; // rcx
  int v1; // r9d
  int v2; // r10d
  __int64 v3[3]; // [rsp+40h] [rbp-18h] BYREF
  int v4; // [rsp+70h] [rbp+18h] BYREF
  int v5; // [rsp+78h] [rbp+20h] BYREF

  if ( PITRTelemetryIsEnabled() && (unsigned int)dword_180393BF8 > 5 )
  {
    if ( tlgKeywordOn((__int64)&dword_180393BF8, 0x800000000000LL) )
    {
      v4 = v1;
      v3[0] = 0x80000000LL;
      v5 = v2;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>,_tlgWrapperByVal<4>,_tlgWrapperByVal<4>>(
        v0,
        byte_18035A37F,
        0LL,
        0LL,
        (__int64)v3,
        (__int64)&v5,
        (__int64)&v4);
    }
  }
}
