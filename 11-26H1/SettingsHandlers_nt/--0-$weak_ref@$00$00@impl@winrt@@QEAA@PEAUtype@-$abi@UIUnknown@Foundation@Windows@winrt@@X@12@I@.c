/*
 * XREFs of ??0?$weak_ref@$00$00@impl@winrt@@QEAA@PEAUtype@?$abi@UIUnknown@Foundation@Windows@winrt@@X@12@I@Z @ 0x1800DBBDC
 * Callers:
 *     ?make_weak_ref@?$root_implements@Upromise_type@?$coroutine_traits@UIAsyncAction@Foundation@Windows@winrt@@PEAVLockScreenWidgetPackageHelperBase@@Uhstring@4@U64@UPackageVersion@ApplicationModel@34@V?$function@$$A6AXAEBUAppInstallItem@InstallControl@Preview@Store@ApplicationModel@Windows@winrt@@@Z@std@@V9std@@@experimental@std@@UIAsyncAction@Foundation@Windows@winrt@@UIAsyncInfo@678@@impl@winrt@@AEAAPEAUIWeakReferenceSource@23@XZ @ 0x1800E46CC (-make_weak_ref@-$root_implements@Upromise_type@-$coroutine_traits@UIAsyncAction@Foundation@Windo.c)
 * Callees:
 *     ??0?$atomic@J@std@@QEAA@J@Z @ 0x18004B788 (--0-$atomic@J@std@@QEAA@J@Z.c)
 */

__int64 __fastcall winrt::impl::weak_ref<1,1>::weak_ref<1,1>(__int64 a1, __int64 a2, int a3)
{
  __int64 v3; // r9
  __int64 v4; // r9

  _InterlockedIncrement(&`winrt::get_module_lock'::`2'::s_lock);
  *(_QWORD *)(a1 + 8) = &winrt::impl::weak_source<1,1>::`vftable';
  *(_QWORD *)(a1 + 16) = a2;
  *(_QWORD *)a1 = &winrt::impl::weak_ref<1,1>::`vftable';
  std::atomic<long>::atomic<long>((_DWORD *)(a1 + 24), a3);
  std::atomic<long>::atomic<long>((_DWORD *)(v3 + 28), 1);
  return v4;
}
