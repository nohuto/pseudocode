/*
 * XREFs of VerifyPackageRelativeApplicationIdA @ 0x180156CF0
 * Callers:
 *     <none>
 * Callees:
 *     ?FormatApplicationUserModelId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z @ 0x180158AC0 (-FormatApplicationUserModelId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBD0PEAIPEAD@Z.c)
 */

__int64 __fastcall VerifyPackageRelativeApplicationIdA(__int64 a1)
{
  __int64 result; // rax

  if ( !a1 )
    return 87LL;
  result = ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::FormatApplicationUserModelId((ReservedForLocalUse *)"abc_1234567890abc");
  if ( (_DWORD)result == 122 )
    return 0LL;
  return result;
}
