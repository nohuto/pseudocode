/*
 * XREFs of ViErrorReport10
 * Callers:
 *     IovpCallDriver2
 *     VfPnpVerifyIrpStackUpward
 *     VfWmiVerifyIrpStackUpward
 *     ViPnpVerifyMinorWasProcessedProperly
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfA
 *     VfUtilDbgPrint
 *     ViErrorDisplayDescription
 *     ViErrorFinishReport
 */

__int64 __fastcall ViErrorReport10(int a1, const void *a2, const void *a3, const void *a4)
{
  char pszDest[112]; // [rsp+30h] [rbp-A8h] BYREF

  ViErrorDisplayDescription(a1);
  if ( RtlStringCbPrintfA(pszDest, 0x63uLL, "CulpritAddress = %p, Irp = %p, DeviceObject = %p.\n", a2, a3, a4) >= 0 )
  {
    VfUtilDbgPrint((int)pszDest);
  }
  return ViErrorFinishReport(a1, (ULONG_PTR)a2, (ULONG_PTR)a3, (ULONG_PTR)a4);
}
