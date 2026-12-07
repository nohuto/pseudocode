/*
 * XREFs of ?I16TOF32@@YAMPEAE@Z
 * Callers:
 *     ?GetInputDataPointer@?$CCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAXPEAUAPO_CONNECTION_PROPERTY@@PEAUAE_CURRENT_POSITION@@@Z
 * Callees:
 *     <none>
 */

float __fastcall I16TOF32(unsigned __int8 *a1)
{
  return (float)*(__int16 *)a1 * 0.000030517578;
}
