/*
 * XREFs of VerifierEngCreateRedirectionDeviceBitmap
 * Callers:
 *     <none>
 * Callees:
 *     ?VerifierRandomFailure@@YAHK@Z
 */

HBITMAP __fastcall VerifierEngCreateRedirectionDeviceBitmap(DHSURF dhsurf, SIZEL sizl, ULONG iFormatCompat)
{
  if ( (unsigned int)VerifierRandomFailure((int)dhsurf, sizl.cx) )
  {
    return 0LL;
  }
  else
  {
    return EngCreateRedirectionDeviceBitmap(dhsurf, sizl, iFormatCompat);
  }
}
