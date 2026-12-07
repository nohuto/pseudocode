/*
 * XREFs of ??$DebugInfo@AEAY0BP@$$CBG@AppUsageTelemetry@@SAXAEAY0BP@$$CBG@Z
 * Callers:
 *     ?TerminateApp@Win32AppEngagementInfo@@QEAAX_N@Z
 *     ?TerminateApp@Win32AppInfo@@QEAAX_N@Z
 *     ?TerminateAppCorrelated@Win32AppInfo@@QEAAX_NAEBU_GUID@@I@Z
 *     ?TerminateAppOnceCorrelated@Win32AppStateManager@@AEAA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NAEBU_GUID@@I@Z
 * Callees:
 *     ??$Write@U?$_tlgWrapSz@G@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@G@@@Z
 *     ?Provider@AppUsageTelemetry@@SAPEBU_tlgProvider_t@@XZ
 */

int __fastcall AppUsageTelemetry::DebugInfo<unsigned short const (&)[31]>(const WCHAR *a1)
{
  const struct _tlgProvider_t *v1; // rax
  __int64 v2; // r9
  const WCHAR *v4; // [rsp+40h] [rbp+8h] BYREF

  v4 = a1;
  v1 = AppUsageTelemetry::Provider((__int64)a1);
  if ( *(_DWORD *)v1 > 5u )
  {
    v4 = L"Found app process to terminate";
    LODWORD(v1) = _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<unsigned short>>(
                    (__int64)v1,
                    byte_1808810B0,
                    0LL,
                    v2,
                    &v4);
  }
  return (int)v1;
}
