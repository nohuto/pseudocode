/*
 * XREFs of ?AnimateOutImpl@CFindMyMouseVisual@@AEAAXXZ
 * Callers:
 *     ?AnimateOut@CFindMyMouseVisual@@QEAAJV?$function@$$A6AXXZ@std@@@Z
 *     _lambda_a4e0b699be4568f15aab4e0082333bca_::operator()_winrt::Windows::Foundation::IInspectable_const_&_winrt::Windows::UI::Composition::CompositionBatchCompletedEventArgs_const_&_
 * Callees:
 *     ??$try_as@UCompositionAnimation@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUCompositionAnimation@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??$try_as@UCompositionEasingFunction@Composition@UI@Windows@winrt@@Utype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@impl@5@$0A@@impl@winrt@@YA?AUCompositionEasingFunction@Composition@UI@Windows@1@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@01@@Z
 *     ??0hstring@param@winrt@@QEAA@QEBG@Z
 *     ??1ICompositionEffectFactory@Composition@UI@Windows@winrt@@QEAA@XZ
 *     ?__private_IsEnabled@?$FeatureImpl@U__WilFeatureTraits_Feature_FindMyMouse_Prototype@@@details@wil@@QEAA_NW4ReportingKind@3@@Z
 *     ?Compositor@?$consume_Windows_UI_Composition_ICompositionObject@USpriteVisual@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateCubicBezierEasingFunction@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUfloat2@Numerics@Foundation@Windows@3@0@Z
 *     ?CreateLinearEasingFunction@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateScalarKeyFrameAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?CreateVector3KeyFrameAnimation@?$consume_Windows_UI_Composition_ICompositor@UICompositor@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@XZ
 *     ?Duration@?$consume_Windows_UI_Composition_IKeyFrameAnimation@UScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBV?$duration@_JU?$ratio@$00$0JIJGIA@@std@@@chrono@std@@@Z
 *     ?InsertKeyFrame@?$consume_Windows_UI_Composition_IScalarKeyFrameAnimation@UIScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@MM@Z
 *     ?InsertKeyFrame@?$consume_Windows_UI_Composition_IScalarKeyFrameAnimation@UIScalarKeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@MMAEBUCompositionEasingFunction@Composition@UI@Windows@3@@Z
 *     ?InsertKeyFrame@?$consume_Windows_UI_Composition_IVector3KeyFrameAnimation@UIVector3KeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@MAEBUfloat3@Numerics@Foundation@Windows@3@@Z
 *     ?InsertKeyFrame@?$consume_Windows_UI_Composition_IVector3KeyFrameAnimation@UIVector3KeyFrameAnimation@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@MAEBUfloat3@Numerics@Foundation@Windows@3@AEBUCompositionEasingFunction@Composition@UI@73@@Z
 *     ?StartAnimation@?$consume_Windows_UI_Composition_ICompositionObject@UCompositionEffectBrush@Composition@UI@Windows@winrt@@@impl@winrt@@QEBA@AEBUhstring@param@3@AEBUCompositionAnimation@Composition@UI@Windows@3@@Z
 */

