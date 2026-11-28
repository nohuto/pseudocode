/*
 * XREFs of ??0CTranscodedImage@@QEAA@H@Z @ 0x18011EB90
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x18011E8F8 (-Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x180136C40 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 *     ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z @ 0x18021E450 (--0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z.c)
 *     ?s_RefreshRemoteWallpaperCacheWorker@CTranscodedImage@@KAJAEBURemoteRefreshContext@1@@Z @ 0x1804F9EEC (-s_RefreshRemoteWallpaperCacheWorker@CTranscodedImage@@KAJAEBURemoteRefreshContext@1@@Z.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18003EA70 (--2@YAPEAX_K@Z.c)
 *     ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z @ 0x18012017C (-_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z.c)
 *     ?_InitTranscodedDataRegValueName@CTranscodedImage@@IEAAJXZ @ 0x1801205F4 (-_InitTranscodedDataRegValueName@CTranscodedImage@@IEAAJXZ.c)
 *     ??0CMemoryCachedImage@@QEAA@XZ @ 0x18022B270 (--0CMemoryCachedImage@@QEAA@XZ.c)
 *     memset_0 @ 0x18023785C (memset_0.c)
 */

// Hidden C++ exception states: #wind=9
CTranscodedImage *__fastcall CTranscodedImage::CTranscodedImage(CTranscodedImage *this, int a2)
{
  __int64 v4; // rcx
  int v5; // edx
  _DWORD *v6; // rax
  _DWORD *v7; // rcx
  unsigned int v8; // r8d

  CMemoryCachedImage::CMemoryCachedImage(this);
  *(_QWORD *)v4 = &CTranscodedImage::`vftable';
  *(_DWORD *)(v4 + 608) = v5;
  *(_QWORD *)(v4 + 1452) = 0LL;
  *(_WORD *)(v4 + 1460) = 0;
  *(_QWORD *)(v4 + 1464) = 0LL;
  *(_QWORD *)(v4 + 1472) = 0LL;
  *(_QWORD *)(v4 + 1480) = 0LL;
  *(_BYTE *)(v4 + 1488) = 0;
  *(_QWORD *)(v4 + 1496) = 0LL;
  *(_QWORD *)(v4 + 1504) = 0LL;
  *(_QWORD *)(v4 + 1512) = 0LL;
  *(_QWORD *)(v4 + 1520) = 0LL;
  *(_QWORD *)(v4 + 1528) = 0LL;
  *(_QWORD *)(v4 + 1536) = 0LL;
  *(_QWORD *)(v4 + 1544) = 0LL;
  *(_QWORD *)(v4 + 1552) = 0LL;
  *(_DWORD *)(v4 + 1560) = 0;
  *(_WORD *)(v4 + 1564) = 0;
  *(_BYTE *)(v4 + 1566) = 0;
  *(_QWORD *)(v4 + 1568) = 0LL;
  *(_DWORD *)(v4 + 1576) = 0;
  *(_BYTE *)(v4 + 1580) = 0;
  *(_QWORD *)(v4 + 1584) = 0LL;
  *(_QWORD *)(v4 + 1592) = 0LL;
  *(_QWORD *)(v4 + 1600) = 0LL;
  memset_0((void *)(v4 + 1608), 0, 0x208uLL);
  *((_QWORD *)this + 266) = 0LL;
  *((_DWORD *)this + 534) = 0;
  *((_BYTE *)this + 2140) = 0;
  *((_DWORD *)this + 536) = 0;
  v6 = operator new(0x18uLL);
  v7 = v6;
  if ( v6 )
  {
    *(_OWORD *)v6 = 0LL;
    v6[2] = 1;
    v6[3] = 1;
    *(_QWORD *)v6 = &std::_Ref_count_obj2<bool>::`vftable';
    *((_BYTE *)v6 + 16) = 0;
  }
  else
  {
    v7 = 0LL;
  }
  *((_QWORD *)this + 269) = v7 + 4;
  *((_QWORD *)this + 270) = v7;
  memset_0((char *)this + 2168, 0, 0x208uLL);
  *((_WORD *)this + 1344) = 0;
  *((_BYTE *)this + 2690) = 1;
  *((_QWORD *)this + 337) = 0LL;
  *((_QWORD *)this + 338) = 0LL;
  *((_QWORD *)this + 339) = 0LL;
  *((_QWORD *)this + 340) = 0LL;
  CTranscodedImage::_GetTranscodedImagePath(a2, (unsigned __int16 *)this + 306, v8);
  CTranscodedImage::_InitTranscodedDataRegValueName(this);
  *((_WORD *)this + 598) = 0;
  return this;
}
