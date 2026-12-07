/*
 * XREFs of VerifierNtCreateFile
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie
 *     _guard_dispatch_icall_no_overrides
 *     RtlStringCbPrintfA
 *     VfUtilDbgPrint
 *     ViErrorDisplayDescription
 *     ViErrorFinishReport
 */

__int64 __fastcall VerifierNtCreateFile(__int64 a1)
{
  char pszDest[40]; // [rsp+60h] [rbp-68h] BYREF
  const void *retaddr; // [rsp+C8h] [rbp+0h]

  if ( (MmVerifierData & 0x10) != 0 && KeGetCurrentIrql() )
  {
    ViErrorDisplayDescription(586);
    if ( RtlStringCbPrintfA(pszDest, 0x26uLL, "CulpritAddress = %p.\n", retaddr) >= 0 )
    {
      VfUtilDbgPrint((int)pszDest);
    }
    ViErrorFinishReport(586, (ULONG_PTR)retaddr, 0LL, 0LL);
  }
  return guard_dispatch_icall_no_overrides(a1);
}
