/*
 * XREFs of ViErrorReport1
 * Callers:
 *     IovFreeIrpPrivate
 *     IovpCallDriver1
 *     IovpCallDriver2
 *     IovpCompleteRequest1
 *     IovpExamineIrpStackForwarding
 *     IovpLocalCompletionRoutine
 *     IovpValidateStatusInformation
 *     VfAfterCallDriver
 *     VfIoInitializeIrp
 *     VfPnpVerifyIrpStackDownward
 *     VfPnpVerifyIrpStackUpward
 *     VfPnpVerifyNewRequest
 *     VfPowerVerifyIrpStackDownward
 *     VfPowerVerifyIrpStackUpward
 *     VfPowerVerifyNewRequest
 *     VfWmiVerifyIrpStackDownward
 *     VfWmiVerifyNewRequest
 *     ViGenericVerifyIrpStackDownward
 *     ViGenericVerifyIrpStackUpward
 *     ViPnpVerifyMinorWasProcessedProperly
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfA
 *     VfUtilDbgPrint
 *     ViErrorDisplayDescription
 *     ViErrorFinishReport
 */

__int64 __fastcall ViErrorReport1(int a1, const void *a2, const void *a3)
{
  char pszDest[64]; // [rsp+30h] [rbp-68h] BYREF

  ViErrorDisplayDescription(a1);
  if ( RtlStringCbPrintfA(pszDest, 0x40uLL, "CulpritAddress = %p, Irp = %p.\n", a2, a3) >= 0 )
  {
    VfUtilDbgPrint((int)pszDest);
  }
  return ViErrorFinishReport(a1, (ULONG_PTR)a2, (ULONG_PTR)a3, 0LL);
}
