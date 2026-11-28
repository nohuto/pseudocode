/*
 * XREFs of ?_RootSpecialCasePath@@YAPEBGPEBGPEAGI1I@Z @ 0x180464518
 * Callers:
 *     ?_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z @ 0x1804641B4 (-_MoveCopyHDROP@CFSDropTargetHelper@@AEAAXPEAUHDROP__@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180236460 (__security_check_cookie.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

PCWSTR __fastcall _RootSpecialCasePath(PCWSTR pszPathIn, PWSTR pszPathOut, __int64 a3, unsigned __int16 *a4)
{
  __int64 v7; // rax
  __int64 v8; // rax
  SHFILEINFOW psfi; // [rsp+30h] [rbp-2E8h] BYREF

  if ( (unsigned int)CountFiles() == 1 )
  {
    if ( PathIsRootW(pszPathIn) )
    {
      memset_0(&psfi, 0, sizeof(psfi));
      if ( SHGetFileInfoW(pszPathIn, 0, &psfi, 0x2B8u, 0x200u) )
      {
        if ( PathCleanupSpec(a4, psfi.szDisplayName) >= 0 )
        {
          PathCchAppend(a4, 0x105uLL, psfi.szDisplayName);
          PathCchCombine(pszPathOut, 0x104uLL, pszPathIn, L"*.*");
          v7 = -1LL;
          do
            ++v7;
          while ( pszPathOut[v7] );
          v8 = (unsigned int)(v7 + 1);
          if ( (unsigned int)v8 < 0x104 )
            pszPathOut[v8] = 0;
          return pszPathOut;
        }
      }
    }
  }
  return pszPathIn;
}
