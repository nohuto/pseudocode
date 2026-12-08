/*
 * XREFs of ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z
 * Callers:
 *     ??$?0AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@std@@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAMAEAMAEAMAEAMAEAM@?$_Ref_count_obj2@VWallpaperVisual@@@std@@QEAA@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@1@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAM3333@Z
 * Callees:
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Append@?$consume_Windows_Foundation_Collections_IVector@U?$IVector@UUIElement@Xaml@UI@Microsoft@winrt@@@Collections@Foundation@Windows@winrt@@UUIElement@Xaml@UI@Microsoft@5@@impl@winrt@@QEBA@AEBUUIElement@Xaml@UI@Microsoft@3@@Z
 *     ?BitmapInterpolationMode@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush@UICompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionBitmapInterpolationMode@Composition@UI@Windows@3@@Z
 *     ?Brush@?$consume_Windows_UI_Composition_ISpriteVisual@UISpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUCompositionBrush@Composition@UI@Windows@3@@Z
 *     ?Compositor@WallpaperSurface@@QEAA?AU0Composition@UI@Windows@winrt@@XZ
 *     ?CreateSpriteVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateSurfaceBrush@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?HorizontalAlignmentRatio@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush@UICompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 *     ?Offset@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3@Numerics@Foundation@Windows@3@@Z
 *     ?Size@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?Stretch@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush@UICompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionStretch@Composition@UI@Windows@3@@Z
 *     ?TransformMatrix@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush2@UCompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3x2@Numerics@Foundation@Windows@3@@Z
 *     ?VerticalAlignmentRatio@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush@UICompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall WallpaperVisual::WallpaperVisual(
        __int64 a1,
        _DWORD *a2,
        _QWORD *a3,
        unsigned int a4,
        int a5,
        int a6,
        int a7,
        int a8,
        unsigned int a9)
{
  __int64 *v12; // rsi
  __int64 *v13; // rax
  void (__fastcall ***v14)(_QWORD, void *, struct IUnknownVtbl **); // rcx
  __int64 v15; // rdx
  __int64 v16; // r8
  __int64 *v17; // rax
  float v18; // xmm1_4
  __int64 v19; // r8
  unsigned int v20; // xmm6_4
  __int64 v21; // r8
  void (__fastcall ***v22)(_QWORD, void *, struct IUnknownVtbl **); // rcx
  std::_Ref_count_base *v23; // rcx
  struct IUnknown v25; // [rsp+20h] [rbp-60h] BYREF
  __int64 v26[3]; // [rsp+28h] [rbp-58h] BYREF
  struct IUnknownVtbl *v27; // [rsp+40h] [rbp-40h] BYREF
  int v28; // [rsp+48h] [rbp-38h]
  unsigned int v29; // [rsp+4Ch] [rbp-34h]
  int v30; // [rsp+50h] [rbp-30h]
  int v31; // [rsp+54h] [rbp-2Ch]
  unsigned int v32; // [rsp+58h] [rbp-28h] BYREF

  v26[1] = a1;
  v26[2] = (__int64)a3;
  v32 = a4;
  *(_QWORD *)a1 = 0LL;
  v12 = (__int64 *)(a1 + 8);
  *(_QWORD *)(a1 + 8) = 0LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_QWORD *)(a1 + 24) = 0LL;
  *(_QWORD *)(a1 + 16) = *a3;
  *(_QWORD *)(a1 + 24) = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  WallpaperSurface::Compositor(*(__int64 **)(a1 + 16), v26, (__int64)a3);
  v13 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSurfaceBrush(
          v26,
          &v27);
  winrt::Windows::Foundation::IUnknown::operator=((__int64 *)a1, v13);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v27);
  v14 = *(void (__fastcall ****)(_QWORD, void *, struct IUnknownVtbl **))(*(_QWORD *)(a1 + 16) + 16LL);
  if ( v14 )
  {
    v27 = 0LL;
    (**v14)(v14, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionSurface>, &v27);
    v25.lpVtbl = v27;
  }
  else
  {
    v25.lpVtbl = 0LL;
  }
  winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Microsoft::UI::Xaml::UIElement>,winrt::Microsoft::UI::Xaml::UIElement>::Append(
    (__int64 *)a1,
    &v25);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v25);
  winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush<winrt::Windows::UI::Composition::ICompositionSurfaceBrush>::Stretch(
    (__int64 *)a1,
    &v32);
  winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush<winrt::Windows::UI::Composition::ICompositionSurfaceBrush>::HorizontalAlignmentRatio((__int64 *)a1);
  winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush<winrt::Windows::UI::Composition::ICompositionSurfaceBrush>::VerticalAlignmentRatio(
    (__int64 *)a1,
    v15);
  v32 = 1;
  winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush<winrt::Windows::UI::Composition::ICompositionSurfaceBrush>::BitmapInterpolationMode(
    (__int64 *)a1,
    &v32);
  v27 = (struct IUnknownVtbl *)a9;
  v28 = 0;
  v29 = a9;
  v30 = a7;
  v31 = a8;
  winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush2<winrt::Windows::UI::Composition::CompositionSurfaceBrush>::TransformMatrix(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1,
    (__int64)&v27,
    v16);
  v17 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSpriteVisual(
          v26,
          &v27);
  winrt::Windows::Foundation::IUnknown::operator=(v12, v17);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v27);
  v18 = (float)(a2[3] - a2[1]);
  *(float *)&v27 = (float)(a2[2] - *a2);
  *((float *)&v27 + 1) = v18;
  winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v12,
    &v27,
    v19);
  *(float *)&v20 = (float)(*a2 - GetSystemMetrics(76));
  v27 = (struct IUnknownVtbl *)__PAIR64__((float)(a2[1] - GetSystemMetrics(77)), v20);
  v28 = 0;
  winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Offset(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v12,
    (__int64 *)&v27,
    v21);
  v22 = *(void (__fastcall ****)(_QWORD, void *, struct IUnknownVtbl **))a1;
  if ( *(_QWORD *)a1 )
  {
    v27 = 0LL;
    (**v22)(v22, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionBrush>, &v27);
    v25.lpVtbl = v27;
  }
  else
  {
    v25.lpVtbl = 0LL;
  }
  winrt::impl::consume_Windows_UI_Composition_ISpriteVisual<winrt::Windows::UI::Composition::ISpriteVisual>::Brush(
    v12,
    (__int64 *)&v25);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v25);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v26);
  v23 = (std::_Ref_count_base *)a3[1];
  if ( v23 )
  {
    std::_Ref_count_base::_Decref(v23);
  }
  return a1;
}
