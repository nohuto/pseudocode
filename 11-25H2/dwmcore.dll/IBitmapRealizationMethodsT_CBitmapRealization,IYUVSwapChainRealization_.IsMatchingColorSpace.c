/*
 * XREFs of ?IsMatchingColorSpace@?$IBitmapRealizationMethodsT@VCBitmapRealization@@VIYUVSwapChainRealization@@@@UEBA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callers:
 *     ?IsMatchingColorSpace@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@WBAA@EBA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?IsMatchingColorSpace@?$IBitmapRealizationMethodsT@VCDxHandleBitmapRealization@@VIGDIBitmapRealization@@@@WBEA@EBA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 *     ?IsMatchingColorSpace@?$IBitmapRealizationMethodsT@VCSectionBitmapRealization@@VIGDIBitmapRealization@@@@WBDI@EBA_NW4DXGI_COLOR_SPACE_TYPE@@@Z
 * Callees:
 *     ?GetPixelFormatInfo@CAtlasBitmapResource@@WBA@EBA?AUPixelFormatInfo@@XZ
 *     ?GetPixelFormatInfo@CDxHandleBitmapRealization@@UEBA?AUPixelFormatInfo@@XZ
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

bool __fastcall IBitmapRealizationMethodsT<CBitmapRealization,IYUVSwapChainRealization>::IsMatchingColorSpace(
        __int64 a1,
        int a2)
{
  __int64 (__fastcall *v3)(__int64, tagRECT *); // rax
  __int64 PixelFormatInfo; // rax
  tagRECT v6; // [rsp+20h] [rbp-28h] BYREF

  v3 = *(__int64 (__fastcall **)(__int64, tagRECT *))(*(_QWORD *)a1 + 24LL);
  if ( (char *)v3 == (char *)CDxHandleBitmapRealization::GetPixelFormatInfo )
  {
    PixelFormatInfo = (__int64)CDxHandleBitmapRealization::GetPixelFormatInfo(a1, &v6);
  }
  else if ( (char *)v3 == (char *)CAtlasBitmapResource::GetPixelFormatInfo )
  {
    PixelFormatInfo = CAtlasBitmapResource::GetPixelFormatInfo(a1, (__int64)&v6);
  }
  else
  {
    PixelFormatInfo = v3(a1, &v6);
  }
  return *(_DWORD *)(PixelFormatInfo + 8) == a2;
}
