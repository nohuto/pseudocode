/*
 * XREFs of VerifyPackageNameA @ 0x180156BE0
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z @ 0x1801586A8 (--$IsCharacterValid@D@ReservedForLocalUse@@YA_ND@Z.c)
 *     ??$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z @ 0x180158754 (--$IsStringProhibited@D@ReservedForLocalUse@@YA_N_KPEBD@Z.c)
 */

__int64 __fastcall VerifyPackageNameA(ReservedForLocalUse *this)
{
  ReservedForLocalUse *v1; // r9
  ReservedForLocalUse *v2; // r10
  unsigned int v3; // r8d
  int v4; // r8d
  __int64 v5; // r10

  v1 = this;
  if ( !this )
    return 87LL;
  v2 = this;
  v3 = 0;
  while ( *(_BYTE *)v2 )
  {
    if ( v3 >= 0x32 )
      return 87LL;
    LOBYTE(this) = *(_BYTE *)v2;
    if ( (unsigned __int8)ReservedForLocalUse::IsCharacterValid<char>(this) )
      return 87LL;
    v3 = v4 + 1;
    v2 = (ReservedForLocalUse *)(v5 + 1);
  }
  if ( v3 < 3 || (unsigned __int8)ReservedForLocalUse::IsStringProhibited<char>((char *)v3, v1) )
    return 87LL;
  else
    return 0LL;
}
