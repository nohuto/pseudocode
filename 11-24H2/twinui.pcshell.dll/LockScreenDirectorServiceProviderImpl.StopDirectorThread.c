/*
 * XREFs of ?StopDirectorThread@LockScreenDirectorServiceProviderImpl@@AEAAXXZ
 * Callers:
 *     ?UnsubscribeFromServices@LockScreenDirectorServiceProviderImpl@@UEAAJPEAUIServiceProvider@@@Z
 *     ?v_ShutdownServices@LockScreenDirectorServiceProviderImpl@@MEAAJPEAUIProfferService@@@Z
 * Callees:
 *     ?LockScreenDirectorServiceProviderImpl_StopDirectorThread@LockScreenServiceTelemetry@@SAXXZ
 *     ?ShutdownChildServices@LockScreenDirectorServiceProviderImpl@@AEAAXXZ
 */

void __fastcall LockScreenDirectorServiceProviderImpl::StopDirectorThread(RTL_SRWLOCK *this)
{
  char *Ptr; // rcx

  LockScreenServiceTelemetry::LockScreenDirectorServiceProviderImpl_StopDirectorThread((__int64)this);
  LockScreenDirectorServiceProviderImpl::ShutdownChildServices(this);
  Ptr = (char *)this[16].Ptr;
  if ( (unsigned __int64)(Ptr - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
  {
    SetEvent(Ptr);
  }
}
