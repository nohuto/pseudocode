/*
 * XREFs of VerifierEngCreateDeviceBitmap
 * Callers:
 *     <none>
 * Callees:
 *     ?VerifierRandomFailure@@YAHK@Z
 */

HBITMAP __fastcall VerifierEngCreateDeviceBitmap(DHSURF dhsurf, SIZEL sizl, ULONG iFormatCompat)
{
  if ( (unsigned int)VerifierRandomFailure((__int64)dhsurf) )
  {
    return 0LL;
  }
  else
  {
    return EngCreateDeviceBitmap(dhsurf, sizl, iFormatCompat);
  }
}
