/*
 * XREFs of ?VerifyPackagePublisher@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAW4PackagePublisherNamespace@@@Z @ 0x1800FA570
 * Callers:
 *     VerifyPackagePublisher @ 0x180112C00 (VerifyPackagePublisher.c)
 *     ?PackagePublisherAddUserIfNecessary@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAXPEAPEAG@Z @ 0x1801514DC (-PackagePublisherAddUserIfNecessary@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGPEAXPE.c)
 * Callees:
 *     ??$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z @ 0x180028B0C (--$StringContains@PEBG@ReservedForLocalUse@@YA_NPEBG0@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::VerifyPackagePublisher(
        unsigned __int16 *a1,
        _DWORD *a2)
{
  unsigned __int16 *v2; // r8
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
    *a2 = (ReservedForLocalUse::StringContains<unsigned short const *>(
             a1,
             L"OID.2.25.311729368913984317654407730594956997722=1") != 0)
        + 1;
  return 0LL;
}
