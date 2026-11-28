/*
 * XREFs of ?get@?$static_lazy@VAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@@details@wil@@QEAAPEAVAppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@P6AXXZ@Z @ 0x180053CC8
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180051270 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 *     ?IsEnabled@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SA_NE_K@Z @ 0x180053DFC (-IsEnabled@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SA_NE_K@Z.c)
 *     AppXPreCreationExtension @ 0x180074260 (AppXPreCreationExtension.c)
 *     ?Provider@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SAPEBU_tlgProvider_t@@XZ @ 0x180074940 (-Provider@AppxCreateProcessExtensionsTelemetry@AppxCreateProcessExtensions@@SAPEBU_tlgProvider_t.c)
 *     GetPackagedDataForFile @ 0x180074D20 (GetPackagedDataForFile.c)
 * Callees:
 *     BaseSetLastNTError @ 0x1800260E0 (BaseSetLastNTError.c)
 *     atexit @ 0x1800731E0 (atexit.c)
 *     ?Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILTER_DESCRIPTOR@@PEAX@Z@Z @ 0x180073324 (-Register@TraceLoggingProvider@wil@@IEAAXQEBU_tlgProvider_t@@P6AXPEBU_GUID@@KE_K2PEAU_EVENT_FILT.c)
 *     InitOnceComplete @ 0x180073360 (InitOnceComplete.c)
 */

PVOID __fastcall wil::details::static_lazy<AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry>::get(
        __int64 a1,
        void (__cdecl *a2)())
{
  int v3; // eax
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
    qword_1803B0658 = 0LL;
    v6 = &qword_1803B0650;
    qword_1803B0650 = &wil::TraceLoggingProvider::`vftable';
    byte_1803B0660 = 0;
    dword_1803B0664 = 0;
    qword_1803B0668 = (struct _tlgProvider_t *)&`AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::StaticHandle::StaticHandle'::`2'::__hInner;
    atexit(a2);
    wil::TraceLoggingProvider::Register((wil::TraceLoggingProvider *)&qword_1803B0650, qword_1803B0668, v4);
    InitOnceComplete(
      &`AppxCreateProcessExtensions::AppxCreateProcessExtensionsTelemetry::Instance'::`2'::wrapper,
      0,
      &qword_1803B0650);
  }
  return v6;
}
