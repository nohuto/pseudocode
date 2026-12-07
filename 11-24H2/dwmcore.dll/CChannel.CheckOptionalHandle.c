/*
 * XREFs of ?CheckOptionalHandle@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ?CachedVisualImageUpdate@CChannel@@UEAAJIAEBUD2D_RECT_F@@AEBUD2D_SIZE_F@@IIIW4Enum@MilBrushMappingMode@@W44MilStretch@@@Z
 *     ?CaptureControllerSetReferenceVisual@CChannel@@UEAAJII@Z
 *     ?CaptureControllerSetRootVisual@CChannel@@UEAAJII@Z
 *     ?CaptureControllerSetTransform@CChannel@@UEAAJII@Z
 *     ?CombinedGeometryUpdate@CChannel@@UEAAJIW4Enum@MilCombineMode@@II@Z
 *     ?HolographicInteropTextureSetRoot@CChannel@@UEAAJII@Z
 *     ?ImageLegacyMilBrushUpdate@CChannel@@UEAAJINAEBUD2D_RECT_F@@0IIIW4Enum@MilBrushMappingMode@@1IIW43MilStretch@@W43MilTileMode@@W43MilHorizontalAlignment@@W43MilVerticalAlignment@@I@Z
 *     ?MagnifierRenderTargetSetColorTransform@CChannel@@UEAAJII@Z
 *     ?MagnifierRenderTargetSetFilterList@CChannel@@UEAAJII@Z
 *     ?MagnifierRenderTargetSetTransform@CChannel@@UEAAJII@Z
 *     ?RedirectVisualSetRedirectedVisual@CChannel@@UEAAJII@Z
 *     ?RenderTargetSetRoot@CChannel@@UEAAJII@Z
 *     ?VisualSetBlurredWallpaperSurface@CChannel@@UEAAJIIPEBUtagRECT@@@Z
 *     ?VisualSetColorTransform@CChannel@@UEAAJII@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

void __fastcall CChannel::CheckOptionalHandle(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // r9
  __int64 i; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v3 = *(_QWORD *)(a1 + 16) + 16LL * (a2 - 1);
    if ( a2 > (unsigned __int64)((__int64)(*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) >> 4)
      || !*(_DWORD *)v3
      || !*(_DWORD *)(v3 + 4) )
    {
      goto LABEL_10;
    }
    if ( a3 )
    {
      for ( i = *(unsigned int *)(v3 + 4); (unsigned int)i < 0xBE; LODWORD(i) = *((_DWORD *)&byte_1803D7120 + i) )
      {
        if ( (_DWORD)i == a3 )
        {
          return;
        }
      }
LABEL_10:
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        2737LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
        (const char *)v3);
    }
  }
}
