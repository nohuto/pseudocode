/*
 * XREFs of on_change_subscriptions_modified @ 0x18017D900
 * Callers:
 *     <none>
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AF014 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??1?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?RtlReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@QEAA@XZ @ 0x1800E33C4 (--1-$unique_storage@U-$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1-RtlReleaseSRWLockExclusi.c)
 *     ?AcquireSRWLockExclusive@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@1@PEAU_RTL_SRWLOCK@@@Z @ 0x1800E7280 (-AcquireSRWLockExclusive@wil@@YA-AV-$unique_any_t@V-$unique_storage@U-$resource_policy@PEAU_RTL_.c)
 */

void __fastcall on_change_subscriptions_modified(__int64 a1)
{
  NTSTATUS v2; // eax
  __int64 v3; // rdx
  __int64 v4; // [rsp+20h] [rbp-28h]
  __int64 v5; // [rsp+28h] [rbp-20h]
  int v6; // [rsp+30h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]
  _RTL_SRWLOCK *v8; // [rsp+58h] [rbp+10h] BYREF

  wil::AcquireSRWLockExclusive(&v8, &g_wnf_subscriptions_lock);
  if ( g_on_reload_tracking_list_changed_subscription )
  {
    if ( !a1 )
    {
      v2 = RtlUnsubscribeWnfStateChangeNotification(g_on_reload_tracking_list_changed_subscription);
      if ( v2 >= 0 )
      {
        g_on_reload_tracking_list_changed_subscription = 0LL;
        goto LABEL_10;
      }
      v3 = 57LL;
      goto LABEL_8;
    }
  }
  else if ( a1 )
  {
    v2 = RtlSubscribeWnfStateChangeNotification(
           (PVOID *)&g_on_reload_tracking_list_changed_subscription,
           WNF_FT_CHANGE_TRACKING,
           0xFFFFFFFF,
           on_reload_change_tracking_list_changed,
           (PVOID)((unsigned __int64)g_on_reload_tracking_list_changed_subscription & v4),
           (PCWNF_TYPE_ID)((unsigned __int64)g_on_reload_tracking_list_changed_subscription & v5),
           (unsigned int)g_on_reload_tracking_list_changed_subscription & v6,
           1u);
    if ( v2 < 0 )
    {
      v3 = 52LL;
LABEL_8:
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)v3,
        (int)"mincore\\featuretuning\\lib\\fc_api.cpp",
        (const char *)(unsigned int)v2);
    }
  }
LABEL_10:
  wil::details::unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>::~unique_storage<wil::details::resource_policy<_RTL_SRWLOCK *,void (*)(_RTL_SRWLOCK *),&void RtlReleaseSRWLockExclusive(_RTL_SRWLOCK *),wistd::integral_constant<unsigned __int64,2>,_RTL_SRWLOCK *,_RTL_SRWLOCK *,0,std::nullptr_t>>(&v8);
}
