/*
 * XREFs of ScaleDpiValueWithSubpixel
 * Callers:
 *     ?TransformSWPCoords@@YAXPEAUtagWND@@PEAH111I@Z
 * Callees:
 *     ?ScaleValueWithSubpixel@@YAXPEAJPEAMM@Z
 */

void __fastcall ScaleDpiValueWithSubpixel(int *a1, float *a2, unsigned __int16 a3, unsigned __int16 a4)
{
  if ( a4 )
  {
    ScaleValueWithSubpixel(a1, a2, (float)a3 / (float)a4);
  }
}
