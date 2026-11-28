/*
 * XREFs of ?ClearAllCallbacks@UserManager@Diagnostics@Microsoft@@QEAAXXZ @ 0x1801FB748
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801F6CCC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??4UserWatcher@System@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z @ 0x18001BAC4 (--4UserWatcher@System@Windows@winrt@@QEAAAEAU0123@$$QEAU0123@@Z.c)
 *     ??1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ @ 0x18001BB04 (--1IGeocoordinateWithPoint@Geolocation@Devices@Windows@winrt@@QEAA@XZ.c)
 *     ??0?$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z @ 0x1800A8084 (--0-$unique_lock@Vrecursive_mutex@std@@@std@@QEAA@AEAVrecursive_mutex@1@@Z.c)
 *     ??1?$unique_lock@Vmutex@std@@@std@@QEAA@XZ @ 0x1800D1324 (--1-$unique_lock@Vmutex@std@@@std@@QEAA@XZ.c)
 *     ??$_Destroy_range@V?$allocator@V?$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV?$function@$$A6AXK@Z@0@QEAV10@AEAV?$allocator@V?$function@$$A6AXK@Z@std@@@0@@Z @ 0x1800EAB30 (--$_Destroy_range@V-$allocator@V-$function@$$A6AXK@Z@std@@@std@@@std@@YAXPEAV-$function@$$A6AXK@.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x18037F010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

void __fastcall Microsoft::Diagnostics::UserManager::ClearAllCallbacks(Microsoft::Diagnostics::UserManager *this)
{
  __int64 v2; // rcx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  _QWORD *v6; // rdi
  _BYTE v7[24]; // [rsp+20h] [rbp-18h] BYREF
  __int64 v8; // [rsp+40h] [rbp+8h] BYREF

  std::unique_lock<std::recursive_mutex>::unique_lock<std::recursive_mutex>(
    (__int64)v7,
    (Microsoft::Diagnostics::UserManager *)((char *)this + 8));
  v2 = *((_QWORD *)this + 20);
  v3 = *((_QWORD *)this + 21);
  if ( v2 != v3 )
  {
    std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(v2, v3);
    *((_QWORD *)this + 21) = *((_QWORD *)this + 20);
  }
  v4 = *((_QWORD *)this + 23);
  v5 = *((_QWORD *)this + 24);
  if ( v4 != v5 )
  {
    std::_Destroy_range<std::allocator<std::function<void (unsigned long)>>>(v4, v5);
    *((_QWORD *)this + 24) = *((_QWORD *)this + 23);
  }
  v6 = (_QWORD *)((char *)this + 208);
  if ( *((_QWORD *)this + 27) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 128LL))(*v6);
    *((_QWORD *)this + 27) = 0LL;
  }
  if ( *((_QWORD *)this + 28) )
  {
    (*(void (__fastcall **)(_QWORD))(*(_QWORD *)*v6 + 96LL))(*v6);
    *((_QWORD *)this + 28) = 0LL;
  }
  v8 = 0LL;
  winrt::Windows::System::UserWatcher::operator=((__int64 *)this + 26, &v8);
  winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint::~IGeocoordinateWithPoint((winrt::Windows::Devices::Geolocation::IGeocoordinateWithPoint *)&v8);
  std::unique_lock<std::mutex>::~unique_lock<std::mutex>((__int64)v7);
}
