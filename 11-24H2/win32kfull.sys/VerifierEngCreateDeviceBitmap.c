/*
 * XREFs of VerifierEngCreateDeviceBitmap
 * Callers:
 *     <none>
 * Callees:
 *     ?VerifierRandomFailure@@YAHK@Z
 */

HBITMAP __fastcall VerifierEngCreateDeviceBitmap(DHSURF dhsurf, SIZEL sizl, ULONG iFormatCompat)
{
  if ( (unsigned int)VerifierRandomFailure((int)dhsurf, sizl.cx) )
  {
    return 0LL;
  }
  else
  {
    return EngCreateDeviceBitmap(dhsurf, sizl, iFormatCompat);
  }
}
