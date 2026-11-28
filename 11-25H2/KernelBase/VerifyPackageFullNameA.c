/*
 * XREFs of VerifyPackageFullNameA @ 0x18014E990
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x180126E91 (memset_0.c)
 *     ?PackageIdBasicFromFullName@?$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z @ 0x18015108C (-PackageIdBasicFromFullName@-$Convert@DPEADPEBDUPACKAGE_IDA@@@Identity@ARI@@SAJPEBDIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

__int64 __fastcall VerifyPackageFullNameA(ReservedForLocalUse *this)
{
  _BYTE v3[144]; // [rsp+30h] [rbp-A8h] BYREF

  if ( !this )
    return 87LL;
  memset_0(v3, 0, sizeof(v3));
  return ARI::Identity::Convert<char,char *,char const *,PACKAGE_IDA>::PackageIdBasicFromFullName(this);
}
