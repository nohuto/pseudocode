/*
 * XREFs of PpmHvSetVirtualProcessorQos
 * Callers:
 *     KeBugCheck2
 *     KeCheckAndApplyBamQos
 *     PoSetProcessorQos
 *     PoSetProcessorQosV1
 * Callees:
 *     HvlpSetRegister64
 */

__int64 __fastcall PpmHvSetVirtualProcessorQos(struct _KPRCB *a1, int a2)
{
  __int64 result; // rax

  result = (__int64)a1->SchedulerAssist;
  if ( result )
  {
    *(_DWORD *)(result + 4) = a2;
    *(_DWORD *)(result + 12) = 1;
    HvlpSetRegister64(589851, 0xFFFFFFFEuLL);
  }
  return result;
}
