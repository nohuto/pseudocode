/*
 * XREFs of GetStagedPackagePathByFullName2 @ 0x180066400
 * Callers:
 *     _lambda_357424f518318ef31004e033afaefdb2_::operator() @ 0x180065D4C (_lambda_357424f518318ef31004e033afaefdb2_--operator().c)
 * Callees:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x180066490 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 */

unsigned int __fastcall GetStagedPackagePathByFullName2(
        __int64 a1,
        void *a2,
        _DWORD *a3,
        const char *a4,
        unsigned int a5)
{
  int PackagePath_Internal_HRESULT; // ecx
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 || !a3 || *a3 && !a4 )
    return wil::details::in1diag3::Log_Win32(retaddr, a2, (unsigned int)a3, a4, a5);
  PackagePath_Internal_HRESULT = ARI::GetPackagePath_Internal_HRESULT(0LL, a1, (unsigned int)a2, a3);
  if ( (PackagePath_Internal_HRESULT & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)PackagePath_Internal_HRESULT;
  return PackagePath_Internal_HRESULT;
}
