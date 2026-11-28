/*
 * XREFs of ?SubscribeToNewNotificationWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1800CE5F8
 * Callers:
 *     ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1801090D0 (-OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x18001F3C0 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     ??$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXXZ@wistd@@K@Z @ 0x1800466D4 (--$make_wnf_subscription_nothrow@Uempty_wnf_state@details@wil@@@wil@@YA-AV-$unique_any_t@V-$uniq.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     atexit @ 0x180111440 (atexit.c)
 *     _Init_thread_footer @ 0x180112DC8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180112E30 (_Init_thread_header.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::SubscribeToNewNotificationWnf(CSoftLandingExperienceManager *this)
{
  _BYTE v3[8]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v4[14]; // [rsp+28h] [rbp-80h] BYREF

  if ( dword_1804D3090 > *(_DWORD *)(*((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index)
                                   + 4LL) )
  {
    Init_thread_header(&dword_1804D3090);
    if ( dword_1804D3090 == -1 )
    {
      v4[1] = this;
      v4[0] = off_1803E8A18;
      v4[13] = v4;
      wil::make_wnf_subscription_nothrow<wil::details::empty_wnf_state>(
        (void (__fastcall ****)(void *, __int64))&qword_1804D3098,
        &WNF_SHEL_SOFTLANDING_PUBLISHED,
        (__int64)v3,
        0xFFFFFFFF);
      wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v3);
      atexit(CSoftLandingExperienceManager::SubscribeToNewNotificationWnf_::_2_::_dynamic_atexit_destructor_for__newWindowsTipNotificationPublished__);
      Init_thread_footer(&dword_1804D3090);
    }
  }
  return 0LL;
}
