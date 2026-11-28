/*
 * XREFs of ??_EFeatureTuningTelemetry@details@fc@@UEAAPEAXI@Z @ 0x180129D70
 * Callers:
 *     <none>
 * Callees:
 *     AppContainerFreeMemory @ 0x18003FAB0 (AppContainerFreeMemory.c)
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ @ 0x180129DA8 (--1TraceLoggingProvider@wil@@MEAA@XZ.c)
 */

fc::details::FeatureTuningTelemetry *__fastcall fc::details::FeatureTuningTelemetry::`vector deleting destructor'(
        fc::details::FeatureTuningTelemetry *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
    AppContainerFreeMemory(this);
  return this;
}
