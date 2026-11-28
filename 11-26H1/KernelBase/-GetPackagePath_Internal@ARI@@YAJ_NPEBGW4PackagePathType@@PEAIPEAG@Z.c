/*
 * XREFs of ?GetPackagePath_Internal@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x18006645C
 * Callers:
 *     ?PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CAPABILITIES@@PEAVErrorContext@1@PEAPEAU_APPX_PROCESS_CONTEXT@@@Z @ 0x180051270 (-PreCreationExtension@CreateProcessExtensions@@SAJPEAXPEAUCOMMON_STRING@Common@@PEAU_SECURITY_CA.c)
 * Callees:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x180066490 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 */

__int64 __fastcall ARI::GetPackagePath_Internal(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int PackagePath_Internal_HRESULT; // ecx

  PackagePath_Internal_HRESULT = ARI::GetPackagePath_Internal_HRESULT(a1, a2, a3, a4);
  if ( (PackagePath_Internal_HRESULT & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)PackagePath_Internal_HRESULT;
  return PackagePath_Internal_HRESULT;
}
