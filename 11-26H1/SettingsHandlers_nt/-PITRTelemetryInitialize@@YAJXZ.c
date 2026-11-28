/*
 * XREFs of ?PITRTelemetryInitialize@@YAJXZ @ 0x180254520
 * Callers:
 *     ?GetPITRInterface@PITR@@YAJPEBGPEAPEAUIPITRBase@1@@Z @ 0x180253A0C (-GetPITRInterface@PITR@@YAJPEBGPEAPEAUIPITRBase@1@@Z.c)
 *     ?GetSettingsInterface@PITR@@YAJPEAUIPITRBase@1@PEAPEAUIPITRSettings@1@@Z @ 0x180253F3C (-GetSettingsInterface@PITR@@YAJPEAUIPITRBase@1@PEAPEAUIPITRSettings@1@@Z.c)
 * Callees:
 *     TraceLoggingRegisterEx_EventRegister_EventSetInformation @ 0x180001A50 (TraceLoggingRegisterEx_EventRegister_EventSetInformation.c)
 *     _tlgKeywordOn @ 0x180001BA0 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapperByVal@$07@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$07@@@Z @ 0x180002BC8 (--$Write@U-$_tlgWrapperByVal@$07@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 */

__int64 PITRTelemetryInitialize(void)
{
  int v1; // ebx
  __int64 v2; // r8
  __int64 v3; // r9
  __int64 v4; // [rsp+40h] [rbp+8h] BYREF

  if ( dword_1803B4E84 )
    return 0LL;
  v1 = TraceLoggingRegisterEx_EventRegister_EventSetInformation(&dword_180393BF8);
  if ( v1 >= 0 )
  {
    dword_1803B4E84 = 1;
    if ( (unsigned int)dword_180393BF8 > 5 )
    {
      if ( tlgKeywordOn((__int64)&dword_180393BF8, 0x800000000000LL) )
      {
        v4 = 0x80000000LL;
        _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<8>>(
          (__int64)&dword_180393BF8,
          byte_18035A3D0,
          v2,
          v3,
          (__int64)&v4);
      }
    }
  }
  return (unsigned int)v1;
}
