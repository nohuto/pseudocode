/*
 * XREFs of ??1CallWithHangTimeout@@QEAA@XZ
 * Callers:
 *     ?DwmpCreateSessionProcessWorker@@YAKPEAX@Z
 *     DwmpNotifyUserLogoff
 *     DwmpNotifyUserLogon
 *     DwmpShutdownWinlogonMouseThread
 *     DwmpStartWinlogonMouseThread
 *     DwmpTerminateSessionProcess
 * Callees:
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z
 */

void __fastcall CallWithHangTimeout::~CallWithHangTimeout(_TP_TIMER **this)
{
  _TP_TIMER *v2; // rbx

  wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
    this,
    0LL);
  v2 = *this;
  if ( v2 )
  {
    SetThreadpoolTimer(v2, 0LL, 0, 0);
    WaitForThreadpoolTimerCallbacks(v2, 1);
    CloseThreadpoolTimer(v2);
  }
}
