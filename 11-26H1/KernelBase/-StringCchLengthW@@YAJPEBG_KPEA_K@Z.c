/*
 * XREFs of ?StringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x1800BDCD0
 * Callers:
 *     ?GetParentDirPath@PackageLocationInformation@ARI@@SAJPEBGAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAGP6APEAXPEAX@Z$1?LocalFree@@YAPEAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@@wil@@@Z @ 0x180124EFC (-GetParentDirPath@PackageLocationInformation@ARI@@SAJPEBGAEAV-$unique_any_t@V-$unique_storage@U-.c)
 *     ReservedForLocalUse::PackageListEntry::CreatePackageEntry @ 0x180126E3C (ReservedForLocalUse--PackageListEntry--CreatePackageEntry.c)
 *     _lambda_c4a31cfe8b4575ab5eb26bd7799e4bcf_::operator() @ 0x18014A510 (_lambda_c4a31cfe8b4575ab5eb26bd7799e4bcf_--operator().c)
 * Callees:
 *     <none>
 */

__int64 __fastcall StringCchLengthW(const unsigned __int16 *a1, __int64 a2, unsigned __int64 *a3)
{
  __int64 v3; // rax
  int v4; // ecx

  if ( !a1 )
  {
    v4 = -2147024809;
LABEL_14:
    if ( a3 )
      *a3 = 0LL;
    return (unsigned int)v4;
  }
  v3 = a2;
  while ( *a1 )
  {
    ++a1;
    if ( !--v3 )
      goto LABEL_7;
  }
  v4 = 0;
  if ( v3 )
    goto LABEL_8;
LABEL_7:
  v4 = -2147024809;
LABEL_8:
  if ( a3 )
  {
    if ( v4 < 0 )
      *a3 = 0LL;
    else
      *a3 = a2 - v3;
  }
  if ( v4 < 0 )
    goto LABEL_14;
  return (unsigned int)v4;
}
