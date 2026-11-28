/*
 * XREFs of ?GetDriveTypeFromPath@PiiSafeShellitemParsingNameHelpers@@YAIPEBG@Z @ 0x180200F30
 * Callers:
 *     ?GetDriveOrUncRootLocation@PiiSafeShellitemParsingNameHelpers@@YA?AW4ShellitemParsingNameRootLoc@@PEBG@Z @ 0x180200E58 (-GetDriveOrUncRootLocation@PiiSafeShellitemParsingNameHelpers@@YA-AW4ShellitemParsingNameRootLoc.c)
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60851339@@@details@wil@@QEAA_NXZ @ 0x1801F16F4 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60851339@@@details@wil@@QEAA_NXZ.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x180201040 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_58459845@@@details@wil@@QEAA_NW4R.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

__int64 __fastcall PiiSafeShellitemParsingNameHelpers::GetDriveTypeFromPath(
        PiiSafeShellitemParsingNameHelpers *this,
        const unsigned __int16 *a2)
{
  unsigned int v3; // ebx
  __int64 v4; // rdx
  __int64 v5; // rdi
  WCHAR *v6; // rcx
  WCHAR v7; // ax
  WCHAR *v8; // rax
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_58459845>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_58459845>::GetImpl'::`2'::impl);
  v3 = 0;
  if ( this && *(_WORD *)this )
  {
    memset_0(pszPath, 0, 0x208uLL);
    v4 = 260LL;
    v5 = this - (PiiSafeShellitemParsingNameHelpers *)pszPath;
    v6 = pszPath;
    do
    {
      if ( v4 == -2147483386 )
        break;
      v7 = *(WCHAR *)((char *)v6 + v5);
      if ( !v7 )
        break;
      *v6++ = v7;
      --v4;
    }
    while ( v4 );
    v8 = v6 - 1;
    if ( v4 )
      v8 = v6;
    *v8 = 0;
    if ( v4 && PathStripToRootW(pszPath) )
    {
      if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60851339>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_60851339>::GetImpl'::`2'::impl) )
        PathCchAddBackslash(pszPath, 0x104uLL);
      return GetDriveTypeW(pszPath);
    }
  }
  return v3;
}
