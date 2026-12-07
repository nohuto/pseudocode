/*
 * XREFs of ??_EFeatureLogging@details@wil@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1TraceLoggingProvider@wil@@MEAA@XZ
 *     ??3@YAXPEAX_K@Z
 */

wil::details::FeatureLogging *__fastcall wil::details::FeatureLogging::`vector deleting destructor'(
        wil::details::FeatureLogging *this,
        char a2)
{
  wil::TraceLoggingProvider::~TraceLoggingProvider(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
