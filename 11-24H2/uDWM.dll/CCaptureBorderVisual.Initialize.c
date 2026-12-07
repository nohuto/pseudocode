/*
 * XREFs of ?Initialize@CCaptureBorderVisual@@MEAAJXZ
 * Callers:
 *     <none>
 * Callees:
 *     ??$try_as@UCompositionBrush@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUCompositionBrush@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$try_as@UCompositionGeometry@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUCompositionGeometry@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$try_as@UCompositionShape@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUCompositionShape@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$try_as@UVisual@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUVisual@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ??4TopLevelWindow3DWrapper@Transitions@Udwm@winrt@@QEAAAEAU0123@$$QEAU0123@@Z
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_Capture_RedCaptureBorder@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?BorderMode@?$consume_Windows_UI_Composition_IVisual@UContainerVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBW4CompositionBorderMode@Composition@UI@Windows@3@@Z
 *     ?Children@?$consume_Windows_UI_Composition_IContainerVisual@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Compositor@?$consume_Windows_UI_Composition_ICompositionObject@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?copy_from_abi@winrt@@YAXAEAUIUnknown@Foundation@Windows@1@PEAX@Z
 *     ?CreateColorBrush@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUColor@UI@Windows@3@@Z
 *     ?CreateRoundedRectangleGeometry@?$consume_Windows_UI_Composition_ICompositor5@UCompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateShapeVisual@?$consume_Windows_UI_Composition_ICompositor5@UCompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateSpriteShape@?$consume_Windows_UI_Composition_ICompositor5@UCompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUCompositionGeometry@Composition@UI@Windows@3@@Z
 *     ?FillBrush@?$consume_Windows_UI_Composition_ICompositionSpriteShape@UICompositionSpriteShape@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUCompositionBrush@Composition@UI@Windows@3@@Z
 *     ?Initialize@CSpriteVisual@@UEAAJXZ
 *     ?Radius@?$consume_Windows_UI_Composition_ICompositionEllipseGeometry@UICompositionEllipseGeometry@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?RelativeSizeAdjustment@?$consume_Windows_UI_Composition_IVisual2@UShapeVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?SetHitTestVisibility@CVisual@@QEAAJ_N@Z
 *     ?SetPassiveUpdateMode@CVisualProxy@@QEAAJ_N@Z
 *     ?Shapes@?$consume_Windows_UI_Composition_IShapeVisual@UIShapeVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Size@?$consume_Windows_UI_Composition_ICompositionRoundedRectangleGeometry@UICompositionRoundedRectangleGeometry@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@@Z
 *     ?Surface@?$consume_Windows_UI_Composition_ICompositionSurfaceBrush@UICompositionSurfaceBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUICompositionSurface@Composition@UI@Windows@3@@Z
 *     ?unconditional_release_ref@IUnknown@Foundation@Windows@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=7
__int64 __fastcall CCaptureBorderVisual::Initialize(CCaptureBorderVisual *this)
{
  int updated; // edi
  __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // rdx
  __int64 v6; // r8
  void *v7; // r8
  float v8; // xmm6_4
  winrt::Windows::Foundation::IUnknown *v9; // rax
  winrt::Windows::Foundation::IUnknown *v10; // rax
  CCaptureBorderVisual *v11; // r14
  void (__fastcall ****v12)(_QWORD, void *, __int64 *); // rdi
  void (__fastcall ***v13)(_QWORD, void *, __int64 *); // rax
  __int64 *v14; // rsi
  winrt::Windows::Foundation::IUnknown *v15; // rax
  winrt::Windows::Foundation::IUnknown *v16; // rax
  __int64 *v17; // rsi
  winrt::Windows::Foundation::IUnknown *v18; // rax
  winrt::Windows::Foundation::IUnknown *v19; // rax
  void (__fastcall ****v20)(_QWORD, void *, __int64 *); // rdi
  __int64 *v21; // rbx
  const char *v22; // r9
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  __int64 v24; // [rsp+58h] [rbp+10h] BYREF
  __int64 *v25; // [rsp+60h] [rbp+18h] BYREF
  __int64 v26; // [rsp+68h] [rbp+20h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_Capture_RedCaptureBorder>::GetImpl'::`2'::impl);
  updated = CSpriteVisual::Initialize(this);
  if ( updated < 0 )
  {
    v3 = 33LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v3,
      (__int64)"clientcore\\windows\\dwm\\udwm\\capturebordervisual.cpp",
      (const char *)(unsigned int)updated);
    return (unsigned int)updated;
  }
  updated = CVisualProxy::SetPassiveUpdateMode(*((CVisualProxy **)this + 2), 1);
  if ( updated < 0 )
  {
    v3 = 34LL;
    goto LABEL_3;
  }
  updated = CVisual::SetHitTestVisibility(this, v5, v6);
  if ( updated < 0 )
  {
    v3 = 35LL;
    goto LABEL_3;
  }
  winrt::copy_from_abi((CCaptureBorderVisual *)((char *)this + 192), *((struct IUnknown **)this + 18), v7);
  v8 = *((float *)this + 66) * *((float *)this + 64);
  try
  {
    winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::SpriteVisual>::Compositor(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 24,
      &v25);
    v9 = (winrt::Windows::Foundation::IUnknown *)winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateColorBrush(
                                                   &v25,
                                                   &v24,
                                                   (unsigned int *)&dword_1801129E4);
    winrt::Udwm::Transitions::TopLevelWindow3DWrapper::operator=((CCaptureBorderVisual *)((char *)this + 224), v9);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v24);
    v10 = (winrt::Windows::Foundation::IUnknown *)winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateColorBrush(
                                                    &v25,
                                                    &v24,
                                                    (unsigned int *)&dword_1801129E0);
    winrt::Udwm::Transitions::TopLevelWindow3DWrapper::operator=((CCaptureBorderVisual *)((char *)this + 248), v10);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v24);
    v11 = (CCaptureBorderVisual *)winrt::impl::consume_Windows_UI_Composition_ICompositor5<winrt::Windows::UI::Composition::Compositor>::CreateShapeVisual(
                                    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v25,
                                    &v24);
    v12 = (void (__fastcall ****)(_QWORD, void *, __int64 *))((char *)this + 200);
    if ( (CCaptureBorderVisual *)((char *)this + 200) != v11 )
    {
      if ( *v12 )
      {
        winrt::Windows::Foundation::IUnknown::unconditional_release_ref((CCaptureBorderVisual *)((char *)this + 200));
      }
      v13 = *(void (__fastcall ****)(_QWORD, void *, __int64 *))v11;
      *(_QWORD *)v11 = 0LL;
      *v12 = v13;
    }
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v24);
    v24 = 0x3F8000003F800000LL;
    winrt::impl::consume_Windows_UI_Composition_IVisual2<winrt::Windows::UI::Composition::ShapeVisual>::RelativeSizeAdjustment(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 25,
      &v24);
    LODWORD(v24) = 1;
    winrt::impl::consume_Windows_UI_Composition_IVisual<winrt::Windows::UI::Composition::ContainerVisual>::BorderMode(
      (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 25,
      (unsigned int *)&v24);
    v14 = winrt::impl::consume_Windows_UI_Composition_IContainerVisual<winrt::Windows::UI::Composition::SpriteVisual>::Children(
            (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 24,
            &v26);
    winrt::impl::try_as<winrt::Windows::UI::Composition::Visual,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v24,
      *v12);
    winrt::impl::consume_Windows_UI_Composition_ICompositionEllipseGeometry<winrt::Windows::UI::Composition::ICompositionEllipseGeometry>::Radius(
      v14,
      &v24);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v24);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v26);
    v15 = (winrt::Windows::Foundation::IUnknown *)winrt::impl::consume_Windows_UI_Composition_ICompositor5<winrt::Windows::UI::Composition::Compositor>::CreateRoundedRectangleGeometry(
                                                    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v25,
                                                    &v24);
    winrt::Udwm::Transitions::TopLevelWindow3DWrapper::operator=((CCaptureBorderVisual *)((char *)this + 208), v15);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v24);
    v24 = 0x3F8000003F800000LL;
    winrt::impl::consume_Windows_UI_Composition_ICompositionRoundedRectangleGeometry<winrt::Windows::UI::Composition::ICompositionRoundedRectangleGeometry>::Size(
      (__int64 *)this + 26,
      &v24);
    *(float *)&v24 = v8;
    *((float *)&v24 + 1) = v8;
    winrt::impl::consume_Windows_UI_Composition_ICompositionSpriteShape<winrt::Windows::UI::Composition::ICompositionSpriteShape>::FillBrush(
      (__int64 *)this + 26,
      &v24);
    winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionGeometry,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v24,
      *((void (__fastcall ****)(_QWORD, void *, __int64 *))this + 26));
    v16 = (winrt::Windows::Foundation::IUnknown *)winrt::impl::consume_Windows_UI_Composition_ICompositor5<winrt::Windows::UI::Composition::Compositor>::CreateSpriteShape(
                                                    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v25,
                                                    &v26,
                                                    &v24);
    winrt::Udwm::Transitions::TopLevelWindow3DWrapper::operator=((CCaptureBorderVisual *)((char *)this + 216), v16);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v26);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v24);
    winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionBrush,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v24,
      *((void (__fastcall ****)(_QWORD, void *, __int64 *))this + 28));
    winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush<winrt::Windows::UI::Composition::ICompositionSurfaceBrush>::Surface(
      (__int64 *)this + 27,
      &v24);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v24);
    v17 = winrt::impl::consume_Windows_UI_Composition_IShapeVisual<winrt::Windows::UI::Composition::IShapeVisual>::Shapes(
            (__int64 **)this + 25,
            &v26);
    winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionShape,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v24,
      *((void (__fastcall ****)(_QWORD, void *, __int64 *))this + 27));
    winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush<winrt::Windows::UI::Composition::ICompositionSurfaceBrush>::Surface(
      v17,
      &v24);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v24);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v26);
    v18 = (winrt::Windows::Foundation::IUnknown *)winrt::impl::consume_Windows_UI_Composition_ICompositor5<winrt::Windows::UI::Composition::Compositor>::CreateRoundedRectangleGeometry(
                                                    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v25,
                                                    &v24);
    winrt::Udwm::Transitions::TopLevelWindow3DWrapper::operator=((CCaptureBorderVisual *)((char *)this + 232), v18);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v24);
    v24 = 0x3F8000003F800000LL;
    winrt::impl::consume_Windows_UI_Composition_ICompositionRoundedRectangleGeometry<winrt::Windows::UI::Composition::ICompositionRoundedRectangleGeometry>::Size(
      (__int64 *)this + 29,
      &v24);
    *(float *)&v24 = v8;
    *((float *)&v24 + 1) = v8;
    winrt::impl::consume_Windows_UI_Composition_ICompositionSpriteShape<winrt::Windows::UI::Composition::ICompositionSpriteShape>::FillBrush(
      (__int64 *)this + 29,
      &v24);
    winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionGeometry,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v24,
      *((void (__fastcall ****)(_QWORD, void *, __int64 *))this + 29));
    v19 = (winrt::Windows::Foundation::IUnknown *)winrt::impl::consume_Windows_UI_Composition_ICompositor5<winrt::Windows::UI::Composition::Compositor>::CreateSpriteShape(
                                                    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v25,
                                                    &v26,
                                                    &v24);
    v20 = (void (__fastcall ****)(_QWORD, void *, __int64 *))((char *)this + 240);
    winrt::Udwm::Transitions::TopLevelWindow3DWrapper::operator=((CCaptureBorderVisual *)((char *)this + 240), v19);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v26);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v24);
    winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionBrush,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v24,
      *((void (__fastcall ****)(_QWORD, void *, __int64 *))this + 31));
    winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush<winrt::Windows::UI::Composition::ICompositionSurfaceBrush>::Surface(
      (__int64 *)this + 30,
      &v24);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v24);
    v21 = winrt::impl::consume_Windows_UI_Composition_IShapeVisual<winrt::Windows::UI::Composition::IShapeVisual>::Shapes(
            (__int64 **)this + 25,
            &v26);
    winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionShape,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
      &v24,
      *v20);
    winrt::impl::consume_Windows_UI_Composition_ICompositionSurfaceBrush<winrt::Windows::UI::Composition::ICompositionSurfaceBrush>::Surface(
      v21,
      &v24);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v24);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v26);
    winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v25);
    result = 0LL;
  }
  catch ( ... )
  {
    v22 = (const char *)*(unsigned int *)winrt::to_hresult(&v24);
    LODWORD(v24) = (_DWORD)v22;
    if ( (int)v22 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        83LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\capturebordervisual.cpp",
        v22);
    }
    return (unsigned int)v24;
  }
  return result;
}
