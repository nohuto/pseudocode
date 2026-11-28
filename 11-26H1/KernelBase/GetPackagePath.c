/*
 * XREFs of GetPackagePath @ 0x18009E610
 * Callers:
 *     <none>
 * Callees:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x180066490 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x18009F04C (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 *     __security_check_cookie @ 0x180198230 (__security_check_cookie.c)
 */

LONG __stdcall GetPackagePath(const PACKAGE_ID *packageId, const UINT32 reserved, UINT32 *pathLength, PWSTR path)
{
  LONG result; // eax
  LONG PackagePath_Internal_HRESULT; // ecx
  int v8[4]; // [rsp+30h] [rbp-128h] BYREF
  unsigned __int16 v9[128]; // [rsp+40h] [rbp-118h] BYREF

  if ( !packageId || !pathLength || *pathLength && !path )
    return 87;
  v8[0] = 128;
  result = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFullNameFromId(
             packageId,
             v8,
             v9);
  if ( !result )
  {
    PackagePath_Internal_HRESULT = ARI::GetPackagePath_Internal_HRESULT(1, v9, 0, pathLength, path);
    if ( (PackagePath_Internal_HRESULT & 0x1FFF0000) == 0x70000 )
      return (unsigned __int16)PackagePath_Internal_HRESULT;
    return PackagePath_Internal_HRESULT;
  }
  return result;
}
