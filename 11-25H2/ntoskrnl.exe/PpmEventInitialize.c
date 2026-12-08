/*
 * XREFs of PpmEventInitialize
 * Callers:
 *     PoInitSystem
 * Callees:
 *     EtwRegister
 *     Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline
 *     PpmEventInitializeEx
 */

NTSTATUS PpmEventInitialize()
{
  NTSTATUS result; // eax

  if ( (unsigned int)Feature_PpmParkEx__private_IsEnabledDeviceUsageNoInline() )
  {
    return PpmEventInitializeEx();
  }
  result = EtwRegister(&PPM_ETW_PROVIDER, PpmEventTraceControlCallback, 0LL, &PpmEtwHandle);
  if ( result >= 0 )
  {
    PpmEtwRegistered = 1;
    return 0;
  }
  return result;
}
