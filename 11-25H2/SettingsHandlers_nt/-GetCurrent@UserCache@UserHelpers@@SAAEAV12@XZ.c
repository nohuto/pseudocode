/*
 * XREFs of ?GetCurrent@UserCache@UserHelpers@@SAAEAV12@XZ @ 0x1802ABE68
 * Callers:
 *     ?GetHKUForCurrentOnlyUser@UserHelpers@@YA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x1802ADFA8 (-GetHKUForCurrentOnlyUser@UserHelpers@@YA-AV-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$.c)
 * Callees:
 *     atexit @ 0x18005DD7C (atexit.c)
 *     _Init_thread_footer @ 0x180060F98 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180061000 (_Init_thread_header.c)
 */

struct UserHelpers::UserCache *UserHelpers::UserCache::GetCurrent(void)
{
  if ( __TSS0__1__GetCurrent_UserCache_UserHelpers__SAAEAV23_XZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                                  + (unsigned int)tls_index)
                                                                                + 4LL) )
  {
    Init_thread_header(&__TSS0__1__GetCurrent_UserCache_UserHelpers__SAAEAV23_XZ_4HA);
    if ( __TSS0__1__GetCurrent_UserCache_UserHelpers__SAAEAV23_XZ_4HA == -1 )
    {
      qword_180432870 = 7LL;
      qword_180432828 = 0LL;
      *(_OWORD *)&xmmword_180432880 = 0LL;
      `UserHelpers::UserCache::GetCurrent'::`2'::userCache = (__int64)&UserHelpers::UserCache::`vftable';
      qword_180432830 = 0LL;
      qword_180432840 = 0LL;
      xmmword_180432858 = 0LL;
      qword_180432890 = 0LL;
      byte_180432838 = 0;
      dword_18043283C = 0;
      qword_180432848 = 0LL;
      qword_180432850 = 0LL;
      qword_180432868 = 0LL;
      LOWORD(xmmword_180432858) = 0;
      qword_180432878 = 0LL;
      *(&xmmword_180432880 + 1) = 0LL;
      qword_180432898 = 0LL;
      xmmword_1804328A0 = 0LL;
      xmmword_1804328B0 = 0LL;
      atexit(`UserHelpers::UserCache::GetCurrent'::`2'::`dynamic atexit destructor for 'userCache'');
      Init_thread_footer(&__TSS0__1__GetCurrent_UserCache_UserHelpers__SAAEAV23_XZ_4HA);
    }
  }
  return (struct UserHelpers::UserCache *)&`UserHelpers::UserCache::GetCurrent'::`2'::userCache;
}
