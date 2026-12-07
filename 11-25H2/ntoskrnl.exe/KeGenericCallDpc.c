/*
 * XREFs of KeGenericCallDpc
 * Callers:
 *     EtwpFreeLoggerContext
 *     EtwpUpdateGuidFilterData
 *     KiInitializeDynamicProcessor
 *     MiApplyImageHotPatch
 *     MiDbgCopyMemory
 * Callees:
 *     KeGenericProcessorCallback
 *     KiCpuPartitionCheckGenericDpc
 */

__int64 __fastcall KeGenericCallDpc(__int64 a1, __int64 a2)
{
  _QWORD v5[3]; // [rsp+20h] [rbp-18h] BYREF

  if ( (WORD2(xmmword_140FC7B50) & 0x200) != 0 )
  {
    KiCpuPartitionCheckGenericDpc(a1);
  }
  v5[0] = a1;
  v5[1] = a2;
  return KeGenericProcessorCallback(
           0LL,
           (char (__fastcall *)(__int64, __int64))KiGenericCallDpcInitiatorWorker,
           (__int64)v5,
           1);
}
