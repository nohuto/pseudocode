/*
 * XREFs of ??1TelemetryCorrelationVectorServiceProvider@@UEAA@XZ @ 0x180084CEC
 * Callers:
 *     ??_ETelemetryCorrelationVectorServiceProvider@@UEAAPEAXI@Z @ 0x180084CB0 (--_ETelemetryCorrelationVectorServiceProvider@@UEAAPEAXI@Z.c)
 * Callees:
 *     ??_GTraceLoggingCorrelationVector@@QEAAPEAXI@Z @ 0x180084D24 (--_GTraceLoggingCorrelationVector@@QEAAPEAXI@Z.c)
 */

void __fastcall TelemetryCorrelationVectorServiceProvider::~TelemetryCorrelationVectorServiceProvider(
        TelemetryCorrelationVectorServiceProvider *this,
        unsigned int a2)
{
  TraceLoggingCorrelationVector *v3; // rcx

  v3 = (TraceLoggingCorrelationVector *)*((_QWORD *)this + 12);
  *((_QWORD *)this + 12) = 0LL;
  if ( v3 )
    TraceLoggingCorrelationVector::`scalar deleting destructor'(v3, a2);
  *((_DWORD *)this + 23) = -1073741823;
  Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>::~ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,0,Microsoft::WRL::Details::ImplementsMarker<CWRLObjectWithGITSite>,IServiceProvider,ITelemetryCorrelationVector,Microsoft::WRL::FtmBase>(this);
}
