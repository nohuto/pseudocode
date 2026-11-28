/*
 * XREFs of ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z @ 0x1800A0270
 * Callers:
 *     ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x18009F4C0 (--$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z.c)
 *     VerifyPackageName @ 0x18009FF00 (VerifyPackageName.c)
 *     ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18009FFC0 (-PackageIdBasicFromFamilyName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z @ 0x1800A0064 (-AddPackageNameAliases@ProcessPackageGraphEntry@ARI@@QEAAJIPEAPEBG@Z.c)
 * Callees:
 *     <none>
 */

bool __fastcall ReservedForLocalUse::IsCharacterValid<unsigned short>(unsigned __int64 a1)
{
  __int64 v1; // rax
  bool result; // al

  result = 1;
  if ( (unsigned __int16)(a1 - 97) > 0x19u )
  {
    LOWORD(a1) = a1 - 45;
    if ( (unsigned __int16)a1 > 0x2Du )
      return 0;
    v1 = 0x3FFFFFF01FFBLL;
    if ( !_bittest64(&v1, a1) )
      return 0;
  }
  return result;
}
