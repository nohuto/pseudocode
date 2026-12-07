/*
 * XREFs of StorGetIdentityVendorId
 * Callers:
 *     RaidUnitGetDeviceId
 *     RaUnitQueryDeviceTextIrp
 * Callees:
 *     RaCopyPaddedString
 */

__int64 __fastcall StorGetIdentityVendorId(__int64 *a1, __int64 a2)
{
  __int64 v2; // r8

  if ( (a1[3] & 4) != 0 )
  {
    v2 = a1[6];
  }
  else
  {
    v2 = *a1;
  }
  if ( !v2 )
  {
    return 3221225485LL;
  }
  RaCopyPaddedString(a2, 9u, v2 + 8, 8u);
  return 0LL;
}
