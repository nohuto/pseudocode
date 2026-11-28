/*
 * XREFs of ?CancelAll@TpSynchronizedTimer@Diagnostics@Microsoft@@QEAAXXZ @ 0x1802005E4
 * Callers:
 *     ??1TpSynchronizedTimer@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801FEEE8 (--1TpSynchronizedTimer@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?BeginShutdown@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FF5C0 (-BeginShutdown@SystemStateManager@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1?Destroy@?$DestroyThreadPoolTimer@USystemThreadPoolMethods@details@wil@@$0A@@details@wil@@SAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAAXPEAU_TP_TIMER@@@Z @ 0x1800EA5B8 (-reset@-$unique_storage@U-$resource_policy@PEAU_TP_TIMER@@P6AXPEAU1@@Z$1-Destroy@-$DestroyThread.c)
 *     ?CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z @ 0x1801439DC (-CleanupThreadpoolTimer@OsEvents@Diagnostics@Microsoft@@CAXAEAU_TP_TIMER@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::TpSynchronizedTimer::CancelAll(
        Microsoft::Diagnostics::TpSynchronizedTimer *this)
{
  _TP_TIMER *v2; // rbx
  _TP_TIMER **v3; // rdi
  _TP_TIMER *v4; // [rsp+20h] [rbp-28h] BYREF
  _BYTE v5[32]; // [rsp+28h] [rbp-20h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v5,
    (Microsoft::Diagnostics::TpSynchronizedTimer *)((char *)this + 104));
  *((_BYTE *)this + 136) = 3;
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
  v2 = 0LL;
  v4 = 0LL;
  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v5,
    (Microsoft::Diagnostics::TpSynchronizedTimer *)((char *)this + 64));
  v3 = (_TP_TIMER **)((char *)this + 96);
  if ( &v4 != v3 )
  {
    wil::details::unique_storage<wil::details::resource_policy<_TP_TIMER *,void (*)(_TP_TIMER *),&public: static void wil::details::DestroyThreadPoolTimer<wil::details::SystemThreadPoolMethods,0>::Destroy(_TP_TIMER *),wistd::integral_constant<unsigned __int64,0>,_TP_TIMER *,_TP_TIMER *,0,std::nullptr_t>>::reset(
      &v4,
      *v3);
    *v3 = 0LL;
    v2 = v4;
  }
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v5);
  if ( v2 )
    Microsoft::Diagnostics::OsEvents::CleanupThreadpoolTimer(v2);
}
