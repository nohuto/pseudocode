/*
 * XREFs of ?F32TOI20@@YAXPEAEM@Z
 * Callers:
 *     ?GetInputDataPointer@?$CCrossProcessServerInputEndpoint@UStaticControlData_V2@@UVolatileControlData_V0@@UControlData_V2@@@@UEAAXPEAUAPO_CONNECTION_PROPERTY@@PEAUAE_CURRENT_POSITION@@@Z
 * Callees:
 *     <none>
 */

void __fastcall F32TOI20(unsigned __int8 *a1, float a2)
{
  *(_DWORD *)a1 = (int)(a2 * 524288.0) << 12;
}
