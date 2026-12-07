/*
 * XREFs of ??3CDeviceAcceleration@@SAXPEAX@Z
 * Callers:
 *     ??_GCKernelSensorThread@@UEAAPEAXI@Z
 *     ??_GCMasterInputThread@@UEAAPEAXI@Z
 *     ??_GCRIMBase@@UEAAPEAXI@Z
 *     ??_GCTouchpadAcceleration@@UEAAPEAXI@Z
 *     CKeyboardSensor_Destroy
 * Callees:
 *     GreDeleteFastMutex
 */

void __fastcall CDeviceAcceleration::operator delete(char *a1)
{
  if ( a1 )
  {
    GreDeleteFastMutex(a1);
  }
}
