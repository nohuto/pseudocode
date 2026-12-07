/*
 * XREFs of VfUtilDbgPrint
 * Callers:
 *     VerifierNtCreateFile
 *     VerifierNtReadFile
 *     VerifierNtWriteFile
 *     VfClearVerifierSettings
 *     VfDifCaptureDriverEntry
 *     VfDifCaptureIoCallbacks
 *     VfErrorReport7
 *     VfErrorReport8
 *     VfIoDeleteDevice
 *     VfIoDetachDevice
 *     VfNotifyVerifierOfEvent
 *     VfPnpDumpIrpStack
 *     VfPowerDumpIrpStack
 *     VfReportIssueWithOptions
 *     VfUtilPrintCheckinString
 *     VfWmiDumpIrpStack
 *     ViAdapterCallback
 *     ViCtxCheckAndReleaseIsrState
 *     ViDeadlockPreprocessOptions
 *     ViErrorDisplayDescription
 *     ViErrorFinishReport
 *     ViErrorReport1
 *     ViErrorReport10
 *     ViErrorReport4
 *     ViErrorReport6
 *     ViFlushDoubleBuffer
 *     ViGenericDumpIrpStack
 *     ViGenericVerifyIrpStackDownward
 *     ViGenericVerifyNewIrp
 *     ViHalPreprocessOptions
 *     ViSpecialAllocateCommonBuffer
 *     ViXdvDriverLoadImage
 * Callees:
 *     vDbgPrintExWithPrefixInternal
 */

__int64 VfUtilDbgPrint(int a1, ...)
{
  va_list va; // [rsp+58h] [rbp+10h] BYREF

  va_start(va, a1);
  return vDbgPrintExWithPrefixInternal((int)&File, 101, 0, a1, va, 1);
}
