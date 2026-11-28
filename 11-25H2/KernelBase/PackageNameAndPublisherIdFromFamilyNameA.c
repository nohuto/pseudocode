/*
 * XREFs of PackageNameAndPublisherIdFromFamilyNameA @ 0x18014E870
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

// attributes: thunk
__int64 __fastcall PackageNameAndPublisherIdFromFamilyNameA(
        ReservedForLocalUse *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  return ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageNameAndPublisherIdFromFamilyName(a1, a5);
}
