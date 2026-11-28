/*
 * XREFs of PackageVersionAndArchitectureFromPackageFullName @ 0x180110618
 * Callers:
 *     AddDependencyToProcessPackageGraph_IsBetterMatch @ 0x18014F720 (AddDependencyToProcessPackageGraph_IsBetterMatch.c)
 * Callees:
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18000C0F0 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     ?Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x18011A4FC (-Log_HrMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 *     memset_0 @ 0x180130ADB (memset_0.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

__int64 __fastcall PackageVersionAndArchitectureFromPackageFullName(char *a1, _QWORD *a2)
{
  __int64 v4; // rdx
  int v5; // eax
  int v7; // [rsp+30h] [rbp-128h]
  unsigned int v8[4]; // [rsp+40h] [rbp-118h] BYREF
  _BYTE v9[4]; // [rsp+50h] [rbp-108h] BYREF
  unsigned int v10; // [rsp+54h] [rbp-104h]
  __int64 v11; // [rsp+58h] [rbp-100h]
  wil::details::in1diag3 *retaddr; // [rsp+158h] [rbp+0h]

  memset_0(v9, 0, 0xF0uLL);
  v8[0] = 240;
  v5 = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(
         (__int16 *)a1,
         v4,
         v8,
         (__int64)v9);
  if ( v5 )
  {
    v7 = v5;
    wil::details::in1diag3::Log_HrMsg(
      retaddr,
      (void *)0x49,
      (unsigned int)"onecore\\base\\appmodel\\runtime\\src\\processpackagegraph.cpp",
      (const char *)0x8000FFFFLL,
      (int)"PackageIdFromFullName(packageFullName=%ls...) = %d",
      a1,
      v7);
    return 0xFFFFLL;
  }
  else
  {
    *a2 = v11;
    return v10;
  }
}
