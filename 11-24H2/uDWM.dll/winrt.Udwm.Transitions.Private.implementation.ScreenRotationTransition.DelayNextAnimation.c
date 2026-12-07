/*
 * XREFs of ?DelayNextAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXAEBW4RotationTimelineReason@23456@@Z
 * Callers:
 *     ?HandleAnimationEnd@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?PostTransition@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXXZ
 *     ?StartFirstAnimation@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 *     ?UpdateAngle@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@QEAAXHH@Z
 * Callees:
 *     ??$as@UScreenRotationTransition@Private@Transitions@Udwm@winrt@@U1implementation@2345@$0A@@impl@winrt@@YA?AUScreenRotationTransition@Private@Transitions@Udwm@1@PEAU2implementation@3451@@Z
 *     ??0?$CTimeline@M@@QEAA@NMMW4InterpolationMode@@@Z
 *     ??4?$com_ptr_t@V?$CTimeline@M@@Uerr_returncode_policy@wil@@@wil@@QEAAAEAV01@PEAV?$CTimeline@M@@@Z
 *     ?_FailFast_Unexpected@in1diag3@details@wil@@YAXPEAXIPEBD@Z
 *     ?AddRef@?$root_implements@Uiterator@?$iterable_base@U?$vector_impl@UUserResizeVisual@Transitions@Udwm@winrt@@V?$vector@UUserResizeVisual@Transitions@Udwm@winrt@@V?$allocator@UUserResizeVisual@Transitions@Udwm@winrt@@@std@@@std@@Usingle_threaded_collection_base@impl@4@@impl@winrt@@UUserResizeVisual@Transitions@Udwm@3@Ucollection_version@23@@winrt@@U?$IIterator@UUserResizeVisual@Transitions@Udwm@winrt@@@Collections@Foundation@Windows@3@@impl@winrt@@QEAAIXZ
 *     ?AllocClear@DefaultHeap@@SAPEAX_K@Z
 *     ?log@?$tip_test@V?$merged_data@U_tip_ResponsiveScreenRotationAnimationTest@Tip@Private@Transitions@Udwm@@U12345@@details@tip2@@@tip2@@QEAAXPEBG@Z
 *     ?RegisterForGlobalTimeChangeNotification@CDesktopManager@@SAJPEAVCVisual@@@Z
 *     ?SetTransitionHandler@CGlobalTimeTrackVisual@@QEAAXUScreenRotationTransition@Private@Transitions@Udwm@winrt@@@Z
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 *     ?unconditional_release_ref@?$com_ptr@UScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@@winrt@@AEAAXXZ
 *     ?UnregisterGlobalTimeChanged@ScreenRotationTransition@implementation@Private@Transitions@Udwm@winrt@@AEAAXXZ
 */

// Hidden C++ exception states: #wind=1
void __fastcall winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::DelayNextAnimation(
        winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition *this,
        const enum winrt::Udwm::Transitions::Private::implementation::RotationTimelineReason *a2,
        __int64 a3,
        const char *a4)
{
  int v6; // ebp
  __int64 v7; // rbx
  CBaseObject *v8; // rax
  int v9; // eax
  int v10; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  CBaseObject *v12; // [rsp+58h] [rbp+10h] BYREF
  winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition *v13; // [rsp+60h] [rbp+18h] BYREF

  if ( *(_DWORD *)a2 == 1 )
  {
    tip2::tip_test<tip2::details::merged_data<Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest,Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest>>::log(
      (volatile signed __int32 **)this + 13,
      (__int64)L"Create delay for first animation");
    v6 = 300;
    *((_BYTE *)this + 82) = 1;
  }
  else
  {
    if ( *(_DWORD *)a2 != 2 )
    {
      wil::details::in1diag3::_FailFast_Unexpected(
        retaddr,
        309LL,
        (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
        a4);
    }
    tip2::tip_test<tip2::details::merged_data<Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest,Udwm::Transitions::Private::Tip::_tip_ResponsiveScreenRotationAnimationTest>>::log(
      (volatile signed __int32 **)this + 13,
      (__int64)L"Create delay for second animation");
    v6 = 240;
  }
  winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition::UnregisterGlobalTimeChanged(this);
  v7 = *((_QWORD *)this + 7);
  v13 = this;
  winrt::impl::root_implements<winrt::iterable_base<winrt::impl::vector_impl<winrt::Udwm::Transitions::UserResizeVisual,std::vector<winrt::Udwm::Transitions::UserResizeVisual>,winrt::impl::single_threaded_collection_base>,winrt::Udwm::Transitions::UserResizeVisual,winrt::impl::collection_version>::iterator,winrt::Windows::Foundation::Collections::IIterator<winrt::Udwm::Transitions::UserResizeVisual>>::AddRef((__int64)this);
  winrt::impl::as<winrt::Udwm::Transitions::Private::ScreenRotationTransition,winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition,0>(
    &v12,
    (__int64 *)this);
  CGlobalTimeTrackVisual::SetTransitionHandler(v7, (winrt::Windows::UI::Composition::ICompositionEffectFactory *)&v12);
  winrt::com_ptr<winrt::Udwm::Transitions::Private::implementation::ScreenRotationTransition>::unconditional_release_ref((__int64 *)&v13);
  v8 = (CBaseObject *)DefaultHeap::AllocClear(0x78uLL);
  v12 = v8;
  if ( v8 )
  {
    v8 = (CBaseObject *)CTimeline<float>::CTimeline<float>(v8, (float)((float)v6 / 1000.0), 0.0, 1.0, 0);
  }
  wil::com_ptr_t<CTimeline<float>,wil::err_returncode_policy>::operator=((CTimelineBase **)this + 11, v8);
  v9 = CDesktopManager::RegisterForGlobalTimeChangeNotification(*((struct CVisual **)this + 7));
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      322LL,
      (__int64)"clientcore\\windows\\dwm\\udwm\\transitions.screenrotationtransition.cpp",
      (const char *)(unsigned int)v9,
      v10);
  }
  *((_DWORD *)this + 21) = *(_DWORD *)a2;
}
