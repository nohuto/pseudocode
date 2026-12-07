/*
 * XREFs of ?GetFlags@CDiscImageMountVerb@@UEAAJPEAK@Z
 * Callers:
 *     <none>
 * Callees:
 *     ?ElevationRequired@@YA_NXZ
 */

__int64 __fastcall CDiscImageMountVerb::GetFlags(CDiscImageMountVerb *this, unsigned int *a2)
{
  *a2 = 0;
  if ( ElevationRequired() )
  {
    *a2 |= 0x10u;
  }
  return 0LL;
}
