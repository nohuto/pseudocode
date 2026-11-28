/*
 * XREFs of ?IsValid@UserCache@UserHelpers@@QEAA_NXZ @ 0x180257030
 * Callers:
 *     ?GetHKCU@UserCache@UserHelpers@@QEAA?AV?$shared_any_t@V?$shared_storage@V?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@@details@wil@@@wil@@XZ @ 0x180258B30 (-GetHKCU@UserCache@UserHelpers@@QEAA-AV-$shared_any_t@V-$shared_storage@V-$unique_any_t@V-$uniqu.c)
 * Callees:
 *     _Init_thread_footer @ 0x1800113CC (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180011434 (_Init_thread_header.c)
 *     ??R_lambda_7a6b932087c5bd57880202007f3fcd96_@@QEBA@XZ @ 0x180256130 (--R_lambda_7a6b932087c5bd57880202007f3fcd96_@@QEBA@XZ.c)
 */

bool __fastcall UserHelpers::UserCache::IsValid(UserHelpers::UserCache *this)
{
  struct Windows::System::IUser *v2; // rdx
  __int64 v3; // rcx
  bool result; // al

  if ( __TSS0__1__IsValid_UserCache_UserHelpers__QEAA_NXZ_4HA > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer
                                                                            + (unsigned int)tls_index)
                                                                          + 4LL) )
  {
    Init_thread_header(&__TSS0__1__IsValid_UserCache_UserHelpers__QEAA_NXZ_4HA);
    if ( __TSS0__1__IsValid_UserCache_UserHelpers__QEAA_NXZ_4HA == -1 )
    {
      `UserHelpers::UserCache::IsValid'::`2'::notWarmbloodUser = _lambda_7a6b932087c5bd57880202007f3fcd96_::operator()(
                                                                   v3,
                                                                   v2);
      Init_thread_footer(&__TSS0__1__IsValid_UserCache_UserHelpers__QEAA_NXZ_4HA);
    }
  }
  result = 0;
  if ( `UserHelpers::UserCache::IsValid'::`2'::notWarmbloodUser )
    return *((_DWORD *)this + 7) > 0;
  return result;
}
