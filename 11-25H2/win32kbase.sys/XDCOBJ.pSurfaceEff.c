/*
 * XREFs of ?pSurfaceEff@XDCOBJ@@QEBAPEAVSURFACE@@XZ
 * Callers:
 *     ?GrepSelectBitmap@@YA?AVGSBResult@@AEAVXDCOBJ@@PEAUHBITMAP__@@W4GSBOptions@@@Z
 * Callees:
 *     <none>
 */

struct SURFACE *__fastcall XDCOBJ::pSurfaceEff(XDCOBJ *this, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v5; // r8
  struct SURFACE *result; // rax

  v5 = *(_QWORD *)(W32GetSessionState(this, a2, a3, a4) + 88);
  result = *(struct SURFACE **)(*(_QWORD *)this + 496LL);
  if ( !result )
  {
    return *(struct SURFACE **)(v5 + 4264);
  }
  if ( *((_QWORD *)this + 3) )
  {
    return (struct SURFACE *)*((_QWORD *)this + 3);
  }
  return result;
}
