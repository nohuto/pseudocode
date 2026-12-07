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

__int64 __fastcall PpmHvSetVirtualProcessorQos(__int64 a1, int a2)
{
  __int64 result; // rax

  result = *(_QWORD *)(a1 + 36536);
  if ( result )
  {
    *(_DWORD *)(result + 4) = a2;
    *(_DWORD *)(result + 12) = 1;
    return HvlpSetRegister64(589851LL, 4294967294LL);
  }
  return result;
}
