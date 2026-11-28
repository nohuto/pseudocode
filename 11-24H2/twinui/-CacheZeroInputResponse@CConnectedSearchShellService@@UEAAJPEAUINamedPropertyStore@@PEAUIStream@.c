/*
 * XREFs of ?CacheZeroInputResponse@CConnectedSearchShellService@@UEAAJPEAUINamedPropertyStore@@PEAUIStream@@I@Z @ 0x180184950
 * Callers:
 *     <none>
 * Callees:
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x18006FB28 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 *     ?InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18008E8D4 (-InternalUnlock@SyncLockExclusive@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ??4?$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z @ 0x18018191C (--4-$ComPtr@UINamedPropertyStore@@@WRL@Microsoft@@QEAAAEAV012@PEAUINamedPropertyStore@@@Z.c)
 *     ??4?$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z @ 0x180181970 (--4-$ComPtr@UIStream@@@WRL@Microsoft@@QEAAAEAV012@PEAUIStream@@@Z.c)
 *     ?CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z @ 0x180184AD0 (-CopyNamedPropertyStore@@YAJPEAUINamedPropertyStore@@0@Z.c)
 *     ?InitFromMemory@?$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJXZ @ 0x1801864A4 (-InitFromMemory@-$CPropertyStoreHelperBase@UINamedPropertyStore@@@@QEAAJXZ.c)
 *     _guard_dispatch_icall$thunk$10345483385596137414 @ 0x1803C5010 (_guard_dispatch_icall$thunk$10345483385596137414.c)
 */

__int64 __fastcall CConnectedSearchShellService::CacheZeroInputResponse(
        CConnectedSearchShellService *this,
        struct INamedPropertyStore *a2,
        struct IStream *a3,
        unsigned int a4)
{
  __int64 v5; // rbx
  __int64 v8; // r10
  unsigned __int64 v9; // rcx
  int v10; // ebx
  struct INamedPropertyStore *v11; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+20h] [rbp-20h] BYREF
  struct INamedPropertyStore *v14; // [rsp+28h] [rbp-18h] BYREF
  RTL_SRWLOCK *v15[2]; // [rsp+30h] [rbp-10h] BYREF

  SystemTimeAsFileTime = 0LL;
  v5 = a4;
  GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
  v8 = 864000000000LL;
  if ( (unsigned __int64)(10000000 * v5) < 0xC92A69C000LL )
    v8 = 10000000 * v5;
  v14 = 0LL;
  v9 = v8 + ((unsigned __int64)SystemTimeAsFileTime.dwHighDateTime << 32) + SystemTimeAsFileTime.dwLowDateTime;
  SystemTimeAsFileTime.dwLowDateTime += v8;
  SystemTimeAsFileTime.dwHighDateTime = HIDWORD(v9);
  v10 = CPropertyStoreHelperBase<INamedPropertyStore>::InitFromMemory(&v14);
  if ( v10 >= 0 )
  {
    if ( !a2 || (v10 = CopyNamedPropertyStore(v14, a2), v10 >= 0) )
    {
      wil::AcquireSRWLockExclusive(v15, (RTL_SRWLOCK *)this + 75);
      Microsoft::WRL::ComPtr<IStream>::operator=((__int64 *)this + 81, (__int64)a3);
      v11 = v14;
      *((_FILETIME *)this + 76) = SystemTimeAsFileTime;
      Microsoft::WRL::ComPtr<INamedPropertyStore>::operator=((__int64 *)this + 80, (__int64)v11);
      Microsoft::WRL::Wrappers::Details::SyncLockExclusive::InternalUnlock(v15);
    }
  }
  if ( v14 )
    ((void (__fastcall *)(struct INamedPropertyStore *))v14->lpVtbl->Release)(v14);
  return (unsigned int)v10;
}
