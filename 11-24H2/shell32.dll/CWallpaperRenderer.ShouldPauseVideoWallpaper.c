/*
 * XREFs of ?ShouldPauseVideoWallpaper@CWallpaperRenderer@@AEBA_NPEAUHMONITOR__@@@Z
 * Callers:
 *     ?UpdateAllVideoWallpapers@CWallpaperRenderer@@QEAAXXZ
 * Callees:
 *     ??$count@X@?$_Hash@V?$_Uset_traits@PEAUHMONITOR__@@V?$_Uhash_compare@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@@std@@V?$allocator@PEAUHMONITOR__@@@3@$0A@@std@@@std@@QEBA_KAEBQEAUHMONITOR__@@@Z
 *     __security_check_cookie
 */

char __fastcall CWallpaperRenderer::ShouldPauseVideoWallpaper(CWallpaperRenderer *this, HMONITOR a2)
{
  char v2; // bl
  HMONITOR v4; // [rsp+20h] [rbp-18h] BYREF

  v2 = 0;
  v4 = a2;
  if ( *((_BYTE *)this + 90)
    || *((_BYTE *)this + 88)
    || *((_BYTE *)this + 89)
    || std::_Hash<std::_Uset_traits<HMONITOR__ *,std::_Uhash_compare<HMONITOR__ *,std::hash<HMONITOR__ *>,std::equal_to<HMONITOR__ *>>,std::allocator<HMONITOR__ *>,0>>::count<void>(
         (__int64)this + 96,
         (const unsigned __int8 *)&v4) )
  {
    return 1;
  }
  return v2;
}
