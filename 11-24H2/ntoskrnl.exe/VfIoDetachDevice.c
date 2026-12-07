/*
 * XREFs of VfIoDetachDevice
 * Callers:
 *     IovDetachDevice
 * Callees:
 *     __security_check_cookie
 *     IovUtilFlushStackCache
 *     RtlStringCbPrintfA
 *     VfUtilDbgPrint
 *     ViErrorDisplayDescription
 *     ViErrorFinishReport
 */

__int64 __fastcall VfIoDetachDevice(_QWORD *a1, const void *a2)
{
  char pszDest[80]; // [rsp+30h] [rbp-68h] BYREF

  if ( !a1[3] )
  {
    ViErrorDisplayDescription(514);
    if ( RtlStringCbPrintfA(pszDest, 0x49uLL, "CulpritAddress = %p, DeviceObject = %p.\n", a2, a1) >= 0 )
    {
      VfUtilDbgPrint((int)pszDest);
    }
    ViErrorFinishReport(514, (ULONG_PTR)a2, (ULONG_PTR)a1, 0LL);
  }
  return IovUtilFlushStackCache((__int64)a1);
}
