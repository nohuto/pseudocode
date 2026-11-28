/*
 * XREFs of ??$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z @ 0x1801508C0
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x180150D58 (-PackageFamilyNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEA.c)
 *     ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x180150E78 (-PackageFullNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIP.c)
 *     ?VerifyPackagePublisher@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAW4PackagePublisherNamespace@@@Z @ 0x180151D98 (-VerifyPackagePublisher@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAW4PackagePubli.c)
 * Callees:
 *     <none>
 */

bool __fastcall ReservedForLocalUse::IsPublisherValid<char,char const *>(_BYTE *a1, _DWORD *a2)
{
  unsigned int v2; // eax

  if ( !a1 )
    return 0;
  *a2 = 0;
  v2 = 0;
  while ( *a1 )
  {
    if ( v2 >= 0x2000 )
      return 0;
    *a2 = ++v2;
    ++a1;
  }
  return v2 >= 3;
}
