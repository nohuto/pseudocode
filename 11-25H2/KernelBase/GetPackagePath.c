/*
 * XREFs of GetPackagePath @ 0x1800A4E70
 * Callers:
 *     <none>
 * Callees:
 *     ?PackageFullNameFromId@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEAG@Z @ 0x1800A5604 (-PackageFullNameFromId@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBUPACKAGE_ID@@PEAIPEA.c)
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x1800B25C0 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     __security_check_cookie @ 0x180199420 (__security_check_cookie.c)
 */

LONG __stdcall GetPackagePath(const PACKAGE_ID *packageId, const UINT32 reserved, UINT32 *pathLength, PWSTR path)
{
  LONG result; // eax
  __int64 v7; // rcx
  int v8[4]; // [rsp+30h] [rbp-128h] BYREF
  _BYTE v9[256]; // [rsp+40h] [rbp-118h] BYREF

  if ( !packageId || !pathLength || *pathLength && !path )
    return 87;
  v8[0] = 128;
  result = ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageFullNameFromId(
             packageId,
             v8,
             v9);
  if ( !result )
  {
    LOBYTE(v7) = 1;
    result = ARI::GetPackagePath_Internal_HRESULT(v7, v9, 0LL, pathLength, path);
    if ( (result & 0x1FFF0000) == 0x70000 )
      return (unsigned __int16)result;
  }
  return result;
}
