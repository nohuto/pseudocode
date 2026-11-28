/*
 * XREFs of GetStagedPackagePathByFullName2 @ 0x1800B2520
 * Callers:
 *     _lambda_357424f518318ef31004e033afaefdb2_::operator() @ 0x1800B1A70 (_lambda_357424f518318ef31004e033afaefdb2_--operator().c)
 * Callees:
 *     ?GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z @ 0x1800B25C0 (-GetPackagePath_Internal_HRESULT@ARI@@YAJ_NPEBGW4PackagePathType@@PEAIPEAG@Z.c)
 *     ?Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z @ 0x1800B3A94 (-Log_Win32@in1diag3@details@wil@@YAKPEAXIPEBDK@Z.c)
 */

unsigned int __fastcall GetStagedPackagePathByFullName2(__int64 a1, void *a2, _DWORD *a3, const char *a4)
{
  unsigned int result; // eax
  unsigned int v5; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  if ( !a1 || !a3 || *a3 && !a4 )
    return wil::details::in1diag3::Log_Win32(retaddr, a2, (unsigned int)a3, a4, v5);
  result = ARI::GetPackagePath_Internal_HRESULT(0LL, a1, (unsigned int)a2, a3, a4);
  if ( (result & 0x1FFF0000) == 0x70000 )
    return (unsigned __int16)result;
  return result;
}
