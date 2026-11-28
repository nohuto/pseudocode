/*
 * XREFs of ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18020AEA0
 * Callers:
 *     ?OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ @ 0x180207470 (-OnShellReady@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??1?$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ @ 0x18001F3D0 (--1-$function@$$A6A_NPEBG@Z@wistd@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180110C90 (__security_check_cookie.c)
 *     atexit @ 0x180111160 (atexit.c)
 *     _Init_thread_footer @ 0x180112AE8 (_Init_thread_footer.c)
 *     _Init_thread_header @ 0x180112B50 (_Init_thread_header.c)
 *     ??$make_wnf_subscription_nothrow@UWnfContentIdPathData@Triggers@CreativeFramework@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@K@Z @ 0x180202104 (--$make_wnf_subscription_nothrow@UWnfContentIdPathData@Triggers@CreativeFramework@@@wil@@YA-AV-$.c)
 *     ??$make_wnf_subscription_nothrow@UWnfCreativeIdData@udk@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfCreativeIdData@udk@@@Z@wistd@@K@Z @ 0x180202150 (--$make_wnf_subscription_nothrow@UWnfCreativeIdData@udk@@@wil@@YA-AV-$unique_any_t@V-$unique_sto.c)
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
  if ( dword_1804D4028 > *(_DWORD *)(v1 + 4) )
  {
    Init_thread_header(&dword_1804D4028);
    if ( dword_1804D4028 == -1 )
    {
      v8[0] = off_1803E89F0;
      v9 = v8;
      wil::make_wnf_subscription_nothrow<CreativeFramework::Triggers::WnfContentIdPathData>(v6, v5, (__int64)v7);
      wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v7);
      atexit(CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_2_::_dynamic_atexit_destructor_for__softlandingContentPublished__);
      Init_thread_footer(&dword_1804D4028);
    }
  }
  if ( dword_1804D4038 > *(_DWORD *)(v1 + 4) )
  {
    Init_thread_header(&dword_1804D4038);
    if ( dword_1804D4038 == -1 )
    {
      v8[0] = off_1803E89C8;
      v9 = v8;
      wil::make_wnf_subscription_nothrow<udk::WnfCreativeIdData>(v4, v3, (__int64)v7);
      wistd::function<bool (unsigned short const *)>::~function<bool (unsigned short const *)>((__int64)v7);
      atexit(CSoftLandingExperienceManager::SubscribeToPublishedContentWnf_::_2_::_dynamic_atexit_destructor_for__softlandingContentPublishedV2__);
      Init_thread_footer(&dword_1804D4038);
    }
  }
  return 0LL;
}
