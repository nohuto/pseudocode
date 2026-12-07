/*
 * XREFs of ?GetFullyQualifiedFilePath@StorageSenseHandlers@SystemSettings@@YAJPEBG00PEAPEAUHSTRING__@@@Z
 * Callers:
 *     ?GetLogoPath@CPackageInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z
 * Callees:
 *     ?_EnsureCount@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ
 *     ?CombinePaths@@YAJPEBG0PEAPEAG@Z
 *     ?GetFilePathNoMRTProtocol@@YAJPEBGPEAGI@Z
 *     ?GetMRTFilePath@@YAJPEBG0PEAPEAGPEAW4LS_IMAGE_QUALIFIERS@@PEAK@Z
 *     __security_check_cookie
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall SystemSettings::StorageSenseHandlers::GetFullyQualifiedFilePath(
        SystemSettings::StorageSenseHandlers *this,
        unsigned __int16 *a2,
        const unsigned __int16 *a3,
        HSTRING *string)
{
  int FilePathNoMRTProtocol; // ebx
  PCNZWCH sourceString; // [rsp+30h] [rbp-D0h] BYREF
  UINT32 length[2]; // [rsp+38h] [rbp-C8h]
  __int64 v12; // [rsp+40h] [rbp-C0h]
  unsigned int v13; // [rsp+48h] [rbp-B8h] BYREF
  int v14; // [rsp+4Ch] [rbp-B4h] BYREF
  WCHAR pszPath[264]; // [rsp+50h] [rbp-B0h] BYREF

  sourceString = 0LL;
  *(_QWORD *)length = 0LL;
  v12 = 0LL;
  v14 = 0;
  v13 = 0;
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  *(_QWORD *)length = -1LL;
  v12 = -1LL;
  if ( (int)GetMRTFilePath(
              (const unsigned __int16 *)this,
              a2,
              (unsigned __int16 **)&sourceString,
              (enum LS_IMAGE_QUALIFIERS *)&v14,
              (struct IResourceCandidate *)&v13) >= 0
    || (FilePathNoMRTProtocol = GetFilePathNoMRTProtocol(a2, pszPath), FilePathNoMRTProtocol >= 0)
    && (!PathIsRelativeW(pszPath)
     || (Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString),
         *(_QWORD *)length = -1LL,
         v12 = -1LL,
         FilePathNoMRTProtocol = CombinePaths(a3, pszPath, (char **)&sourceString),
         FilePathNoMRTProtocol >= 0)) )
  {
    Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCount(&sourceString);
    FilePathNoMRTProtocol = WindowsCreateString(sourceString, length[0], string);
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&sourceString);
  return (unsigned int)FilePathNoMRTProtocol;
}
