/*
 * XREFs of PopUmpoQuerySmartSuspendPrediction
 * Callers:
 *     PopSmartSuspendMakePredictions
 * Callees:
 *     memset_0
 *     PopUmpoSendPowerMessage
 */

__int64 __fastcall PopUmpoQuerySmartSuspendPrediction(__int64 a1, int a2)
{
  _DWORD Src[22]; // [rsp+20h] [rbp-58h] BYREF

  memset_0(Src, 0, 0x48uLL);
  Src[0] = 18;
  Src[2] = a2;
  return PopUmpoSendPowerMessage(Src, 0x48uLL, 1);
}
