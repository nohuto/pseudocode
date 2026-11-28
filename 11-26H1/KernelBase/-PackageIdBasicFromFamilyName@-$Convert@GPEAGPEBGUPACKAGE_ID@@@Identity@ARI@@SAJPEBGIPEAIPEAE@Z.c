/*
 * XREFs of ?PackageIdBasicFromFamilyName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18009FFC0
 * Callers:
 *     ?_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z @ 0x180044020 (-_FindPackagesByPackageFamily@ReservedForLocalUse@@YAJPEBGIPEAIPEAPEAG1PEAG1@Z.c)
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18000CA50 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ??$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z @ 0x18009DEF0 (--$StringContains@GPEBD@ReservedForLocalUse@@YA_NPEBDG@Z.c)
 *     ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z @ 0x1800A0270 (--$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFamilyName(
        __int16 *a1,
        __int64 a2,
        unsigned int *a3)
{
  __int16 *v4; // rbx
  __int64 result; // rax
  __int64 v6; // rcx
  __int64 v7; // rdx
  unsigned __int16 *v8; // rdx
  unsigned int i; // edi
  unsigned int v10; // edi
  __int64 v11; // r9
  __int16 v12; // ax
  unsigned int v13; // r10d
  _WORD *v14; // r9
  unsigned __int16 *v15; // rbx
  __int16 v16; // dx
  _WORD *v17; // r9
  int v18; // r10d

  v4 = a1;
  if ( !a1 || !a3 || *a3 )
    return 87LL;
  v8 = (unsigned __int16 *)a1;
  for ( i = 0; ; ++i )
  {
    v6 = *v8;
    if ( (_WORD)v6 == 95 )
      break;
    if ( !(_WORD)v6 || i >= 0x32 || !(unsigned __int8)ReservedForLocalUse::IsCharacterValid<unsigned short>(v6) )
      return 87LL;
    v8 = (unsigned __int16 *)(v7 + 2);
  }
  if ( i - 3 > 0x2F || ReservedForLocalUse::IsStringProhibited<unsigned short>(i, (__int64)v4) )
    return 87LL;
  v10 = 2 * i + 78;
  if ( *a3 < v10 )
  {
    *a3 = v10;
    return 122LL;
  }
  v11 = 48LL;
  MEMORY[0] = 0;
  MEMORY[0x10] = 48LL;
  while ( *v4 != 95 )
  {
    v12 = *v4++;
    *(_WORD *)v11 = v12;
    v11 += 2LL;
  }
  *(_WORD *)v11 = 0;
  v13 = 0;
  v14 = (_WORD *)(v11 + 2);
  MEMORY[8] = 0LL;
  MEMORY[0x28] = v14;
  v15 = (unsigned __int16 *)(v4 + 1);
  MEMORY[4] = 0xFFFF;
  MEMORY[0x20] = 0LL;
  MEMORY[0x18] = 0LL;
  while ( *v15 )
  {
    if ( v13 >= 0xD
      || !ReservedForLocalUse::StringContains<unsigned short,char const *>(
            "1234567890abcdefghjkmnpqrstvwxyzABCDEFGHJKMNPQRSTVWXYZ",
            *v15) )
    {
      return 87LL;
    }
    *v17 = v16;
    ++v15;
    v14 = v17 + 1;
    v13 = v18 + 1;
  }
  if ( v13 != 13 )
    return 87LL;
  *v14 = 0;
  result = 0LL;
  *a3 = v10;
  return result;
}
