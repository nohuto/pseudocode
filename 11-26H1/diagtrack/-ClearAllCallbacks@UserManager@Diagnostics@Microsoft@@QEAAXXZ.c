/*
 * XREFs of ?ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x18024FFD4
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18024C89C (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x18003FD14 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x1800CEF9C (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1801261A0 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV?$function@$$A6AXK@Z@0@QEAV10@AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@@Z @ 0x18013CD5C (--$_Destroy_range@V-$allocator@V-$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV-$function@$$A6AXK@.c)
 *     ??4UserWatcher@System@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x180194420 (--4UserWatcher@System@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18038F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::UserManager::ClearAllCallbacks(Microsoft::Diagnostics::UserManager *this)
{
  __int64 v2; // rdx
  __int64 v3; // rcx
  __int64 v4; // rdx
  __int64 v5; // rcx
  _QWORD *v6; // rdi
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>((__int64)v7, (__int64)this + 8);
  v2 = *((_QWORD *)this + 39);
  v3 = *((_QWORD *)this + 38);
  if ( v3 != v2 )
  {
    std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(v3, v2);
    *((_QWORD *)this + 39) = *((_QWORD *)this + 38);
  }
  v4 = *((_QWORD *)this + 42);
  v5 = *((_QWORD *)this + 41);
  if ( v5 != v4 )
  {
    std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(v5, v4);
    *((_QWORD *)this + 42) = *((_QWORD *)this + 41);
  }
  v6 = (_QWORD *)((char *)this + 352);
  if ( *((_QWORD *)this + 45) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 128LL))(*v6);
    *((_QWORD *)this + 45) = 0LL;
  }
  if ( *((_QWORD *)this + 46) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 96LL))(*v6);
    *((_QWORD *)this + 46) = 0LL;
  }
  v8 = 0LL;
  winrt::Windows::System::UserWatcher::operator=((__int64 *)this + 44, &v8);
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v8);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
}
