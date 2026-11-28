/*
 * XREFs of ?IconIndex@CAppInfo@@QEAAHXZ @ 0x1803B7AEC
 * Callers:
 *     ?FillArray@COpenWithArray@@QEAAJPEBG@Z @ 0x1803B78D0 (-FillArray@COpenWithArray@@QEAAJPEBG@Z.c)
 *     ?InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z @ 0x1803B7BC0 (-InitMenuPopup@COpenWithMenu@@IEAAHPEAUHMENU__@@@Z.c)
 * Callees:
 *     ??1?$CCoTaskMemPtr@E@@QEAA@XZ @ 0x180063554 (--1-$CCoTaskMemPtr@E@@QEAA@XZ.c)
 *     ?IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z @ 0x1801A3E80 (-IsSupportedImageFormatForExtractingIcons@@YA_NPEBG@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18060E010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CAppInfo::IconIndex(CAppInfo *this)
{
  UINT v2; // ebx
  const WCHAR *v3; // rcx
  char v4; // al
  int CachedImageIndexW; // eax
  unsigned int v6; // ebx
  int iIconIndex; // [rsp+20h] [rbp-28h] BYREF
  LPCWSTR pszIconPath; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  pszIconPath = 0LL;
  iIconIndex = 0;
  if ( *((_DWORD *)this + 4) == -1
    && (*(int (__fastcall **)(_QWORD, LPCWSTR *, int *))(**(_QWORD **)this + 40LL))(
         *(_QWORD *)this,
         &pszIconPath,
         &iIconIndex) >= 0 )
  {
    v3 = pszIconPath;
    if ( pszIconPath )
    {
      if ( *pszIconPath == 64 || (v4 = IsSupportedImageFormatForExtractingIcons(pszIconPath), v3 = pszIconPath, v4) )
        v2 = 40;
    }
    CachedImageIndexW = Shell_GetCachedImageIndexW(v3, iIconIndex, v2);
    *((_DWORD *)this + 4) = CachedImageIndexW;
    if ( CachedImageIndexW == -1 )
      *((_DWORD *)this + 4) = Shell_GetCachedImageIndexW(L"shell32.dll", 2, 0);
  }
  v6 = *((_DWORD *)this + 4);
  CCoTaskMemPtr<unsigned char>::~CCoTaskMemPtr<unsigned char>((void **)&pszIconPath);
  return v6;
}
