/*
 * XREFs of ?GetDevice@CD2DResource@@UEBAPEAVCD3DDevice@@XZ
 * Callers:
 *     ?GetCurrentD2DRadialGradientBrush@CGradientBrush@@IEAAJPEAVCDrawingContext@@PEAPEAUID2D1RadialGradientBrush@@@Z
 * Callees:
 *     <none>
 */

struct CD3DDevice *__fastcall CD2DResource::GetDevice(CD2DResource *this)
{
  __int64 v1; // rcx
  struct CD3DDevice *result; // rax

  v1 = *(_QWORD *)(*((_QWORD *)this + 5) + 24LL);
  result = (struct CD3DDevice *)(v1 - 16);
  if ( !v1 )
  {
    return 0LL;
  }
  return result;
}
