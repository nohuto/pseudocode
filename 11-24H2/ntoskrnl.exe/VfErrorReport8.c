/*
 * XREFs of VfErrorReport8
 * Callers:
 *     PpvUtilFailDriver
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfA
 *     VfUtilDbgPrint
 *     ViErrorDisplayDescription
 *     ViErrorFinishReport
 */

__int64 __fastcall VfErrorReport8(int a1, const void *a2, const void *a3)
{
  char pszDest[80]; // [rsp+30h] [rbp-78h] BYREF

  ViErrorDisplayDescription(a1);
  if ( RtlStringCbPrintfA(pszDest, 0x49uLL, "CulpritAddress = %p, DeviceObject = %p.\n", a2, a3) >= 0 )
  {
    VfUtilDbgPrint((int)pszDest);
  }
  return ViErrorFinishReport(a1, (ULONG_PTR)a2, (ULONG_PTR)a3, 0LL);
}
