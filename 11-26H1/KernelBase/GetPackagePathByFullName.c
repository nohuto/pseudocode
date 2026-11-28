/*
 * XREFs of GetPackagePathByFullName @ 0x1800662E0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x180066490 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 */

LONG __stdcall GetPackagePathByFullName(PCWSTR packageFullName, UINT32 *pathLength, PWSTR path)
{
  PCWSTR v4; // rdx
  LONG PackagePath_Internal_HRESULT; // ecx

  if ( !packageFullName || !pathLength || *pathLength && !path )
    return 87;
  v4 = packageFullName;
  LOBYTE(packageFullName) = 1;
  PackagePath_Internal_HRESULT = ARI::GetPackagePath_Internal_HRESULT(packageFullName, v4, 0LL, pathLength);
  if ( (PackagePath_Internal_HRESULT & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)PackagePath_Internal_HRESULT;
  return PackagePath_Internal_HRESULT;
}
