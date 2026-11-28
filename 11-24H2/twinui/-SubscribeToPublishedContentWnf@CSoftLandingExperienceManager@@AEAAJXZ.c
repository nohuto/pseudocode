/*
 * XREFs of ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18020BD20
 * Callers:
 *     ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ @ 0x1801090D0 (-OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x18001F3C0 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110F70 (__security_check_cookie.c)
 *     atexit @ 0x180111440 (atexit.c)
 *     _Init_thread_footer @ 0x180112DC8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180112E30 (_Init_thread_header.c)
 *     ??$make_wnf_subscription_nothrow@UWnfContentIdPathData@Triggers@CreativeFramework@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@K@Z @ 0x1802032C0 (--$make_wnf_subscription_nothrow@UWnfContentIdPathData@Triggers@CreativeFramework@@@wil@@YA-AV-$.c)
 *     ??$make_wnf_subscription_nothrow@UWnfCreativeIdData@udk@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfCreativeIdData@udk@@@Z@wistd@@K@Z @ 0x18020330C (--$make_wnf_subscription_nothrow@UWnfCreativeIdData@udk@@@wil@@YA-AV-$unique_any_t@V-$unique_sto.c)
 */

__int64 __fastcall CSoftLandingExperienceManager::SubscribeToPublishedContentWnf(CSoftLandingExperienceManager *this)
{
  __int64 v1; // rbx
  __int64 v3; // rdx
  __int64 v4; // rcx
  __int64 v5; // rdx
  __int64 v6; // rcx
  _BYTE v7[8]; // [rsp+20h] [rbp-88h] BYREF
  _QWORD v8[13]; // [rsp+28h] [rbp-80h] BYREF
  _QWORD *v9; // [rsp+90h] [rbp-18h]

  v1 = *((_QWORD *)NtCurrentTeb()->ThreadLocalStoragePointer + (unsigned int)tls_index);
  if ( dword_1804D30A0 > *(_DWORD *)(v1 + 4) )
  {
    Init_thread_header(&dword_1804D30A0);
    if ( dword_1804D30A0 == -1 )
    {
      v8[0] = off_1803E89F0;
      v9 = v8;
      wil::make_wnf_subscription_nothrow<CreativeFramework::Triggers::WnfContentIdPathData>(v6, v5, (__int64)v7);
      wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v7);
      atexit(CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_2_::_dynamic_atexit_destructor_for__softlandingContentPublished__);
      Init_thread_footer(&dword_1804D30A0);
    }
  }
  if ( dword_1804D30B0 > *(_DWORD *)(v1 + 4) )
  {
    Init_thread_header(&dword_1804D30B0);
    if ( dword_1804D30B0 == -1 )
    {
      v8[0] = off_1803E89C8;
      v9 = v8;
      wil::make_wnf_subscription_nothrow<udk::WnfCreativeIdData>(v4, v3, (__int64)v7);
      wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v7);
      atexit(CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_2_::_dynamic_atexit_destructor_for__softlandingContentPublishedV2__);
      Init_thread_footer(&dword_1804D30B0);
    }
  }
  return 0LL;
}
