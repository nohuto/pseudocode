/*
 * XREFs of ??_EMiniportFilterResourceRequirements@AzTelemetry@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiniportFilterResourceRequirements@AzTelemetry@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

LARGE_INTEGER *__fastcall AzTelemetry::MiniportFilterResourceRequirements::`vector deleting destructor'(
        LARGE_INTEGER *this,
        char a2)
{
  AzTelemetry::MiniportFilterResourceRequirements::~MiniportFilterResourceRequirements(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
