/*
 * XREFs of ??_GMiniportDriverUnload@AzTelemetry@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiniportDriverUnload@AzTelemetry@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

LARGE_INTEGER *__fastcall AzTelemetry::MiniportDriverUnload::`scalar deleting destructor'(LARGE_INTEGER *this, char a2)
{
  AzTelemetry::MiniportDriverUnload::~MiniportDriverUnload(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
