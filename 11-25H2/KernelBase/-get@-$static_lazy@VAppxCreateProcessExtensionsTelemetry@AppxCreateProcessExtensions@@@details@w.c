/*
 * XREFs of ?get@?$static_lazy@VAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@@details@wil@@QEAAPEAVAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@P6AXXZ@Z @ 0x1800AE768
 * Callers:
 *     GetPackagedDataForFile @ 0x180004810 (GetPackagedDataForFile.c)
 *     AppXPreCreationExtension @ 0x180004A90 (AppXPreCreationExtension.c)
 *     ?Provider@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SAPEBU_tlgProvider_t@@XZ @ 0x180005184 (-Provider@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SAPEBU_tlgProvider_t.c)
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x18007A8B0 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?IsEnabled@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SA_NE_K@Z @ 0x1800AE838 (-IsEnabled@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SA_NE_K@Z.c)
 * Callees:
 *     BaseSetLastNTError @ 0x18001B230 (BaseSetLastNTError.c)
 *     atexit @ 0x1800AF600 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x1800AF764 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     InitOnceComplete @ 0x1800AF7A0 (InitOnceComplete.c)
 */

PVOID __fastcall wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  int v3; // ecx
  void (*v4)(const struct _GUID *, unsigned int, unsigned __int8, unsigned __int64, unsigned __int64, struct _EVENT_FILTER_DESCRIPTOR *, void *); // r8
  PVOID v6; // [rsp+30h] [rbp+8h] BYREF

  v6 = 0LL;
  v3 = RtlRunOnceBeginInitialize(
         &`AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::Instance'::`2'::wrapper,
         0,
         &v6);
  if ( v3 < 0 )
  {
    BaseSetLastNTError(v3);
  }
  else if ( v3 == 259 )
  {
    qword_1803AF7E8 = 0LL;
    dword_1803AF7F4 = 0;
    v6 = &qword_1803AF7E0;
    qword_1803AF7E0 = &wil::TraceLoggingProvider::`vftable';
    byte_1803AF7F0 = 0;
    qword_1803AF7F8 = (struct _tlgProvider_t *)&`AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1803AF7E0, qword_1803AF7F8, v4);
    InitOnceComplete(
      &`AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::Instance'::`2'::wrapper,
      0,
      &qword_1803AF7E0);
  }
  return v6;
}
