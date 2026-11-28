/*
 * XREFs of ??$FormatResourceId@GPEBG@ReservedForLocalUse@@YA_NPEBGIPEAIPEAGPEA_N@Z @ 0x18009F4C0
 * Callers:
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18009F04C (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18000CA50 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z @ 0x1800A0270 (--$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z.c)
 */

char __fastcall ReservedForLocalUse::FormatResourceId<unsigned short,unsigned short const *>(
        _WORD *a1,
        unsigned int a2,
        unsigned int *a3,
        _WORD *a4,
        _BYTE *a5)
{
  unsigned int v6; // r8d
  __int64 v7; // rdx
  _WORD *v9; // r11
  unsigned int v10; // ebx
  _WORD *v11; // r9
  __int16 v12; // r10
  __int64 v13; // r11

  v6 = a2;
  v7 = (__int64)a1;
  *a5 = 0;
  if ( !a1 || !*a1 )
  {
    *a3 = 0;
    return 1;
  }
  if ( *a1 != 126 || a1[1] )
  {
    v9 = a1;
    v10 = 0;
    if ( v6 >= 0x1E )
      v6 = 30;
    while ( *v9 )
    {
      if ( v10 >= v6 || !(unsigned __int8)ReservedForLocalUse::IsCharacterValid<unsigned short>((unsigned __int16)*v9) )
        return 0;
      *v11 = v12;
      v9 = (_WORD *)(v13 + 2);
      ++v10;
    }
    if ( !ReservedForLocalUse::IsStringProhibited<unsigned short>(v10, v7) )
    {
      *a3 = v10;
      return 1;
    }
  }
  else if ( v6 )
  {
    *a4 = 126;
    *a3 = 1;
    *a5 = 1;
    return 1;
  }
  return 0;
}
