/*
 * XREFs of ?bDpiScaledSurface@DC@@QEBAHXZ
 * Callers:
 *     ?bLock@DEVLOCKBLTOBJ@@QEAAHAEAVXDCOBJ@@0@Z
 *     ?GrepExtSelectClipRgn@@YAHAEAVXDCOBJ@@PEAUHRGN__@@HH@Z
 *     ?iSelect@DC@@QEAAHPEAVREGION@@H@Z
 *     ?NtGdiDrawStreamInternal@@YAHAEAVXDCOBJ@@AEAVEXFORMOBJ@@PEAVSURFACE@@PEAU_XLATEOBJ@@PEAU_RECTL@@4JPEADPEAU_DRAWSTREAMINFO@@@Z
 *     ?prgnEffRao@XDCOBJ@@QEAAPEAVREGION@@XZ
 *     ?prgnRao@DC@@QEBAPEAVREGION@@XZ
 *     ?prgnVisSnap@DC@@QEBAPEAVREGION@@XZ
 *     ?vGet_sizlWindow@DC@@QEBAXPEAUtagSIZE@@@Z
 *     ?vSetDpiScaling@DC@@QEAAXVPOINTFL@@@Z
 *     ?vSpUpdateDirtyRgn@@YAXPEAVDWMSPRITE@@PEAVSFMLOGICALSURFACE@@PEAUHDC__@@PEAUtagRECT@@PEAKH@Z
 *     NtGdiSetPixel
 * Callees:
 *     <none>
 */

__int64 __fastcall DC::bDpiScaledSurface(DC *this)
{
  __int64 v1; // rax
  unsigned int v2; // ecx

  v1 = *((_QWORD *)this + 62);
  v2 = 0;
  if ( v1 )
  {
    return (*(_DWORD *)(v1 + 116) & 0x800) != 0;
  }
  return v2;
}
