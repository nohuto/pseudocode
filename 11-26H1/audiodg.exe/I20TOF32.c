/*
 * XREFs of ?I20TOF32@@YAMPEAE@Z
 * Callers:
 *     ?GetInputDataPointer@?$CCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAXPEAUAPO_CONNECTION_PROPERTY@@PEAUAE_CURRENT_POSITION@@@Z
 * Callees:
 *     <none>
 */

float __fastcall I20TOF32(unsigned __int8 *a1)
{
  return (float)(*(int *)a1 >> 12) * 0.0000019073486;
}
