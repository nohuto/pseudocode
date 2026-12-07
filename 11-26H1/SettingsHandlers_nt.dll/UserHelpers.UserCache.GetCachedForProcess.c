/*
 * XREFs of ?GetCachedForProcess@UserCache@UserHelpers@@CAAEAUCachedData@12@XZ
 * Callers:
 *     ?GetHKCU@UserCache@UserHelpers@@QEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ
 * Callees:
 *     ?CacheForUser@UserCache@UserHelpers@@CA?AUCachedData@12@PEAUIUser@System@Windows@@@Z
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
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
