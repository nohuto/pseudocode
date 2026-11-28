/*
 * XREFs of VerifyPackageName @ 0x18009FF00
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x18000CA50 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z @ 0x1800A0270 (--$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z.c)
 */

__int64 __fastcall VerifyPackageName(unsigned __int16 *a1)
{
  __int64 v1; // r9
  unsigned __int16 *v2; // r8
  unsigned int v3; // edx
  __int64 v4; // rcx
  int v5; // edx
  __int64 v6; // r8
  __int64 result; // rax
  bool v8; // zf

  v1 = (__int64)a1;
  if ( !a1 )
    return 87LL;
  v2 = a1;
  v3 = 0;
  while ( 1 )
  {
    v4 = *v2;
    if ( !(_WORD)v4 )
      break;
    if ( v3 >= 0x32 || (unsigned __int8)ReservedForLocalUse::IsCharacterValid<unsigned short>(v4) )
      return 87LL;
    v3 = v5 + 1;
    v2 = (unsigned __int16 *)(v6 + 2);
  }
  if ( v3 < 3 )
    return 87LL;
  v8 = ReservedForLocalUse::IsStringProhibited<unsigned short>(v3, v1) == 0;
  result = 0LL;
  if ( !v8 )
    return 87LL;
  return result;
}
