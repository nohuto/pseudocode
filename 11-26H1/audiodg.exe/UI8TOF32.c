/*
 * XREFs of ?UI8TOF32@@YAMPEAE@Z
 * Callers:
 *     ?GetInputDataPointer@?$CCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAXPEAUAPO_CONNECTION_PROPERTY@@PEAUAE_CURRENT_POSITION@@@Z
 * Callees:
 *     <none>
 */

float __fastcall UI8TOF32(unsigned __int8 *a1)
{
  return (float)(char)(*a1 + 0x80) * 0.0078125;
}
