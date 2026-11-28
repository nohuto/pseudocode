/*
 * XREFs of GetColorProfileHeader @ 0x1801954E0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

BOOL __stdcall GetColorProfileHeader(HPROFILE hProfile, PPROFILEHEADER pHeader)
{
  if ( pHeader )
    *(_QWORD *)&pHeader->phSize = 0LL;
  RtlSetLastWin32Error(0x7Fu);
  return 0;
}
