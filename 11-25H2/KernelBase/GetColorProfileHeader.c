/*
 * XREFs of GetColorProfileHeader @ 0x180196830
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
