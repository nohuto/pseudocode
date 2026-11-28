/*
 * XREFs of ?VerifyPackagePublisher@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDPEAW4PackagePublisherNamespace@@@Z @ 0x180151D98
 * Callers:
 *     VerifyPackagePublisherA @ 0x18014EB70 (VerifyPackagePublisherA.c)
 * Callees:
 *     ??$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z @ 0x1801508C0 (--$IsPublisherValid@DPEBD@ReservedForLocalUse@@YA_NPEBDAEAI@Z.c)
 */

__int64 __fastcall ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::VerifyPackagePublisher(
        char *Str1,
        _DWORD *a2)
{
  const char *v3; // rbx
  unsigned __int64 v4; // rax
  int v6; // [rsp+30h] [rbp+8h] BYREF

  v3 = Str1;
  if ( !Str1 )
    return 87LL;
  v6 = 0;
  if ( !ReservedForLocalUse::IsPublisherValid<char,char const *>(Str1, &v6) )
    return 87LL;
  if ( a2 )
  {
    while ( *v3 )
    {
      v4 = -1LL;
      do
        ++v4;
      while ( v3[v4] );
      if ( v4 >= 0x32 && !strncmp(v3, "OID.2.25.311729368913984317654407730594956997722=1", 0x32uLL) )
      {
        *a2 = 2;
        return 0LL;
      }
      ++v3;
    }
    *a2 = 1;
  }
  return 0LL;
}
