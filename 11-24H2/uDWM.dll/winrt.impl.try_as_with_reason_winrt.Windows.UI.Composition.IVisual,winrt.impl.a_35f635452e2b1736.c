/*
 * XREFs of ??$try_as_with_reason@UIVisual@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUIVisual@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@AEAUhresult@1@@Z
 * Callers:
 *     ?AnchorPoint@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?BorderMode@?$consume_Windows_UI_Composition_IVisual@UContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionBorderMode@Composition@UI@Windows@3@@Z
 *     ?IsVisible@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@_N@Z
 *     ?Offset@?$consume_Windows_UI_Composition_IVisual@UShapeVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3@Numerics@Foundation@Windows@3@@Z
 *     ?Scale@?$consume_Windows_UI_Composition_IVisual@UContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3@Numerics@Foundation@Windows@3@@Z
 *     ?Size@?$consume_Windows_UI_Composition_IVisual@UContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?Size@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 * Callees:
 *     ??$wrap_as_result@UIDXGISurface@@$0A@@impl@winrt@@YA?AU?$com_ptr@UIDXGISurface@@@1@PEAX@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

_QWORD *__fastcall winrt::impl::try_as_with_reason<winrt::Windows::UI::Composition::IVisual,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
        _QWORD *a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, __int64 *),
        _DWORD *a3)
{
  int v5; // eax
  __int64 v6; // rdx
  __int64 v8; // [rsp+38h] [rbp+10h] BYREF

  if ( a2 )
  {
    v8 = 0LL;
    v5 = (**a2)(a2, &winrt::impl::guid_v<winrt::Windows::UI::Composition::IVisual>, &v8);
    v6 = v8;
    *a3 = v5;
    winrt::impl::wrap_as_result<IDXGISurface,0>(a1, v6);
  }
  else
  {
    *a3 = 0;
    *a1 = 0LL;
  }
  return a1;
}
