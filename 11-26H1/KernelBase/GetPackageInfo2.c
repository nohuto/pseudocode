/*
 * XREFs of GetPackageInfo2 @ 0x18008CA90
 * Callers:
 *     <none>
 * Callees:
 *     GetPackageInfo3 @ 0x18008CC80 (GetPackageInfo3.c)
 */

__int64 __fastcall GetPackageInfo2(__int64 a1, __int64 a2)
{
  unsigned int PackageInfo3; // ecx

  PackageInfo3 = GetPackageInfo3(a1, a2);
  if ( (PackageInfo3 & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)PackageInfo3;
  return PackageInfo3;
}
