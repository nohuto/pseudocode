/*
 * XREFs of ?PopulateFromOs@AuthorizationInfo@Diagnostics@Microsoft@@SA?AV123@XZ @ 0x18013982C
 * Callers:
 *     ?GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA?AVAuthorizationInfo@23@_N@Z @ 0x1800B3BC4 (-GetAuthorizationInfo@LifetimeManager@Diagnostics@Microsoft@@QEAA-AVAuthorizationInfo@23@_N@Z.c)
 *     ?CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ @ 0x180243138 (-CaptureState@LifetimeManager@Diagnostics@Microsoft@@SAXXZ.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180034750 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$Write@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x1800DEB8C (--$Write@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@.c)
 *     ?PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA?AV123@K@Z @ 0x180139D64 (-PopulateFromOsInternal@AuthorizationInfo@Diagnostics@Microsoft@@CA-AV123@K@Z.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOs(__int64 a1)
{
  int AllAllowedTelemetryTypes; // eax
  __int64 v3; // r8
  __int64 v4; // r9
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  unsigned int v7; // [rsp+40h] [rbp+8h] BYREF
  unsigned int v8; // [rsp+48h] [rbp+10h] BYREF

  v7 = 0;
  AllAllowedTelemetryTypes = TelGetAllAllowedTelemetryTypes(&v7);
  if ( AllAllowedTelemetryTypes < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x11,
      (int)"onecore\\base\\telemetry\\utc\\service\\engine\\authorizationinfo.cpp",
      (const char *)(unsigned int)AllAllowedTelemetryTypes);
  if ( (unsigned int)dword_1804793B8 > 3
    && (qword_1804793C8 & 0x4000) != 0
    && (qword_1804793D0 & 0x4000) == qword_1804793D0 )
  {
    v8 = v7;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapperByVal<4>>(
      (__int64)&dword_1804793B8,
      (__int64)&unk_18040C0EB,
      v3,
      v4,
      (__int64)&v8);
  }
  Microsoft::Diagnostics::AuthorizationInfo::PopulateFromOsInternal(a1, v7);
  return a1;
}
