/*
 * XREFs of ??_GMiniportAddDeviceTelemetry@AzTelemetry@@UEAAPEAXI@Z
 * Callers:
 *     <none>
 * Callees:
 *     ??1MiniportAddDeviceTelemetry@AzTelemetry@@UEAA@XZ
 *     ??3@YAXPEAX@Z
 */

LARGE_INTEGER *__fastcall AzTelemetry::MiniportAddDeviceTelemetry::`scalar deleting destructor'(
        LARGE_INTEGER *this,
        char a2)
{
  AzTelemetry::MiniportAddDeviceTelemetry::~MiniportAddDeviceTelemetry(this);
  if ( (a2 & 1) != 0 )
  {
    operator delete(this);
  }
  return this;
}
