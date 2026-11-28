/*
 * XREFs of ??$StringContains@PEBD@ReservedForLocalUse@@YA_NPEBD0@Z @ 0x1801588A4
 * Callers:
 *     VerifyPackagePublisherA @ 0x180156C40 (VerifyPackagePublisherA.c)
 * Callees:
 *     strncmp_0 @ 0x1801981FD (strncmp_0.c)
 */

char __fastcall ReservedForLocalUse::StringContains<char const *>(char *Str1, char *Str2)
{
  const char *v3; // rbx
  size_t v4; // r8
  unsigned __int64 v5; // rax

  v3 = Str1;
  if ( !*Str1 )
    return 0;
  while ( 1 )
  {
    v4 = -1LL;
    do
      ++v4;
    while ( Str2[v4] );
    v5 = -1LL;
    do
      ++v5;
    while ( v3[v5] );
    if ( v5 >= v4 && !strncmp_0(v3, Str2, v4) )
      break;
    if ( !*++v3 )
      return 0;
  }
  return 1;
}
