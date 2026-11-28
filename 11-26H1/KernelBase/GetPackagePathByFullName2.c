/*
 * XREFs of GetPackagePathByFullName2 @ 0x180066340
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x180066490 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 */

__int64 __fastcall GetPackagePathByFullName2(__int64 a1, unsigned int a2, _DWORD *a3, __int64 a4)
{
  __int64 v5; // r8
  __int64 v6; // rdx
  unsigned int PackagePath_Internal_HRESULT; // ecx

  if ( !a1 || !a3 || *a3 && !a4 )
    return 87LL;
  v5 = a2;
  v6 = a1;
  LOBYTE(a1) = 1;
  PackagePath_Internal_HRESULT = ARI::GetPackagePath_Internal_HRESULT(a1, v6, v5, a3);
  if ( (PackagePath_Internal_HRESULT & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)PackagePath_Internal_HRESULT;
  return PackagePath_Internal_HRESULT;
}
