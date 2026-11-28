/*
 * XREFs of VerifyPackageFullName @ 0x18000ADE0
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18000C0F0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

LONG __stdcall VerifyPackageFullName(PCWSTR packageFullName)
{
  __int64 v2; // rdx
  int v4[4]; // [rsp+20h] [rbp-118h] BYREF
  _BYTE v5[240]; // [rsp+30h] [rbp-108h] BYREF

  if ( !packageFullName )
    return 87;
  memset_0(v5, 0, sizeof(v5));
  v4[0] = 240;
  return ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
           packageFullName,
           v2,
           v4,
           v5);
}
