/*
 * XREFs of ??0CWallpaperRenderer@@QEAA@XZ @ 0x1804FFD6C
 * Callers:
 *     ?s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z @ 0x180507090 (-s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z.c)
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z @ 0x180509918 (--0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18006D5D0 (--2@YAPEAX_K@Z.c)
 *     ??0?$unordered_set@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@V?$allocator@PEAUHMONITOR__@@@3@@std@@QEAA@XZ @ 0x1802019E4 (--0-$unordered_set@PEAUHMONITOR__@@U-$hash@PEAUHMONITOR__@@@std@@U-$equal_to@PEAUHMONITOR__@@@3@.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

// Hidden C++ exception states: #wind=9
CWallpaperRenderer *__fastcall CWallpaperRenderer::CWallpaperRenderer(CWallpaperRenderer *this)
{
  _DWORD *v2; // rax
  _DWORD *v3; // rcx

  *(_QWORD *)this = 0LL;
  *((_QWORD *)this + 1) = 0LL;
  *((_QWORD *)this + 2) = 0LL;
  *((_DWORD *)this + 6) = 4;
  *((_QWORD *)this + 4) = 0LL;
  *((_QWORD *)this + 5) = 0LL;
  *((_DWORD *)this + 12) = 0;
  *((_WORD *)this + 26) = 1;
  *((_QWORD *)this + 8) = 0LL;
  *((_QWORD *)this + 9) = 0LL;
  *((_QWORD *)this + 10) = 0LL;
  *((_DWORD *)this + 22) = 0;
  *((_WORD *)this + 46) = 0;
  std::unordered_set<HMONITOR__ *>::unordered_set<HMONITOR__ *>((__int64)this + 96);
  *((_QWORD *)this + 20) = 0LL;
  *((_QWORD *)this + 21) = 0LL;
  *((_WORD *)this + 88) = 0;
  *((_DWORD *)this + 45) = 3;
  *((_QWORD *)this + 23) = 0LL;
  *((_QWORD *)this + 24) = 0LL;
  *((_BYTE *)this + 200) = 0;
  *((_QWORD *)this + 26) = 0LL;
  *((_QWORD *)this + 27) = 0LL;
  *((_DWORD *)this + 56) = 4;
  *((_QWORD *)this + 29) = 0x3FF0000000000000LL;
  *((_QWORD *)this + 30) = 0x3FF0000000000000LL;
  *((_QWORD *)this + 31) = 0LL;
  *((_QWORD *)this + 32) = 0LL;
  *((_QWORD *)this + 33) = 0LL;
  *((_QWORD *)this + 34) = 0LL;
  v2 = operator new(0x18uLL);
  v3 = v2;
  if ( v2 )
  {
    *(_OWORD *)v2 = 0LL;
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj2<TODRegistryConfigurationStore>::`vftable';
    *((_BYTE *)v2 + 16) = 1;
  }
  else
  {
    v3 = 0LL;
  }
  *((_QWORD *)this + 35) = v3 + 4;
  *((_QWORD *)this + 36) = v3;
  *((_BYTE *)this + 296) = 0;
  memset_0((char *)this + 304, 0, 0x80uLL);
  memset_0((char *)this + 432, 0, 0x100uLL);
  return this;
}
