/*
 * XREFs of ?_IsValidDescriptorItemPath@CFileGroupDescriptorReader@@CA_NPEBG@Z @ 0x1804B7A88
 * Callers:
 *     ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x1804B678C (-GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180020E50 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2963694904@@@details@wil@@QEAA_NW4ReportingKind@3@@Z @ 0x1804B7D0C (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_2963694904@@@details@wil@@QEAA_NW.c)
 */

char __fastcall CFileGroupDescriptorReader::_IsValidDescriptorItemPath(char *a1)
{
  char v2; // bl
  WCHAR v4; // ax
  WCHAR *v5; // rcx
  WCHAR pszPathIn[264]; // [rsp+30h] [rbp-438h] BYREF
  WCHAR pszPathOut[264]; // [rsp+240h] [rbp-228h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_2963694904>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_2963694904>::GetImpl'::`2'::impl);
  v2 = 0;
  if ( (unsigned int)SHWindowsPolicy(&POLID_AllowAllCopyFGDDestinations) )
    return 1;
  if ( a1 )
  {
    if ( *(_WORD *)a1 )
    {
      if ( PathIsRelativeW((LPCWSTR)a1) )
      {
        memset_0(pszPathIn, 0, 0x208uLL);
        if ( (int)StringCchCopyW((char *)pszPathIn, 260LL, a1) >= 0 )
        {
          v4 = pszPathIn[0];
          v5 = pszPathIn;
          while ( v4 )
          {
            if ( v4 == 47 )
              *v5 = 92;
            v4 = *++v5;
          }
          memset_0(pszPathOut, 0, 0x208uLL);
          if ( PathCchCanonicalizeEx(pszPathOut, 0x104uLL, pszPathIn, 0) >= 0
            && CompareStringOrdinal(pszPathOut, -1, pszPathIn, -1, 1) == 2 )
          {
            return 1;
          }
        }
      }
    }
  }
  return v2;
}
