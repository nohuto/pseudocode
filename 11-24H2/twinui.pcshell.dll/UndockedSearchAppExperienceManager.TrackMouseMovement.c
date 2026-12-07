/*
 * XREFs of ?TrackMouseMovement@UndockedSearchAppExperienceManager@@AEAAXXZ
 * Callers:
 *     ?Show@UndockedSearchAppExperienceManager@@UEAAJPEAUHSTRING__@@W4CortanaAppTransitionType@Experience@Shell@Internal@Windows@@@Z
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     ?SetRelativeThreadpoolTimerInMilliseconds@ThreadpoolHelpers@@YAXPEAU_TP_TIMER@@_KKK@Z
 *     ?UndockedSearchAppExperienceManager_TrackMouseMovement_Ignored@SearchAppExperienceManagerTelemetry@@SAXXZ
 *     ?UpdateMouseOnSearchState@UndockedSearchAppExperienceManager@@AEAAXXZ
 *     ?WindowFromViewWrapper@ExperienceManagerUtils@@YAPEAUHWND__@@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z
 */

void __fastcall UndockedSearchAppExperienceManager::TrackMouseMovement(
        UndockedSearchAppExperienceManager *this,
        struct Windows::Internal::Shell::ViewManagerInterop::IViewWrapper *a2)
{
  __int64 (__fastcall ***v3)(__int64, int *, __int64); // rcx
  _TP_TIMER *ThreadpoolTimer; // rax

  v3 = (__int64 (__fastcall ***)(__int64, int *, __int64))*((_QWORD *)this + 7);
  if ( v3 )
  {
    if ( !*((_QWORD *)this + 25) )
    {
      *((_QWORD *)this + 25) = ExperienceManagerUtils::WindowFromViewWrapper(v3, a2);
    }
    UndockedSearchAppExperienceManager::UpdateMouseOnSearchState(this);
    ThreadpoolTimer = CreateThreadpoolTimer(
                        (PTP_TIMER_CALLBACK)lambda_a21e1a2925ef670440b4b94eb1909895_::_lambda_invoker_cdecl_,
                        this,
                        0LL);
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      (_TP_TIMER **)this + 27,
      ThreadpoolTimer);
    ThreadpoolHelpers::SetRelativeThreadpoolTimerInMilliseconds(
      *((ThreadpoolHelpers **)this + 27),
      (struct _TP_TIMER *)0x14D,
      0x14Du);
  }
  else
  {
    SearchAppExperienceManagerTelemetry::UndockedSearchAppExperienceManager_TrackMouseMovement_Ignored(0LL);
  }
}
