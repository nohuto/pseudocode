/*
 * XREFs of PackageFamilyNameFromFullNameA @ 0x180156860
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageFamilyNameFromId@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEAIPEAD@Z @ 0x18012BBE4 (-PackageFamilyNameFromId@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBUPACKAGE_IDA@@PEA.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x180158EB0 (-PackageIdBasicFromFullName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall PackageFamilyNameFromFullNameA(ReservedForLocalUse *this, _DWORD *a2, void *a3)
{
  __int64 result; // rax
  _QWORD v7[18]; // [rsp+30h] [rbp-B8h] BYREF

  memset_0(v7, 0, sizeof(v7));
  result = ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageIdBasicFromFullName(this);
  if ( !(_DWORD)result )
    return ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageFamilyNameFromId(v7, a2, a3);
  return result;
}
