/*
 * XREFs of ?Release@RIMDeadzone@@QEAAXXZ
 * Callers:
 *     ?_InitializeLeftHandedDeadzone@RIMDeadzone@@AEAAJXZ
 *     ?_InitializeRightHandedDeadzone@RIMDeadzone@@AEAAJXZ
 *     ?Initialize@RIMDeadzone@@QEAAJPEBUtagRIMDEADZONE@@@Z
 *     rimDestroyDeadzone
 *     RIMDestroyPointerDeviceDeadzone
 *     RIMFreeSpecificDevWorker
 *     RIMInitializeDeadzone
 * Callees:
 *     ?_ClearDeadzoneAreas@RIMDeadzone@@AEAAXXZ
 *     ?ClearSession@DeadzonePalmTelemetry@@QEAAXXZ
 *     GreDeleteFastMutex
 */

void __fastcall RIMDeadzone::Release(char **this)
{
  DeadzonePalmTelemetry *v3; // rcx

  if ( (*((_DWORD *)this + 1))-- == 1 )
  {
    RIMDeadzone::_ClearDeadzoneAreas((RIMDeadzone *)this);
    v3 = (DeadzonePalmTelemetry *)this[7];
    if ( v3 )
    {
      DeadzonePalmTelemetry::ClearSession(v3);
      GreDeleteFastMutex(this[7]);
    }
  }
}
