/*
 * XREFs of ??1?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@UEAA@XZ @ 0x1800EA220
 * Callers:
 *     ??_E?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@UEAAPEAXI@Z @ 0x1800EA1E0 (--_E-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@.c)
 * Callees:
 *     ?_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenRegistration@23@@Z @ 0x18002A1D8 (-_DeregisterCallback@_CancellationTokenState@details@Concurrency@@QEAAXPEAV_CancellationTokenReg.c)
 *     ?_Release@_RefCounter@details@Concurrency@@QEAAJXZ @ 0x18002A438 (-_Release@_RefCounter@details@Concurrency@@QEAAJXZ.c)
 *     ??1?$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ @ 0x18002F6D0 (--1-$function@$$A6A_NAEBU_GUID@@@Z@std@@QEAA@XZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800A8030 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 */

void __fastcall Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::~_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>(
        Concurrency::details::_Task_impl_base *this)
{
  struct Concurrency::details::_CancellationTokenRegistration *v2; // rdx
  std::_Ref_count_base *v3; // rcx

  *(_QWORD *)this = &Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>::`vftable';
  v2 = (struct Concurrency::details::_CancellationTokenRegistration *)*((_QWORD *)this + 10);
  if ( v2 )
  {
    Concurrency::details::_CancellationTokenState::_DeregisterCallback(
      *((Concurrency::details::_CancellationTokenState **)this + 9),
      v2);
    Concurrency::details::_RefCounter::_Release(*((Concurrency::details::_RefCounter **)this + 10));
    *((_QWORD *)this + 10) = 0LL;
  }
  std::function<bool (_GUID const &)>::~function<bool (_GUID const &)>((__int64)this + 288, (__int64)v2);
  v3 = (std::_Ref_count_base *)*((_QWORD *)this + 35);
  if ( v3 )
    std::_Ref_count_base::_Decref(v3);
  Concurrency::details::_Task_impl_base::~_Task_impl_base(this);
}
