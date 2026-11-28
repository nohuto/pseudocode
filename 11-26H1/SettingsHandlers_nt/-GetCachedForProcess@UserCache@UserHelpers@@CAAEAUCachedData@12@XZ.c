/*
 * XREFs of ?GetCachedForProcess@UserCache@UserHelpers@@CAAEAUCachedData@12@XZ @ 0x180256504
 * Callers:
 *     ?GetHKCU@UserCache@UserHelpers@@QEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x180258B30 (-GetHKCU@UserCache@UserHelpers@@QEAA-AV-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$uniqu.c)
 * Callees:
 *     atexit @ 0x18000CEFC (atexit.c)
 *     _Init_thread_footer @ 0x1800113CC (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180011434 (_Init_thread_header.c)
 *     ?CacheForUser@UserCache@UserHelpers@@CA?AUCachedData@12@PEAUIUser@System@Windows@@@Z @ 0x1802562DC (-CacheForUser@UserCache@UserHelpers@@CA-AUCachedData@12@PEAUIUser@System@Windows@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
struct UserHelpers::UserCache::CachedData *UserHelpers::UserCache::GetCachedForProcess(void)
{
  if ( __TSS0__1__GetCachedForProcess_UserCache_UserHelpers__CAAEAUCachedData_23_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index) + 4LL) )
  {
    Init_thread_header(&__TSS0__1__GetCachedForProcess_UserCache_UserHelpers__CAAEAUCachedData_23_XZ_4HA);
    if ( __TSS0__1__GetCachedForProcess_UserCache_UserHelpers__CAAEAUCachedData_23_XZ_4HA == -1 )
    {
      UserHelpers::UserCache::CacheForUser(
        (__int64)&`UserHelpers::UserCache::GetCachedForProcess'::`2'::cachedForProcess,
        0LL);
      atexit(`UserHelpers::UserCache::GetCachedForProcess'::`2'::`dynamic atexit destructor for 'cachedForProcess'');
      Init_thread_footer(&__TSS0__1__GetCachedForProcess_UserCache_UserHelpers__CAAEAUCachedData_23_XZ_4HA);
    }
  }
  return (struct UserHelpers::UserCache::CachedData *)&`UserHelpers::UserCache::GetCachedForProcess'::`2'::cachedForProcess;
}
