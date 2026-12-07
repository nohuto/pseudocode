/*
 * XREFs of gsl::final_action__lambda_a963e2fac1282037e8b8d37b07854811___::_final_action__lambda_a963e2fac1282037e8b8d37b07854811___
 * Callers:
 *     ?RenderCursors@CCaptureRenderTarget@@IEAAJPEAVCDrawingContext@@@Z
 * Callees:
 *     ?EndFrame@CDrawingContext@@QEAAJXZ
 *     ?PopRenderOptionsInternal@CDrawingContext@@IEAAX_N@Z
 */

_BYTE *__fastcall gsl::final_action__lambda_a963e2fac1282037e8b8d37b07854811___::_final_action__lambda_a963e2fac1282037e8b8d37b07854811___(
        __int64 a1)
{
  char v1; // r10
  __int64 v2; // r9
  _BYTE *result; // rax

  v1 = 0;
  v2 = a1;
  if ( *(_BYTE *)(a1 + 24) )
  {
    if ( **(_BYTE **)a1 )
    {
      CDrawingContext::PopRenderOptionsInternal(**(CDrawingContext ***)(a1 + 8), 1);
    }
    result = *(_BYTE **)(v2 + 16);
    if ( *result != v1 )
    {
      return (_BYTE *)CDrawingContext::EndFrame(**(CDrawingContext ***)(v2 + 8));
    }
  }
  return result;
}
