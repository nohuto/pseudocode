/*
 * XREFs of ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180062D50
 * Callers:
 *     ??_GImmersiveColorTelemetry@@UEAAPEAXI@Z @ 0x180063060 (--_GImmersiveColorTelemetry@@UEAAPEAXI@Z.c)
 *     ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z @ 0x1800630E0 (--_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z.c)
 *     ??_GCoCreateInstanceAsSystemTelemetry@@UEAAPEAXI@Z @ 0x180277DC0 (--_GCoCreateInstanceAsSystemTelemetry@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::TraceLoggingProvider::~TraceLoggingProvider(wil::TraceLoggingProvider *this)
{
  __int64 v1; // rax
  REGHANDLE v2; // rcx

  *(_QWORD *)this = &DesktopPersonalizationTelemetry::`vftable';
  if ( *((_BYTE *)this + 16) )
  {
    v1 = *((_QWORD *)this + 1);
    v2 = *(_QWORD *)(v1 + 32);
    *(_QWORD *)(v1 + 32) = 0LL;
    *(_DWORD *)v1 = 0;
    EventUnregister(v2);
  }
}
