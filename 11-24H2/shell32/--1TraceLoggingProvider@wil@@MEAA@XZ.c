/*
 * XREFs of ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180180700
 * Callers:
 *     ??_EDefaultAssocLogging@@UEAAPEAXI@Z @ 0x1801805D0 (--_EDefaultAssocLogging@@UEAAPEAXI@Z.c)
 *     ??_EFileExplorerTelemetry@@UEAAPEAXI@Z @ 0x180180610 (--_EFileExplorerTelemetry@@UEAAPEAXI@Z.c)
 *     ??_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z @ 0x180180650 (--_EDesktopPersonalizationTelemetry@@UEAAPEAXI@Z.c)
 *     ?_lambda_invoker_cdecl_@_lambda_24fe894bbe862470a274f72532562200_@@CA@XZ @ 0x180180690 (-_lambda_invoker_cdecl_@_lambda_24fe894bbe862470a274f72532562200_@@CA@XZ.c)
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
    EtwEventUnregister(v2);
  }
}
