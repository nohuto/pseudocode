/*
 * XREFs of ??1CRedirectedGDISurface@@MEAA@XZ
 * Callers:
 *     ??_ECRedirectedGDISurface@@MEAAPEAXI@Z
 * Callees:
 *     ?RemoveLogicalSurfaceEntry@CLogicalSurfaceHandleMap@@QEAAXPEBVCGdiSpriteBitmap@@PEAX@Z
 */

void __fastcall CRedirectedGDISurface::~CRedirectedGDISurface(CRedirectedGDISurface *this)
{
  bool v1; // zf

  v1 = *((_BYTE *)this + 40) == 0;
  *(_QWORD *)this = &CRedirectedGDISurface::`vftable';
  if ( !v1 )
  {
    DwmHLSurfCloseCompositorRef(*((_QWORD *)this + 3));
  }
  CLogicalSurfaceHandleMap::RemoveLogicalSurfaceEntry(
    *((CLogicalSurfaceHandleMap **)this + 2),
    *((const struct CGdiSpriteBitmap **)this + 4),
    *((void **)this + 3));
}
