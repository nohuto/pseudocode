/*
 * XREFs of ?bUMPDSecurityGateEx@@YAHXZ
 * Callers:
 *     ?bBrushPath@@YAHPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_RECTL@@PEAU_BRUSHOBJ@@PEAU_POINTL@@KK@Z
 *     ?bCalculateAndDrawTriangle@@YAHPEAVSURFACE@@PEAU_TRIVERTEX@@11PEAU_TRIANGLEDATA@@P6AX02@Z@Z
 *     ?bExpandAndCopyText@@YAHPEAVSURFACE@@PEAU_FONTOBJ@@PEAU_GLYPHPOS@@KPEAEKK00PEAU_RECTL@@4HHK44KPEAU_BRUSHOBJ@@PEAU_POINTL@@PEAH@Z
 *     ?bLines@@YAHPEBU_BMINFO@@PEAU_POINTFIX@@1PEAU_RUN@@KPEAU_LINESTATE@@PEAU_RECTL@@PEBQ6AXPEAU_STRIP@@03@ZKPEAKJPEAU_W32KCDD_ENG_CALLBACKS@@@Z
 *     ?BltLnk@@YAHPEAVSURFACE@@00PEAVECLIPOBJ@@PEAVXLATE@@PEAU_RECTL@@PEAU_POINTL@@4PEAU_BRUSHOBJ@@4K@Z
 *     ?bPaintPath@@YAHPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_RECTL@@KHK@Z
 *     ?bRectangleMesh@@YAHPEAVSURFACE@@PEAU_XLATEOBJ@@PEAU_TRIVERTEX@@KPEAU_GRADIENT_RECT@@KKPEAU_RECTL@@PEAU_POINTL@@@Z
 *     ?BRUSHOBJ_pvGetRbrushUMPD@@YAPEAXPEAU_BRUSHOBJ@@@Z
 *     ?bStrokeCosmetic@@YAHPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_CLIPOBJ@@PEAU_BRUSHOBJ@@PEAU_LINEATTRS@@K@Z
 *     ?vDIBSolidBlt@@YAXPEAVSURFACE@@PEAU_RECTL@@PEAU_CLIPOBJ@@KH@Z
 *     ?vSolidLine@@YAXPEAVSURFACE@@PEAU_PATHOBJ@@PEAU_POINTFIX@@PEAU_CLIPOBJ@@K@Z
 *     EngBitBlt
 *     EngCopyBits
 *     EngHTBlt
 *     EngLineTo
 *     EngPlgBlt
 *     EngStrokeAndFillPath
 *     EngTextOut
 *     SimBitBlt
 *     XLATEOBJ_iXlate
 * Callees:
 *     <none>
 */

__int64 __fastcall bUMPDSecurityGateEx(__int64 a1, __int64 a2)
{
  __int64 *CurrentThreadWin32Thread; // rax
  unsigned int v3; // edx
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rcx
  __int64 v7; // rax

  CurrentThreadWin32Thread = (__int64 *)PsGetCurrentThreadWin32Thread(a1, a2);
  v3 = 0;
  if ( CurrentThreadWin32Thread )
  {
    v4 = *CurrentThreadWin32Thread;
  }
  else
  {
    v4 = 0LL;
  }
  v5 = (v4 + 8) & -(__int64)(v4 != 0);
  if ( !v5 )
  {
    return 0LL;
  }
  v6 = *(_QWORD *)(((v4 + 8) & -(__int64)(v4 != 0)) + 0x48);
  if ( v6 == v5 + 72 )
  {
    return 0LL;
  }
  v7 = v6 - 56;
  if ( v6 == 56 || (*(_DWORD *)(v7 + 444) & 0x100) == 0 )
  {
    return 0LL;
  }
  LOBYTE(v3) = *(_DWORD *)(v7 + 452) != 0;
  return v3;
}
