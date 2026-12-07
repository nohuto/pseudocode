/*
 * XREFs of ?IsValidPixelFormatInfo@@YA_NAEBUPixelFormatInfo@@@Z
 * Callers:
 *     ?HrCreateBitmapFromMemoryEx@@YAJIIAEBUPixelFormatInfo@@IIPEAEPEAUIUnknown@@PEAPEAVIBitmapSource@@@Z
 *     ?Initialize@CFormatConverter@@IEAAJPEAVIBitmapSource@@AEBUPixelFormatInfo@@N@Z
 * Callees:
 *     ?HasAlphaChannel@@YAHW4DXGI_FORMAT@@@Z
 *     ?IsValidDXGIColorSpace@@YA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?IsValidPixelFormat@@YAHW4DXGI_FORMAT@@@Z
 */

char __fastcall IsValidPixelFormatInfo(const struct PixelFormatInfo *a1)
{
  int *v1; // r8
  _DWORD *v2; // r8
  char v4; // dl

  if ( !IsValidPixelFormat(*(_DWORD *)a1) )
  {
    return 0;
  }
  if ( (unsigned int)HasAlphaChannel(*v1) )
  {
    if ( *v2 == 24 && v2[1] == 1 )
    {
      return 0;
    }
  }
  else if ( (unsigned int)(v2[1] - 1) <= 1 )
  {
    return 0;
  }
  if ( !IsValidDXGIColorSpace(v2[2]) )
  {
    return 0;
  }
  return v4;
}
