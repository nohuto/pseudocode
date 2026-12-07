/*
 * XREFs of ?BuildAccelerationCurve@CMouseAcceleration@@UEAAXGPEAUBallistics@CDeviceAcceleration@@@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?_BuildAccelerationCurve@CDeviceAcceleration@@IEAAXPEAUCurve@1@GI@Z
 */

void __fastcall CMouseAcceleration::BuildAccelerationCurve(
        CMouseAcceleration *this,
        unsigned __int16 a2,
        struct CDeviceAcceleration::Ballistics *a3)
{
  if ( *((_BYTE *)this + 8) )
  {
    if ( (unsigned int)(*((_DWORD *)this + 26) - 1) <= 0x13 )
    {
      CDeviceAcceleration::_BuildAccelerationCurve(this, a3, a2, *((_DWORD *)this + 26));
    }
  }
}
