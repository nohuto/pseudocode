/*
 * XREFs of VerifyPackagePublisherA @ 0x180156C40
 * Callers:
 *     <none>
 * Callees:
 *     ??$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z @ 0x180158720 (--$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z.c)
 *     ??$StringContains@PEBD@ReservedForLocalUse@@YA_NPEBD0@Z @ 0x1801588A4 (--$StringContains@PEBD@ReservedForLocalUse@@YA_NPEBD0@Z.c)
 */

__int64 __fastcall VerifyPackagePublisherA(__int64 a1, _DWORD *a2)
{
  char *v4; // r8
  int v5; // [rsp+30h] [rbp+8h] BYREF

  if ( !a1 )
    return 87LL;
  v5 = 0;
  if ( !(unsigned __int8)ReservedForLocalUse::IsPublisherValid<char,char const *>(a1, &v5) )
    return 87LL;
  if ( a2 )
    *a2 = ((unsigned __int8)ReservedForLocalUse::StringContains<char const *>(
                              v4,
                              "OID.2.25.311729368913984317654407730594956997722=1") != 0)
        + 1;
  return 0LL;
}
