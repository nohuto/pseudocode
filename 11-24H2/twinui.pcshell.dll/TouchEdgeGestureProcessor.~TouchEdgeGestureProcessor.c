/*
 * XREFs of ??1TouchEdgeGestureProcessor@@QEAA@XZ
 * Callers:
 *     ??1TouchEdgeGestureManager@@UEAA@XZ
 *     _TouchEdgeGestureManager::TouchEdgeGestureManager_::_1_::dtor$8
 * Callees:
 *     ??1?$function@$$A6A_NAEBU?$pair@V?$shared_ptr@VPinOperationContext@@@std@@V?$time_point@Usteady_clock@chrono@std@@V?$duration@_JU?$ratio@$00$0DLJKMKAA@@std@@@23@@chrono@2@@std@@@Z@std@@QEAA@XZ
 *     ??1ISnapLayoutManagerExtension@PlatformExtensions@Shell@Internal@Windows@winrt@@QEAA@XZ
 *     ??4ShellViewCoordinator@Shell@UI@WindowsUdk@winrt@@QEAAAEAU01234@$$QEAU01234@@Z
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_InputDrivenEdgeAnimations@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z
 *     ?unconditional_release_ref@?$com_ptr@UISnapComponent@@@winrt@@AEAAXXZ
 *     ?UpdateTouchEdgeGestureRegistration@TouchEdgeGestureProcessor@@AEAAXW4TouchEdgeGestureType@@@Z
 */

void __fastcall TouchEdgeGestureProcessor::~TouchEdgeGestureProcessor(
        TouchEdgeGestureProcessor *this,
        __int64 a2,
        __int64 a3,
        __int64 a4)
{
  __int64 v5; // r8
  __int64 v6; // r9
  __int64 v7; // rdx
  Concurrency::details::_RefCounter *v8; // rcx
  struct IUnknown v9; // [rsp+30h] [rbp+8h] BYREF

  wil::details::FeatureImpl<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::ReportUsage(
    (wil::details *)&`wil::Feature<__WilFeatureTraits_Feature_InputDrivenEdgeAnimations>::GetImpl'::`2'::impl,
    1u,
    0,
    a4);
  if ( *((_QWORD *)this + 13) )
  {
    TouchEdgeGestureProcessor::UpdateTouchEdgeGestureRegistration((__int64)this, 0, v5, v6);
    v9.lpVtbl = 0LL;
    winrt::WindowsUdk::UI::Shell::ShellViewCoordinator::operator=((RTL_SRWLOCK *)this + 13, &v9);
    winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension *)&v9);
  }
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((TouchEdgeGestureProcessor *)((char *)this + 112));
  winrt::Windows::Internal::Shell::PlatformExtensions::ISnapLayoutManagerExtension::~ISnapLayoutManagerExtension((TouchEdgeGestureProcessor *)((char *)this + 104));
  std::function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>::~function<bool (std::pair<std::shared_ptr<PinOperationContext>,std::chrono::time_point<std::chrono::steady_clock,std::chrono::duration<__int64,std::ratio<1,1000000000>>>> const &)>(
    (__int64)this + 24,
    v7);
  v8 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 2);
  if ( v8 )
  {
    Concurrency::details::_RefCounter::_Destroy(v8);
  }
  if ( *((_QWORD *)this + 1) )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)this + 1);
  }
  if ( *(_QWORD *)this )
  {
    winrt::com_ptr<ISnapComponent>::unconditional_release_ref((__int64 *)this);
  }
}
