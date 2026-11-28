/*
 * XREFs of ??0CTranscodedImage@@QEAA@H@Z @ 0x180119880
 * Callers:
 *     ?Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z @ 0x1801195E8 (-Init@CMultimonWallpaperState@@QEAAJPEAUHWND__@@PEA_N@Z.c)
 *     ?Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z @ 0x1801474B8 (-Initialize@CWallpaperRenderer@@QEAAXPEAUHWND__@@0@Z.c)
 *     ??0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z @ 0x18021B544 (--0CMultimonWallpaperEntry@CMultimonWallpaperState@@QEAA@HPEBGPEAUHMONITOR__@@@Z.c)
 *     ?s_RefreshRemoteWallpaperCacheWorker@CTranscodedImage@@KAJAEBURemoteRefreshContext@1@@Z @ 0x18050730C (-s_RefreshRemoteWallpaperCacheWorker@CTranscodedImage@@KAJAEBURemoteRefreshContext@1@@Z.c)
 * Callees:
 *     ?_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z @ 0x18014C964 (-_GetTranscodedImagePath@CTranscodedImage@@KAJHPEAGI@Z.c)
 *     ?_InitTranscodedDataRegValueName@CTranscodedImage@@IEAAJXZ @ 0x1801A68E4 (-_InitTranscodedDataRegValueName@CTranscodedImage@@IEAAJXZ.c)
 *     ??$make_shared@U?$atomic@_N@std@@_N@std@@YA?AV?$shared_ptr@U?$atomic@_N@std@@@0@$$QEA_N@Z @ 0x18022374C (--$make_shared@U-$atomic@_N@std@@_N@std@@YA-AV-$shared_ptr@U-$atomic@_N@std@@@0@$$QEA_N@Z.c)
 *     ??0CMemoryCachedImage@@QEAA@XZ @ 0x180227E10 (--0CMemoryCachedImage@@QEAA@XZ.c)
 *     memset_0 @ 0x180234148 (memset_0.c)
 */

// Hidden C++ exception states: #wind=15
CTranscodedImage *__fastcall CTranscodedImage::CTranscodedImage(CTranscodedImage *this, int a2)
{
  __int64 v4; // rcx
  int v5; // edx
  unsigned int v6; // r8d
  char v8; // [rsp+38h] [rbp+10h] BYREF

  CMemoryCachedImage::CMemoryCachedImage(this);
  *(_QWORD *)v4 = &CTranscodedImage::`vftable';
  *(_DWORD *)(v4 + 608) = v5;
  *(_QWORD *)(v4 + 1452) = 0LL;
  *(_WORD *)(v4 + 1460) = 0;
  *(_QWORD *)(v4 + 1464) = 0LL;
  *(_QWORD *)(v4 + 1472) = 0LL;
  *(_QWORD *)(v4 + 1480) = 0LL;
  *(_QWORD *)(v4 + 1488) = 0LL;
  *(_QWORD *)(v4 + 1496) = 0LL;
  *(_QWORD *)(v4 + 1504) = 0LL;
  *(_QWORD *)(v4 + 1512) = 0LL;
  *(_QWORD *)(v4 + 1520) = 0LL;
  *(_QWORD *)(v4 + 1528) = 0LL;
  *(_QWORD *)(v4 + 1536) = 0LL;
  *(_QWORD *)(v4 + 1544) = 0LL;
  *(_QWORD *)(v4 + 1552) = 0LL;
  *(_QWORD *)(v4 + 1560) = 0LL;
  *(_QWORD *)(v4 + 1568) = 0LL;
  *(_QWORD *)(v4 + 1576) = 0LL;
  *(_BYTE *)(v4 + 1588) = 0;
  *(_BYTE *)(v4 + 1592) = 0;
  *(_QWORD *)(v4 + 1600) = 0LL;
  *(_QWORD *)(v4 + 1608) = 0LL;
  *(_QWORD *)(v4 + 1616) = 0LL;
  *(_QWORD *)(v4 + 1624) = 0LL;
  *(_QWORD *)(v4 + 1632) = 0LL;
  *(_QWORD *)(v4 + 1640) = 0LL;
  *(_QWORD *)(v4 + 1648) = 0LL;
  *(_QWORD *)(v4 + 1656) = 0LL;
  *(_QWORD *)(v4 + 1664) = 0LL;
  *(_QWORD *)(v4 + 1672) = 0LL;
  *(_QWORD *)(v4 + 1680) = 0LL;
  *(_QWORD *)(v4 + 1688) = 0LL;
  *(_QWORD *)(v4 + 1696) = 0LL;
  *(_BYTE *)(v4 + 1704) = 0;
  *(_QWORD *)(v4 + 1712) = 0LL;
  *(_DWORD *)(v4 + 1720) = 0;
  *(_BYTE *)(v4 + 1724) = 0;
  *(_QWORD *)(v4 + 1728) = 0LL;
  *(_QWORD *)(v4 + 1736) = 0LL;
  *(_QWORD *)(v4 + 1744) = 0LL;
  memset_0((void *)(v4 + 1752), 0, 0x208uLL);
  *((_QWORD *)this + 284) = 0LL;
  *((_DWORD *)this + 570) = 0;
  *((_BYTE *)this + 2284) = 0;
  *((_DWORD *)this + 572) = 0;
  v8 = 0;
  std::make_shared<std::atomic<bool>,bool>((char *)this + 2296, &v8);
  memset_0((char *)this + 2312, 0, 0x208uLL);
  *((_WORD *)this + 1416) = 0;
  *((_BYTE *)this + 2834) = 1;
  *((_QWORD *)this + 355) = 0LL;
  *((_QWORD *)this + 356) = 0LL;
  *((_QWORD *)this + 357) = 0LL;
  *((_QWORD *)this + 358) = 0LL;
  CTranscodedImage::_GetTranscodedImagePath(a2, (unsigned __int16 *)this + 306, v6);
  CTranscodedImage::_InitTranscodedDataRegValueName(this);
  *((_WORD *)this + 598) = 0;
  return this;
}
