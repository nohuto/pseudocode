/*
 * XREFs of ?IsValidDXGIColorSpace@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     ?IsValidPixelFormatInfo@@YA_NAEBUPixelFormatInfo@@@Z
 * Callees:
 *     <none>
 */

bool __fastcall IsValidDXGIColorSpace(int a1)
{
  bool result; // al

  result = 0;
  if ( a1 >= 0 && a1 != 4 )
  {
    return a1 <= 27;
  }
  return result;
}
