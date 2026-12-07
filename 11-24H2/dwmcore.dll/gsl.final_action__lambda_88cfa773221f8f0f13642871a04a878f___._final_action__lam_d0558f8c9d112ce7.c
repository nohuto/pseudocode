/*
 * XREFs of gsl::final_action__lambda_88cfa773221f8f0f13642871a04a878f___::_final_action__lambda_88cfa773221f8f0f13642871a04a878f___
 * Callers:
 *     ?DrawScene3D@CDrawingContext@@QEAAJPEAUISpectreWorld@@PEAVCCompositionEnvironmentLight@@AEBVCMILMatrix@@@Z
 * Callees:
 *     ?PopLayer@CDrawingContext@@QEAAJXZ
 */

_BYTE *__fastcall gsl::final_action__lambda_88cfa773221f8f0f13642871a04a878f___::_final_action__lambda_88cfa773221f8f0f13642871a04a878f___(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  _BYTE *result; // rax

  if ( *(_BYTE *)(a1 + 16) )
  {
    result = *(_BYTE **)a1;
    if ( **(_BYTE **)a1 )
    {
      return (_BYTE *)CDrawingContext::PopLayer(*(__m128 **)(a1 + 8), a2, a3);
    }
  }
  return result;
}
