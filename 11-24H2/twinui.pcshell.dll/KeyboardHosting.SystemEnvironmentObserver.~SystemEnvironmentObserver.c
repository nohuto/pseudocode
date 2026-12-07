/*
 * XREFs of ??1SystemEnvironmentObserver@KeyboardHosting@@EEAA@XZ
 * Callers:
 *     ??_GSystemEnvironmentObserver@KeyboardHosting@@EEAAPEAXI@Z
 * Callees:
 *     ??1?$RuntimeClassImpl@U?$RuntimeClassFlags@$02@WRL@Microsoft@@$00$00$0A@VFtmBase@23@@Details@WRL@Microsoft@@UEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUHWINEVENTHOOK__@@P6AHPEAU1@@Z$1?UnhookWinEvent@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAUregistry_watcher_state@details@wil@@P6AXPEAU123@@Z$1?delete_registry_watcher_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ??1?$unique_storage@U?$resource_policy@PEAX$$A6AHPEAX@Z$1?UnregisterWaitUntilOOBECompleted@@YAH0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@QEAA@XZ
 *     ?_Destroy@_RefCounter@details@Concurrency@@MEAAXXZ
 *     ?Unregister@SystemEnvironmentObserver@KeyboardHosting@@QEAAXXZ
 */

void __fastcall KeyboardHosting::SystemEnvironmentObserver::~SystemEnvironmentObserver(
        KeyboardHosting::SystemEnvironmentObserver *this)
{
  Concurrency::details::_RefCounter *v2; // rcx
  Concurrency::details::_RefCounter *v3; // rcx
  Concurrency::details::_RefCounter *v4; // rcx
  Concurrency::details::_RefCounter *v5; // rcx
  Concurrency::details::_RefCounter *v6; // rcx
  Concurrency::details::_RefCounter *v7; // rcx
  Concurrency::details::_RefCounter *v8; // rcx
  Concurrency::details::_RefCounter *v9; // rcx
  Concurrency::details::_RefCounter *v10; // rcx

  *(_QWORD *)this = &KeyboardHosting::SystemEnvironmentObserver::`vftable';
  *((_QWORD *)this + 1) = &KeyboardHosting::HwndHostPositionObserver::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::FtmBase,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource>>'};
  *((_QWORD *)this + 5) = &KeyboardHosting::TextUICapabilityController::`vftable'{for `Microsoft::WRL::Details::Selector<Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,IWeakReferenceSource>,Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<3>,1,Microsoft::WRL::Details::ImplementsMarker<Microsoft::WRL::FtmBase>,IWeakReferenceSource>>'};
  KeyboardHosting::SystemEnvironmentObserver::Unregister(this);
  v2 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 22);
  if ( v2 )
  {
    Concurrency::details::_RefCounter::_Destroy(v2);
  }
  v3 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 21);
  if ( v3 )
  {
    Concurrency::details::_RefCounter::_Destroy(v3);
  }
  v4 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 20);
  if ( v4 )
  {
    Concurrency::details::_RefCounter::_Destroy(v4);
  }
  v5 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 19);
  if ( v5 )
  {
    Concurrency::details::_RefCounter::_Destroy(v5);
  }
  v6 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 18);
  if ( v6 )
  {
    Concurrency::details::_RefCounter::_Destroy(v6);
  }
  v7 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 17);
  if ( v7 )
  {
    Concurrency::details::_RefCounter::_Destroy(v7);
  }
  v8 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 16);
  if ( v8 )
  {
    Concurrency::details::_RefCounter::_Destroy(v8);
  }
  v9 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 15);
  if ( v9 )
  {
    Concurrency::details::_RefCounter::_Destroy(v9);
  }
  v10 = (Concurrency::details::_RefCounter *)*((_QWORD *)this + 14);
  if ( v10 )
  {
    Concurrency::details::_RefCounter::_Destroy(v10);
  }
  wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>((HWINEVENTHOOK *)this + 13);
  wil::details::unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<HWINEVENTHOOK__ *,int (*)(HWINEVENTHOOK__ *),&int UnhookWinEvent(HWINEVENTHOOK__ *),wistd::integral_constant<unsigned __int64,0>,HWINEVENTHOOK__ *,HWINEVENTHOOK__ *,0,std::nullptr_t>>((HWINEVENTHOOK *)this + 12);
  wil::details::unique_storage<wil::details::resource_policy<void *,int (void *),&int UnregisterWaitUntilOOBECompleted(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<void *,int (void *),&int UnregisterWaitUntilOOBECompleted(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>((__int64 *)this + 11);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>((wil::details::registry_watcher_state **)this + 10);
  wil::details::unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<wil::details::registry_watcher_state *,void (*)(wil::details::registry_watcher_state *),&void wil::details::delete_registry_watcher_state(wil::details::registry_watcher_state *),wistd::integral_constant<unsigned __int64,2>,wil::details::registry_watcher_state *,wil::details::registry_watcher_state *,0,std::nullptr_t>>((wil::details::registry_watcher_state **)this + 9);
  Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase>::~RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<3>,1,1,0,Microsoft::WRL::FtmBase>((__int64)this);
}