// Hidden C++ exception states: #wind=10
void __fastcall CFindMyMouseVisual::AnimateOutImpl(CFindMyMouseVisual *this)
{
  __int64 v2; // rdx
  __int64 v3; // rdx
  __int64 v4; // rdx
  __int64 v5; // rdx
  __int64 v6; // r8
  __int64 v7; // rdx
  __int64 v8; // r8
  __int64 v9; // rdx
  __int64 v10; // r8
  __int64 v11; // rdx
  __int64 v12; // r8
  __int64 v13; // [rsp+20h] [rbp-40h] BYREF
  int v14; // [rsp+28h] [rbp-38h]
  void (__fastcall ***v15)(_QWORD, void *, __int64 *); // [rsp+30h] [rbp-30h] BYREF
  void (__fastcall ***v16)(_QWORD, void *, __int64 *); // [rsp+38h] [rbp-28h] BYREF
  _QWORD v17[4]; // [rsp+40h] [rbp-20h] BYREF
  __int64 v18; // [rsp+80h] [rbp+20h] BYREF
  __int64 v19; // [rsp+88h] [rbp+28h] BYREF
  __int64 *v20; // [rsp+90h] [rbp+30h] BYREF
  void (__fastcall ***v21)(_QWORD, void *, __int64 *); // [rsp+98h] [rbp+38h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::__private_IsEnabled((wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_FindMyMouse_Prototype>::GetImpl'::`2'::impl);
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::SpriteVisual>::Compositor(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 21,
    &v20);
  v18 = 0x3F8000003F147AE1LL;
  v19 = 0LL;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateCubicBezierEasingFunction(
    &v20,
    &v16,
    &v19,
    &v18);
  v18 = 0x3F8000003F333333LL;
  v19 = 0x3C23D70A3F7AE148LL;
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateCubicBezierEasingFunction(
    &v20,
    &v15,
    &v19,
    &v18);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateLinearEasingFunction(
    &v20,
    &v21);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateVector3KeyFrameAnimation(
    &v20,
    &v19);
  v13 = 0x3F99999A3F99999ALL;
  v14 = 1065353216;
  winrt::impl::consume_Windows_UI_Composition_IVector3KeyFrameAnimation<winrt::Windows::UI::Composition::IVector3KeyFrameAnimation>::InsertKeyFrame(
    (__int64 **)&v19,
    v2,
    &v13);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionEasingFunction,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v18,
    v15);
  v13 = 0x3FE666663FE66666LL;
  v14 = 1065353216;
  winrt::impl::consume_Windows_UI_Composition_IVector3KeyFrameAnimation<winrt::Windows::UI::Composition::IVector3KeyFrameAnimation>::InsertKeyFrame(
    (__int64 **)&v19,
    v3,
    &v13,
    &v18);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v18);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionEasingFunction,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v18,
    v21);
  v13 = 0x3FE666663FE66666LL;
  v14 = 1065353216;
  winrt::impl::consume_Windows_UI_Composition_IVector3KeyFrameAnimation<winrt::Windows::UI::Composition::IVector3KeyFrameAnimation>::InsertKeyFrame(
    (__int64 **)&v19,
    v4,
    &v13,
    &v18);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v18);
  v18 = 3810000LL;
  winrt::impl::consume_Windows_UI_Composition_IKeyFrameAnimation<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Duration(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v19,
    &v18);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionAnimation,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v18,
    (void (__fastcall ***)(_QWORD, void *, __int64 *))v19);
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"Scale");
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionEffectBrush>::StartAnimation(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 22,
    v17,
    &v18);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v18);
  winrt::impl::consume_Windows_UI_Composition_ICompositor<winrt::Windows::UI::Composition::ICompositor>::CreateScalarKeyFrameAnimation(
    &v20,
    &v18);
  winrt::impl::consume_Windows_UI_Composition_IScalarKeyFrameAnimation<winrt::Windows::UI::Composition::IScalarKeyFrameAnimation>::InsertKeyFrame(
    &v18,
    v5,
    v6);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionEasingFunction,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v13,
    v21);
  winrt::impl::consume_Windows_UI_Composition_IScalarKeyFrameAnimation<winrt::Windows::UI::Composition::IScalarKeyFrameAnimation>::InsertKeyFrame(
    &v18,
    v7,
    v8,
    &v13);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v13);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionEasingFunction,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v13,
    v16);
  winrt::impl::consume_Windows_UI_Composition_IScalarKeyFrameAnimation<winrt::Windows::UI::Composition::IScalarKeyFrameAnimation>::InsertKeyFrame(
    &v18,
    v9,
    v10,
    &v13);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v13);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionEasingFunction,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v13,
    v21);
  winrt::impl::consume_Windows_UI_Composition_IScalarKeyFrameAnimation<winrt::Windows::UI::Composition::IScalarKeyFrameAnimation>::InsertKeyFrame(
    &v18,
    v11,
    v12,
    &v13);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v13);
  v13 = 3810000LL;
  winrt::impl::consume_Windows_UI_Composition_IKeyFrameAnimation<winrt::Windows::UI::Composition::ScalarKeyFrameAnimation>::Duration(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))&v18,
    &v13);
  winrt::impl::try_as<winrt::Windows::UI::Composition::CompositionAnimation,winrt::impl::abi<winrt::Windows::Foundation::IUnknown,void>::type,0>(
    &v13,
    (void (__fastcall ***)(_QWORD, void *, __int64 *))v18);
  winrt::param::hstring::hstring((winrt::param::hstring *)v17, L"Opacity");
  winrt::impl::consume_Windows_UI_Composition_ICompositionObject<winrt::Windows::UI::Composition::CompositionEffectBrush>::StartAnimation(
    (__int64 (__fastcall ****)(_QWORD, void *, __int64 *))this + 21,
    v17,
    &v13);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v13);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v18);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v19);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v21);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v15);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v16);
  winrt::Windows::UI::Composition::ICompositionEffectFactory::~ICompositionEffectFactory((winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v20);
}
