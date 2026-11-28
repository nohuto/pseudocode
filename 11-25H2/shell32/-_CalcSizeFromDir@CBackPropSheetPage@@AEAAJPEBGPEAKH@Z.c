/*
 * XREFs of ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z @ 0x1801BEAC8
 * Callers:
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z @ 0x1801BEAC8 (-_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z.c)
 *     ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ @ 0x180519F08 (-_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ.c)
 * Callees:
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z @ 0x1801BEAC8 (-_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z.c)
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 *     ?IsValidWallpaperType@@YAHPEBG@Z @ 0x1805172AC (-IsValidWallpaperType@@YAHPEBG@Z.c)
 *     ?_CalcSizeForFile@CBackPropSheetPage@@AEAAJPEBGPEBU_WIN32_FIND_DATAW@@PEAK@Z @ 0x180518688 (-_CalcSizeForFile@CBackPropSheetPage@@AEAAJPEBGPEBU_WIN32_FIND_DATAW@@PEAK@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_CalcSizeFromDir(
        CBackPropSheetPage *this,
        const unsigned __int16 *a2,
        unsigned int *a3,
        int a4)
{
  HRESULT v8; // ebx
  char *FirstFileW; // rdi
  int v10; // eax
  _WIN32_FIND_DATAW FindFileData; // [rsp+20h] [rbp-E0h] BYREF
  WCHAR pszPathIn[264]; // [rsp+270h] [rbp+170h] BYREF
  WCHAR pszPathOut[264]; // [rsp+480h] [rbp+380h] BYREF

  v8 = 0;
  if ( *a3 < 0x1F4 )
  {
    memset_0(&FindFileData, 0, sizeof(FindFileData));
    v8 = PathCchCombine(pszPathOut, 0x104uLL, a2, L"*.*");
    if ( v8 >= 0 )
    {
      FirstFileW = (char *)FindFirstFileW(pszPathOut, &FindFileData);
      if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
      {
        while ( 1 )
        {
          if ( *a3 >= 0x1F4 )
          {
LABEL_18:
            FindClose(FirstFileW);
            return (unsigned int)v8;
          }
          if ( FindFileData.cFileName[0] != 46
            || FindFileData.cFileName[1] && (FindFileData.cFileName[2] || FindFileData.cFileName[1] != 46) )
          {
            if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
            {
              if ( !a4 )
                goto LABEL_17;
              v8 = PathCchCombine(pszPathIn, 0x104uLL, a2, FindFileData.cFileName);
              if ( v8 < 0 )
                goto LABEL_17;
              v10 = CBackPropSheetPage::_CalcSizeFromDir(this, pszPathIn, a3, a4);
            }
            else
            {
              if ( !(unsigned int)IsValidWallpaperType(FindFileData.cFileName) )
                goto LABEL_17;
              v8 = PathCchCombine(pszPathIn, 0x104uLL, a2, FindFileData.cFileName);
              if ( v8 < 0 )
                goto LABEL_17;
              v10 = CBackPropSheetPage::_CalcSizeForFile(this, pszPathIn, &FindFileData, a3);
            }
            v8 = v10;
          }
LABEL_17:
          if ( !FindNextFileW(FirstFileW, &FindFileData) )
            goto LABEL_18;
        }
      }
    }
  }
  return (unsigned int)v8;
}
