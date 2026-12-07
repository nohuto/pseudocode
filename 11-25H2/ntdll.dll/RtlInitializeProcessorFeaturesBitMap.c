/*
 * XREFs of RtlInitializeProcessorFeaturesBitMap
 * Callers:
 *     LdrpInitializeProcess
 * Callees:
 *     NtQuerySystemInformation
 */

NTSTATUS RtlInitializeProcessorFeaturesBitMap()
{
  NTSTATUS result; // eax
  ULONG ReturnLength; // [rsp+30h] [rbp+8h] BYREF

  ReturnLength = 0;
  result = NtQuerySystemInformation(
             SystemProcessorFeaturesBitMapInformation,
             &RtlProcessorFeaturesBuffer,
             0x10u,
             &ReturnLength);
  RtlProcessorFeaturesBitMap = 128LL;
  qword_1801D8DE8 = (__int64)&RtlProcessorFeaturesBuffer;
  return result;
}
