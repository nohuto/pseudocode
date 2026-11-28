/*
 * XREFs of ?_KillQueuedEventWatchdogTimer@CShellExperienceDispatcher@@AEAAXXZ @ 0x1800BA65C
 * Callers:
 *     ?Close@CShellExperienceDispatcher@@UEAAJXZ @ 0x1800BA4E0 (-Close@CShellExperienceDispatcher@@UEAAJXZ.c)
 *     ?Invoke@CShellExperienceDispatcher@@UEAAJXZ @ 0x18011FA90 (-Invoke@CShellExperienceDispatcher@@UEAAJXZ.c)
 *     ?_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@@Z @ 0x180120414 (-_FlushQueuedEvents@CShellExperienceDispatcher@@AEAAJPEAUIViewWrapper@ViewManagerInterop@Shell@I.c)
 * Callees:
 *     <none>
 */

void __fastcall CShellExperienceDispatcher::_KillQueuedEventWatchdogTimer(CShellExperienceDispatcher *this)
{
  UINT_PTR v1; // rdx

  v1 = *((_QWORD *)this + 40);
  if ( v1 )
  {
    KillTimer(0LL, v1);
    *((_QWORD *)this + 40) = 0LL;
  }
  else if ( *((_QWORD *)this + 41) )
  {
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,2>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset();
  }
}
