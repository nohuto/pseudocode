/*
 * XREFs of ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x18011B8A0
 * Callers:
 *     ??_GSettingsAppLogging@@UEAAPEAXI@Z @ 0x18011BB10 (--_GSettingsAppLogging@@UEAAPEAXI@Z.c)
 *     ??_ENearbyShareUXTraceLogging@@UEAAPEAXI@Z @ 0x18011BB90 (--_ENearbyShareUXTraceLogging@@UEAAPEAXI@Z.c)
 *     ??_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z @ 0x180120A20 (--_ETouchPadGestureTelemetryImpl@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::TraceLoggingProvider::~TraceLoggingProvider(wil::TraceLoggingProvider *this)
{
  __int64 v1; // rax
  REGHANDLE v2; // rcx

  *(_QWORD *)this = &TabletModeControllerTelemetry::`vftable';
  if ( *((_BYTE *)this + 16) )
  {
    v1 = *((_QWORD *)this + 1);
    v2 = *(_QWORD *)(v1 + 32);
    *(_QWORD *)(v1 + 32) = 0LL;
    *(_DWORD *)v1 = 0;
    EventUnregister(v2);
  }
}
