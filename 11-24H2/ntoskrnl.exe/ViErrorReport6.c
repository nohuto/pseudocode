/*
 * XREFs of ViErrorReport6
 * Callers:
 *     IovpCallDriver2
 *     IovpCompleteRequest2
 *     ViGenericVerifyIrpStackDownward
 *     ViGenericVerifyIrpStackUpward
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfA
 *     VfUtilDbgPrint
 *     ViErrorDisplayDescription
 *     ViErrorFinishReport
 */

__int64 __fastcall ViErrorReport6(int a1, const void *a2, const void *a3, int a4)
{
  ULONG_PTR v4; // rbp
  char pszDest[96]; // [rsp+30h] [rbp-98h] BYREF

  v4 = a4;
  ViErrorDisplayDescription(a1);
  if ( RtlStringCbPrintfA(pszDest, 0x57uLL, "CulpritAddress = %p, Irp = %p, Status = 0x%x.\n", a2, a3, v4) >= 0 )
  {
    VfUtilDbgPrint((int)pszDest);
  }
  return ViErrorFinishReport(a1, (ULONG_PTR)a2, (ULONG_PTR)a3, v4);
}
