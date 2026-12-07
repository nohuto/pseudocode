/*
 * XREFs of ?PopAlpha@CDrawingContext@@AEAAX_N@Z
 * Callers:
 *     ?ApplyState@COffScreenRenderingLayer@@UEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     <none>
 */

void __fastcall CDrawingContext::PopAlpha(CDrawingContext *this, char a2)
{
  int v2; // eax
  int v3; // eax

  if ( a2 )
  {
    v2 = *((_DWORD *)this + 68);
    if ( v2 )
    {
      *((_DWORD *)this + 68) = v2 - 1;
    }
  }
  v3 = *((_DWORD *)this + 792);
  if ( v3 )
  {
    *((_DWORD *)this + 792) = v3 - 1;
  }
}
