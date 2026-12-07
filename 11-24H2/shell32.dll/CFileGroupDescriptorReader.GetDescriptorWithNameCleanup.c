/*
 * XREFs of ?GetDescriptorWithNameCleanup@CFileGroupDescriptorReader@@QEAAJPEBGIPEAU_FILEDESCRIPTORW@@@Z
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ
 * Callees:
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_2963694904@@@details@wil@@QEAA_NXZ
 *     ?_IsFileNamePresent@CFileGroupDescriptorReader@@AEBA_NPEBGI@Z
 *     ?_IsValidDescriptorItemPath@CFileGroupDescriptorReader@@CA_NPEBG@Z
 *     ?GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ
 *     __security_check_cookie
 *     memset_0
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
      {
        StringCchCopyW((char *)a4->cFileName, 260LL, (char *)v14);
      }
    }
    if ( !PathIsRelativeW(a4->cFileName) )
    {
      FileNameW = (char *)PathFindFileNameW(a4->cFileName);
      StringCchCopyW((char *)a4->cFileName, 260LL, FileNameW);
    }
    if ( !wil::details::FeatureImpl<__WilFeatureTraits_Feature_2963694904>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_2963694904>::GetImpl'::`2'::impl)
      || CFileGroupDescriptorReader::_IsValidDescriptorItemPath((char *)a4->cFileName) )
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
