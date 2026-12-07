/*
 * XREFs of ??1EnabledStateManager@details@wil@@QEAA@XZ
 * Callers:
 *     wil::details::_dynamic_atexit_destructor_for__g_enabledStateManager__
 * Callees:
 *     ?ProcessShutdown@EnabledStateManager@details@wil@@QEAAXXZ
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 *     _guard_dispatch_icall$thunk$10345483385596137414
 */

// Hidden C++ exception states: #wind=1
void __fastcall wil::details::EnabledStateManager::~EnabledStateManager(_TP_TIMER **this)
{
  __int64 v2; // rdx
  void (*v3)(void); // rax
  _TP_TIMER *v4; // rdi
  HANDLE ProcessHeap; // rax
  _TP_TIMER *v6; // rdi
  HANDLE v7; // rax
  _TP_TIMER *v8; // rbx

  *(_DWORD *)this = 0;
  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    this + 2,
    0LL);
  wil::details::EnabledStateManager::ProcessShutdown((RTL_SRWLOCK *)this);
  if ( !this[13] )
  {
    v2 = g_wil_details_internalUnsubscribeFeatureStateChangeNotification;
    v3 = (void (*)(void))g_wil_details_apiUnsubscribeFeatureStateChangeNotification;
    goto LABEL_8;
  }
  v2 = g_wil_details_internalUnsubscribeFeatureStateChangeNotification;
  if ( g_wil_details_internalUnsubscribeFeatureStateChangeNotification )
  {
    v3 = (void (*)(void))g_wil_details_internalUnsubscribeFeatureStateChangeNotification;
  }
  else
  {
    v3 = (void (*)(void))g_wil_details_apiUnsubscribeFeatureStateChangeNotification;
    if ( !g_wil_details_apiUnsubscribeFeatureStateChangeNotification )
    {
      goto LABEL_8;
    }
  }
  v3();
  v3 = (void (*)(void))g_wil_details_apiUnsubscribeFeatureStateChangeNotification;
  v2 = g_wil_details_internalUnsubscribeFeatureStateChangeNotification;
LABEL_8:
  if ( !this[12] )
  {
    goto LABEL_13;
  }
  if ( v2 )
  {
    v3 = (void (*)(void))v2;
  }
  else if ( !v3 )
  {
    goto LABEL_13;
  }
  v3();
LABEL_13:
  v4 = this[11];
  this[11] = 0LL;
  if ( v4 )
  {
    ProcessHeap = GetProcessHeap();
    HeapFree(ProcessHeap, 0, v4);
  }
  v6 = this[7];
  this[7] = 0LL;
  if ( v6 )
  {
    v7 = GetProcessHeap();
    HeapFree(v7, 0, v6);
  }
  v8 = this[2];
  if ( v8 )
  {
    SetThreadpoolTimer(v8, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(v8, 1);
    CloseThreadpoolTimer(v8);
  }
}
