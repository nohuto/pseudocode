/*
 * XREFs of ?VerifyPackagePublisher@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAW4PackagePublisherNamespace@@@Z @ 0x1800FDD9C
 * Callers:
 *     VerifyPackagePublisher @ 0x1800FDD90 (VerifyPackagePublisher.c)
 *     ?PackagePublisherAddUserIfNecessary@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAXPEAPEAG@Z @ 0x180159310 (-PackagePublisherAddUserIfNecessary@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAXPE.c)
 * Callees:
 *     ??$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z @ 0x180158908 (--$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::VerifyPackagePublisher(
        const WCHAR *a1,
        _DWORD *a2)
{
  const WCHAR *v2; // r8
  unsigned int v3; // eax

  if ( !a1 )
    return 87LL;
  v2 = a1;
  v3 = 0;
  while ( *v2 )
  {
    if ( v3 >= 0x2000 )
      return 87LL;
    ++v3;
    ++v2;
  }
  if ( v3 < 3 )
    return 87LL;
  if ( a2 )
    *a2 = ((unsigned __int8)ReservedForLocalUse::StringContains<unsigned short const *>(
                              a1,
                              L"OID.2.25.311729368913984317654407730594956997722=1") != 0)
        + 1;
  return 0LL;
}
