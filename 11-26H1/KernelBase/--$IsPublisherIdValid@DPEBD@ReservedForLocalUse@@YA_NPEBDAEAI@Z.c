/*
 * XREFs of ??$IsPublisherIdValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z @ 0x1801586D4
 * Callers:
 *     ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x18012BBE4 (-PackageFamilyNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEA.c)
 *     ?PackageFullNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x180158C94 (-PackageFullNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIP.c)
 * Callees:
 *     <none>
 */

bool __fastcall ReservedForLocalUse::IsPublisherIdValid<char,char const *>(_BYTE *a1, _DWORD *a2)
{
  unsigned int v2; // eax
  const char *i; // rax

  if ( a1 )
  {
    *a2 = 0;
    v2 = 0;
LABEL_3:
    if ( !*a1 )
      return v2 == 13;
    if ( v2 < 0xD )
    {
      for ( i = "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ"; *i; ++i )
      {
        if ( *a1 == *i )
        {
          v2 = ++*a2;
          ++a1;
          goto LABEL_3;
        }
      }
    }
  }
  return 0;
}
