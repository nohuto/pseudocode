/*
 * XREFs of ?CheckOptionalHandle@CChannel@@AEAAXIW4MIL_RESOURCE_TYPE@@@Z
 * Callers:
 *     ?CaptureControllerSetReferenceVisual@CChannel@@UEAAJII@Z
 *     ?CaptureControllerSetRootVisual@CChannel@@UEAAJII@Z
 *     ?CaptureControllerSetTransform@CChannel@@UEAAJII@Z
 *     ?CombinedGeometryUpdate@CChannel@@UEAAJIW4Enum@MilCombineMode@@II@Z
 *     ?MagnifierRenderTargetSetFilterList@CChannel@@UEAAJII@Z
 *     ?MagnifierRenderTargetSetTransform@CChannel@@UEAAJII@Z
 *     ?RedirectVisualSetRedirectedVisual@CChannel@@UEAAJII@Z
 *     ?RenderTargetSetRoot@CChannel@@UEAAJII@Z
 *     ?VisualSetBlurredWallpaperSurface@CChannel@@UEAAJIIPEBUtagRECT@@@Z
 * Callees:
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 */

void __fastcall CChannel::CheckOptionalHandle(__int64 a1, unsigned int a2, int a3)
{
  __int64 v3; // r9
  __int64 v4; // rax
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  if ( a2 )
  {
    v3 = *(_QWORD *)(a1 + 16) + 16LL * (a2 - 1);
    if ( a2 > (unsigned __int64)((__int64)(*(_QWORD *)(a1 + 24) - *(_QWORD *)(a1 + 16)) >> 4) )
    {
      goto LABEL_9;
    }
    if ( !*(_DWORD *)v3 )
    {
      goto LABEL_9;
    }
    v4 = *(unsigned int *)(v3 + 4);
    if ( !(_DWORD)v4 )
    {
      goto LABEL_9;
    }
    if ( a3 )
    {
      while ( (unsigned int)v4 < 0xA4 )
      {
        if ( (_DWORD)v4 == a3 )
        {
          return;
        }
        LODWORD(v4) = *((_DWORD *)&byte_180389060 + v4);
      }
LABEL_9:
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        2106LL,
        (__int64)"onecoreuap\\windows\\dwm\\dwmcore\\engine\\global\\channel.cpp",
        (const char *)v3);
    }
  }
}
