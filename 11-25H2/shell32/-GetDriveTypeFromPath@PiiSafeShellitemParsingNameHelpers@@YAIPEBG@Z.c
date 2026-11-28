/*
 * XREFs of ?GetDriveTypeFromPath@PiiSafeShellitemParsingNameHelpers@@YAIPEBG@Z @ 0x180269C08
 * Callers:
 *     ?GetDriveOrUncRootLocation@PiiSafeShellitemParsingNameHelpers@@YA?AW4ShellitemParsingNameRootLoc@@PEBG@Z @ 0x180269B3C (-GetDriveOrUncRootLocation@PiiSafeShellitemParsingNameHelpers@@YA-AW4ShellitemParsingNameRootLoc.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_60851339@@@details@wil@@QEAA_NXZ @ 0x1801F0784 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_60851339@@@details@wil@@QEAA_NXZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

__int64 __fastcall PiiSafeShellitemParsingNameHelpers::GetDriveTypeFromPath(
        PiiSafeShellitemParsingNameHelpers *this,
        const unsigned __int16 *a2)
{
  unsigned int v2; // ebx
  WCHAR pszPath[264]; // [rsp+20h] [rbp-228h] BYREF

  v2 = 0;
  if ( this )
  {
    if ( *(_WORD *)this )
    {
      memset_0(pszPath, 0, 0x208uLL);
      if ( (int)StringCchCopyW((char *)pszPath, 260LL, (char *)this) >= 0 )
      {
        if ( PathStripToRootW(pszPath) )
        {
          if ( wil::details::FeatureImpl<__WilFeatureTraits_Feature_60851339>::__private_IsEnabled((__int64)&`wil::Feature<__WilFeatureTraits_Feature_60851339>::GetImpl'::`2'::impl) )
            PathCchAddBackslash(pszPath, 0x104uLL);
          return GetDriveTypeW(pszPath);
        }
      }
    }
  }
  return v2;
}
