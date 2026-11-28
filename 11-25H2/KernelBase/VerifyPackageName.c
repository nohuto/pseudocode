/*
 * XREFs of VerifyPackageName @ 0x1800A5B30
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z @ 0x180026F40 (--$IsStringProhibited@G@ReservedForLocalUse@@YA_N_KPEBG@Z.c)
 *     ??$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z @ 0x1800A5F00 (--$IsCharacterValid@G@ReservedForLocalUse@@YA_NG@Z.c)
 */

__int64 __fastcall VerifyPackageName(_WORD *a1)
{
  unsigned int v1; // ebx
  __int64 v2; // r10
  _WORD *v3; // r9
  unsigned int v4; // r8d
  int v5; // r8d
  __int64 v6; // r9

  v1 = 0;
  v2 = (__int64)a1;
  if ( !a1 )
    return 87;
  v3 = a1;
  v4 = 0;
  while ( *v3 )
  {
    if ( v4 >= 0x32 || (unsigned __int8)ReservedForLocalUse::IsCharacterValid<unsigned short>((unsigned __int16)*v3) )
      return 87;
    v4 = v5 + 1;
    v3 = (_WORD *)(v6 + 2);
  }
  if ( v4 < 3 || ReservedForLocalUse::IsStringProhibited<unsigned short>(v4, v2) )
    return 87;
  return v1;
}
