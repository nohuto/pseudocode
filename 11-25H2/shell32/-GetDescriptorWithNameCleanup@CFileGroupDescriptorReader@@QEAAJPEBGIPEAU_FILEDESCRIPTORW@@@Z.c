/*
 * XREFs of ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z @ 0x1804C1B4C
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x1804C0B9C (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001DAA0 (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x180037CE0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z @ 0x1804C1A04 (-GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z.c)
 *     ?_IsFileNamePresent@CFileGroupDescriptorReader@@AEBA_NPEBGI@Z @ 0x1804C2D8C (-_IsFileNamePresent@CFileGroupDescriptorReader@@AEBA_NPEBGI@Z.c)
 *     ?_IsValidDescriptorItemPath@CFileGroupDescriptorReader@@CA_NPEBG@Z @ 0x1804C2E48 (-_IsValidDescriptorItemPath@CFileGroupDescriptorReader@@CA_NPEBG@Z.c)
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2963694904@@@details@wil@@QEAA_NXZ @ 0x1804C3130 (-__private_IsEnabled@-$FeatureImpl@U__WilFeatureTraits_Feature_2963694904@@@details@wil@@QEAA_NX.c)
 */

__int64 __fastcall CFileGroupDescriptorReader::GetDescriptorWithNameCleanup(
        CFileGroupDescriptorReader *this,
        PCWSTR pszDir,
        unsigned int a3,
        struct _FILEDESCRIPTORW *a4)
{
  int Descriptor; // edi
  LPWSTR ExtensionW; // rax
  char *FileNameW; // rax
  WCHAR *v11; // rax
  int v13; // [rsp+20h] [rbp-268h]
  unsigned __int16 v14[264]; // [rsp+30h] [rbp-258h] BYREF

  Descriptor = CFileGroupDescriptorReader::GetDescriptor(this, a3, a4);
  if ( Descriptor >= 0 )
  {
    if ( CFileGroupDescriptorReader::_IsFileNamePresent(this, a4->cFileName, a3) )
    {
      ExtensionW = PathFindExtensionW(a4->cFileName);
      *ExtensionW = 0;
      v13 = *((_DWORD *)this + 12);
      *((_DWORD *)this + 12) = v13 + 1;
      Descriptor = StringCchPrintfW(v14, 260LL, L"%s (%d).%s", a4->cFileName, v13, ExtensionW + 1);
      if ( Descriptor >= 0 )
        StringCchCopyW((char *)a4->cFileName, 260LL, (char *)v14);
    }
    if ( !PathIsRelativeW(a4->cFileName) )
    {
      FileNameW = (char *)PathFindFileNameW(a4->cFileName);
      StringCchCopyW((char *)a4->cFileName, 260LL, FileNameW);
    }
    if ( !(unsigned __int8)wil::details::FeatureImpl<__WilFeatureTraits_Feature_2963694904>::__private_IsEnabled(&`wil::Feature<__WilFeatureTraits_Feature_2963694904>::GetImpl'::`2'::impl)
      || CFileGroupDescriptorReader::_IsValidDescriptorItemPath(a4->cFileName) )
    {
      if ( Descriptor >= 0 )
      {
        v11 = PathFindFileNameW(a4->cFileName);
        PathCleanupSpec(pszDir, v11);
      }
    }
    else
    {
      memset_0(a4, 0, sizeof(struct _FILEDESCRIPTORW));
      return (unsigned int)-2147024773;
    }
  }
  return (unsigned int)Descriptor;
}
