/*
 * XREFs of PackageFullNameFromIdA @ 0x180156900
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 PackageFullNameFromIdA()
{
  return ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageFullNameFromId();
}
