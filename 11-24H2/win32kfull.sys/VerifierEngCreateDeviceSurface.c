/*
 * XREFs of VerifierEngCreateDeviceSurface
 * Callers:
 *     <none>
 * Callees:
 *     ?VerifierRandomFailure@@YAHK@Z
 */

HSURF __fastcall VerifierEngCreateDeviceSurface(DHSURF dhsurf, SIZEL sizl, ULONG iFormatCompat)
{
  if ( (unsigned int)VerifierRandomFailure((int)dhsurf, sizl.cx) )
  {
    return 0LL;
  }
  else
  {
    return EngCreateDeviceSurface(dhsurf, sizl, iFormatCompat);
  }
}
