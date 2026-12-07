/*
 * XREFs of PiPdcDeactivate
 * Callers:
 *     PnpCompleteDeviceEvent
 *     PnpDeleteDeviceActionRequest
 *     PnpRequestDeviceAction
 * Callees:
 *     Pdcv2ActivationClientDeactivate
 */

__int64 __fastcall PiPdcDeactivate(int *a1)
{
  __int64 result; // rax

  if ( a1 )
  {
    return Pdcv2ActivationClientDeactivate(a1);
  }
  return result;
}
