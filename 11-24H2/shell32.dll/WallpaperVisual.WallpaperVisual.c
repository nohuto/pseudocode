/*
 * XREFs of ??0WallpaperVisual@@QEAA@AEBUtagRECT@@V?$shared_ptr@VWallpaperSurface@@@std@@W4CompositionStretch@Composition@UI@Windows@winrt@@MMMMM@Z
 * Callers:
 *     ??$?0AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@std@@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAMAEAMAEAMAEAMAEAM@?$_Ref_count_obj2@VWallpaperVisual@@@std@@QEAA@AEAUtagRECT@@AEAV?$shared_ptr@VWallpaperSurface@@@1@AEAW4CompositionStretch@Composition@UI@Windows@winrt@@AEAM3333@Z
 * Callees:
 *     ??$try_as@UCompositionBrush@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUCompositionBrush@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4IUnknown@Foundation@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ
 *     ?Append@?$consume_Windows_Foundation_Collections_IVector@U?$IVector@UUIElement@Xaml@UI@Microsoft@winrt@@@Collections@Foundation@Windows@winrt@@UUIElement@Xaml@UI@Microsoft@5@@impl@winrt@@QEBA@AEBUUIElement@Xaml@UI@Microsoft@3@@Z
 *     ?Compositor@?$consume_Windows_UI_Composition_ICompositionObject@UCompositionGraphicsDevice@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateSpriteVisual@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateSurfaceBrush@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?HorizontalAlignmentRatio@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush@UICompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 *     ?Offset@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3@Numerics@Foundation@Windows@3@@Z
 *     ?Size@?$consume_Windows_UI_Composition_IVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?Stretch@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush@UICompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionStretch@Composition@UI@Windows@3@@Z
 *     ?throw_hresult@winrt@@YAXUhresult@1@AEBUslim_source_location@impl@1@@Z
 *     ?TransformMatrix@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush2@UCompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat3x2@Numerics@Foundation@Windows@3@@Z
 *     ?unconditional_release_ref@?$com_ptr@VCDesktopSpotlightNextContextMenuVerb@@@winrt@@AEAAXXZ
 *     ?VerticalAlignmentRatio@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush@UICompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@M@Z
 *     __security_check_cookie
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=8
__int64 *__fastcall WallpaperVisual::WallpaperVisual(
        __int64 *a1,
        _DWORD *a2,
        __int64 *a3,
        unsigned int a4,
        int a5,
        int a6,
        unsigned int a7,
        int a8,
        unsigned int a9)
{
  __int64 *v12; // rbx
  __int64 *v13; // rax
  void (__fastcall ***v14)(_QWORD, void *, unsigned __int64 *); // rcx
  __int64 v15; // rdx
  __int64 v16; // rcx
  signed int v17; // eax
  __int64 v18; // r8
  __int64 *v19; // rax
  __int64 v20; // r8
  float v21; // xmm1_4
  unsigned int v22; // xmm6_4
  __int64 v23; // r8
  __int64 v24; // rcx
  unsigned __int64 v25; // rbx
  signed int v26; // eax
  __int64 v27; // r8
  std::_Ref_count_base *v28; // rcx
  __int64 v30; // [rsp+28h] [rbp-61h] BYREF
  __int64 v31[3]; // [rsp+30h] [rbp-59h] BYREF
  unsigned int v32; // [rsp+48h] [rbp-41h] BYREF
  __int128 v33; // [rsp+50h] [rbp-39h]
  unsigned __int64 v34; // [rsp+60h] [rbp-29h] BYREF
  __int128 v35; // [rsp+68h] [rbp-21h]
  unsigned int v36; // [rsp+78h] [rbp-11h] BYREF

  v31[1] = (__int64)a1;
  v31[2] = (__int64)a3;
  v36 = a4;
  *a1 = 0LL;
  v12 = a1 + 1;
  a1[1] = 0LL;
  a1[2] = 0LL;
  a1[3] = 0LL;
  a1[2] = *a3;
  a1[3] = a3[1];
  *a3 = 0LL;
  a3[1] = 0LL;
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionGraphicsDevice>::Compositor(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(*(_QWORD *)a1[2] + 72LL),
    &v30,
    (__int64)a3);
  v13 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSurfaceBrush(
          &v30,
          &v34);
  winrt::Windows::Foundation::IUnknown::operator=(a1, v13);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v34);
  v14 = *(void (__fastcall ****)(_QWORD, void *, unsigned __int64 *))(a1[2] + 16);
  if ( v14 )
  {
    v34 = 0LL;
    (**v14)(v14, &winrt::impl::guid_v<winrt::Windows::UI::Composition::ICompositionSurface>, &v34);
    v31[0] = v34;
  }
  else
  {
    v31[0] = 0LL;
  }
  winrt::impl::consume_Windows_Foundation_Collections_IVector<winrt::Windows::Foundation::Collections::IVector<winrt::Microsoft::UI::Xaml::UIElement>,winrt::Microsoft::UI::Xaml::UIElement>::Append(
    a1,
    v31);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)v31);
  winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush<winrt::Windows::UI::Composition::ICompositionSurfaceBrush>::Stretch(
    a1,
    &v36);
  winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush<winrt::Windows::UI::Composition::ICompositionSurfaceBrush>::HorizontalAlignmentRatio(a1);
  winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush<winrt::Windows::UI::Composition::ICompositionSurfaceBrush>::VerticalAlignmentRatio(
    a1,
    v15);
  v16 = *a1;
  LODWORD(v34) = 0;
  v35 = 0LL;
  v17 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v16 + 56LL))(v16, 1LL);
  if ( v17 < 0 )
  {
    winrt::throw_hresult(v17, (unsigned int *)&v34, v18);
  }
  v34 = a9;
  LODWORD(v35) = 0;
  *(_QWORD *)((char *)&v35 + 4) = __PAIR64__(a7, a9);
  HIDWORD(v35) = a8;
  winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush2<winrt::Windows::UI::Composition::CompositionSurfaceBrush>::TransformMatrix(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))a1,
    (__int64)&v34,
    v18);
  v19 = winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateSpriteVisual(
          &v30,
          &v34);
  winrt::Windows::Foundation::IUnknown::operator=(v12, v19);
  if ( v34 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v34);
  }
  v21 = (float)(a2[3] - a2[1]);
  *(float *)&v34 = (float)(a2[2] - *a2);
  *((float *)&v34 + 1) = v21;
  winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Size(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v12,
    &v34,
    v20);
  *(float *)&v22 = (float)(*a2 - GetSystemMetrics(76));
  v34 = __PAIR64__((float)(a2[1] - GetSystemMetrics(77)), v22);
  LODWORD(v35) = 0;
  winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::SpriteVisual>::Offset(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))v12,
    (__int64 *)&v34,
    v23);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionBrush,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v34,
    (void (__fastcall ***)(_QWORD, void *, __int64 *))*a1);
  v24 = *v12;
  v32 = 0;
  v33 = 0LL;
  v25 = v34;
  v26 = (*(__int64 (__fastcall **)(__int64, unsigned __int64))(*(_QWORD *)v24 + 56LL))(v24, v34);
  if ( v26 < 0 )
  {
    winrt::throw_hresult(v26, &v32, v27);
  }
  if ( v25 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref((__int64 *)&v34);
  }
  if ( v30 )
  {
    winrt::com_ptr<CDesktopSpotlightNextContextMenuVerb>::unconditional_release_ref(&v30);
  }
  v28 = (std::_Ref_count_base *)a3[1];
  if ( v28 )
  {
    std::_Ref_count_base::_Decref(v28);
  }
  return a1;
}
