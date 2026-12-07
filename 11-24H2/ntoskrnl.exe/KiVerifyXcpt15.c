/*
 * XREFs of KiVerifyXcpt15
 * Callers:
 *     <none>
 * Callees:
 *     _local_unwind
 *     KdDisableDebugger
 *     KdEnableDebugger
 *     KeBugCheckEx
 *     KeExpandKernelStackAndCallout
 *     KiSwInterruptPresent
 *     KiVerifyXcpt2
 *     MmGetMinWsPagePriority
 *     MmMapIoSpaceEx
 *     MmStrongCodeGuaranteesEnforced
 *     RtlCaptureImageExceptionValues
 *     RtlImageNtHeader
 *     RtlSectionTableFromVirtualAddress
 */

void __fastcall KiVerifyXcpt15(__int64 a1)
{
  _QWORD v1[34]; // [rsp+0h] [rbp-158h] BYREF

  v1[25] = v1;
  KiVerifyXcpt2(a1);
  local_unwind(v1, &loc_140BF81C4);
}
