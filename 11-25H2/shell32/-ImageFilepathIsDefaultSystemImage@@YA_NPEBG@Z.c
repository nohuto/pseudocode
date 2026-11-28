/*
 * XREFs of ?ImageFilepathIsDefaultSystemImage@@YA_NPEBG@Z @ 0x1801C95B4
 * Callers:
 *     ?_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z @ 0x1801665F4 (-_CheckSystemWallpaperForBestMatch@CTranscodedImage@@QEAAJPEBGPEAGI@Z.c)
 *     ?s_CheckSystemWallpaperForBestMatch@CTranscodedImage@@SAJPEBGPEAGIPEA_N@Z @ 0x1801EF950 (-s_CheckSystemWallpaperForBestMatch@CTranscodedImage@@SAJPEBGPEAGIPEA_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180232D10 (__security_check_cookie.c)
 */

char __fastcall ImageFilepathIsDefaultSystemImage(LPCWCH lpString1)
{
  char v2; // bl
  WCHAR Dst[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( !ExpandEnvironmentStringsW(L"%SystemRoot%\\web\\wallpaper\\windows\\img0.jpg", Dst, 0x104u) )
    return 0;
  v2 = 1;
  if ( CompareStringOrdinal(lpString1, -1, Dst, -1, 1) != 2 )
    return 0;
  return v2;
}
