/*
 * XREFs of GetStagedPackagePathByFullName @ 0x1800663A0
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x180066490 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 */

LONG __stdcall GetStagedPackagePathByFullName(PCWSTR packageFullName, UINT32 *pathLength, PWSTR path)
{
  LONG PackagePath_Internal_HRESULT; // ecx

  if ( !packageFullName || !pathLength || *pathLength && !path )
    return 87;
  PackagePath_Internal_HRESULT = ARI::GetPackagePath_Internal_HRESULT(0LL, packageFullName, 0LL, pathLength);
  if ( (PackagePath_Internal_HRESULT & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)PackagePath_Internal_HRESULT;
  return PackagePath_Internal_HRESULT;
}
