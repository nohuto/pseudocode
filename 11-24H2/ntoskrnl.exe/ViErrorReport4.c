/*
 * XREFs of ViErrorReport4
 * Callers:
 *     IovpCallDriver2
 * Callees:
 *     __security_check_cookie
 *     RtlStringCbPrintfA
 *     VfUtilDbgPrint
 *     ViErrorDisplayDescription
 *     ViErrorFinishReport
 */

__int64 __fastcall ViErrorReport4(__int64 a1, const void *a2, ULONG_PTR *a3, int a4, int a5)
{
  ULONG_PTR v5; // rsi
  char pszDest[128]; // [rsp+40h] [rbp-A8h] BYREF

  v5 = a4;
  ViErrorDisplayDescription(548);
  if ( RtlStringCbPrintfA(
         pszDest,
         0x7CuLL,
         "CulpritAddress = %p, Irp = %p, ExpectedStatus = 0x%x, ActualStatus = 0x%x.\n",
         a2,
         (const void *)*a3,
         v5,
         a5) >= 0 )
  {
    VfUtilDbgPrint((int)pszDest);
  }
  return ViErrorFinishReport(548, (ULONG_PTR)a2, *a3, v5);
}
