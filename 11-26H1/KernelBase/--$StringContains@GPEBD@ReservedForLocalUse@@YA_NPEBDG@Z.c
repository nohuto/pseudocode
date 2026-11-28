/*
 * XREFs of ??$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z @ 0x18009DEF0
 * Callers:
 *     ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18009FFC0 (-PackageIdBasicFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall ReservedForLocalUse::StringContains<unsigned short,char const *>(_BYTE *a1, unsigned __int16 a2)
{
  while ( *a1 )
  {
    if ( a2 == (char)*a1 )
      return 1;
    ++a1;
  }
  return 0;
}
