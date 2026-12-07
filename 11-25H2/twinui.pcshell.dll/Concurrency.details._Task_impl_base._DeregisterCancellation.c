/*
 * XREFs of ?_DeregisterCancellation@_Task_impl_base@details@Concurrency@@QEAAXXZ
 * Callers:
 *     ??1?$_Task_impl@E@details@Concurrency@@UEAA@XZ
 *     ??1?$_Task_impl@VShutdownLockScopeRelease@?$lifetime_base_impl@VUnderlayInstance@@U?$shared_ptr_traits@VUnderlayInstance@@@xwil@@@xwil@@@details@Concurrency@@UEAA@XZ
 * Callees:
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ
 */

void __fastcall Concurrency::details::_Task_impl_base::_DeregisterCancellation(
        Concurrency::details::_Task_impl_base *this)
{
  struct Concurrency::details::_CancellationTokenRegistration *v1; // rdx

  v1 = (struct Concurrency::details::_CancellationTokenRegistration *)*((_QWORD *)this + 10);
  if ( v1 )
  {
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(
      *((Concurrency::details::_CancellationTokenState **)this + 9),
      v1);
    Concurrency::details::_RefCounter::_Release(*((Concurrency::details::_RefCounter **)this + 10));
    *((_QWORD *)this + 10) = 0LL;
  }
}
