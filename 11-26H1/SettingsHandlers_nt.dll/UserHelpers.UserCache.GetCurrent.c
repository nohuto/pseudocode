/*
 * XREFs of ?GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ
 * Callers:
 *     ?GetHKUForCurrentOnlyUser@UserHelpers@@YA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ
 * Callees:
 *     ??0UserCache@UserHelpers@@AEAA@XZ
 *     _Init_thread_footer
 *     _Init_thread_header
 *     atexit
 */

struct UserHelpers::UserCache *UserHelpers::UserCache::GetCurrent(void)
{
  UserHelpers::UserCache *v0; // rcx

  if ( __TSS0__1__GetCurrent_UserCache_UserHelpers__SAAEAV23_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                  + (unsigned int)tls_index)
                                                                                + 4LL) )
  {
    Init_thread_header(&__TSS0__1__GetCurrent_UserCache_UserHelpers__SAAEAV23_XZ_4HA);
    if ( __TSS0__1__GetCurrent_UserCache_UserHelpers__SAAEAV23_XZ_4HA == -1 )
    {
      UserHelpers::UserCache::UserCache(v0);
      atexit(`UserHelpers::UserCache::GetCurrent'::`2'::`dynamic atexit destructor for 'userCache'');
      Init_thread_footer(&__TSS0__1__GetCurrent_UserCache_UserHelpers__SAAEAV23_XZ_4HA);
    }
  }
  return (struct UserHelpers::UserCache *)&`UserHelpers::UserCache::GetCurrent'::`2'::userCache;
}
