/*
 * XREFs of ??0CWallpaperRenderer@@QEAA@XZ
 * Callers:
 *     ??0CDesktopWallpaper@@QEAA@PEAUHWND__@@@Z
 *     ?s_CreateInstance@CBasicWallpaperWindow@@SAJPEAPEAV1@@Z
 * Callees:
 *     ??0?$unordered_set@PEAUHMONITOR__@@U?$hash@PEAUHMONITOR__@@@std@@U?$equal_to@PEAUHMONITOR__@@@3@V?$allocator@PEAUHMONITOR__@@@3@@std@@QEAA@XZ
 *     ??2@YAPEAX_K@Z
 *     memset_0
 */

// Hidden C++ exception states: #wind=7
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
  *((_QWORD *)this + 22) = 0LL;
  *((_QWORD *)this + 23) = 0LL;
  v2 = operator new(0x18uLL);
  v3 = v2;
  if ( v2 )
  {
    *(_OWORD *)v2 = 0LL;
    v2[2] = 1;
    v2[3] = 1;
    *(_QWORD *)v2 = &std::_Ref_count_obj2<bool>::`vftable';
    *((_BYTE *)v2 + 16) = 1;
  }
  else
  {
    v3 = 0LL;
  }
  *((_QWORD *)this + 24) = v3 + 4;
  *((_QWORD *)this + 25) = v3;
  *((_BYTE *)this + 208) = 0;
  memset_0((char *)this + 216, 0, 0x80uLL);
  memset_0((char *)this + 344, 0, 0x100uLL);
  return this;
}
