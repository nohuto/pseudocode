/*
 * XREFs of ??$make_wnf_subscription_nothrow@UWnfContentIdPathData@Triggers@CreativeFramework@@@wil@@YA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUwnf_subscription_state_base@details@wil@@P6AXPEAU123@@Z$1?delete_wnf_subscription_state@23@YAX0@ZU?$integral_constant@_K$01@wistd@@PEAU123@PEAU123@$0A@$$T@details@wil@@@details@wil@@@0@AEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@K@Z @ 0x180202104
 * Callers:
 *     ?SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ @ 0x18020AEA0 (-SubscribeToPublishedContentWnf@CSoftLandingExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@YAJAEBU_WNF_STATE_NAME@@$$QEAV?$function@$$A6AXAEBUWnfContentIdPathData@Triggers@CreativeFramework@@@Z@wistd@@KPEAPEAU?$wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@01@@Z @ 0x1800C4718 (--$make_wnf_subscription_state@UWnfContentIdPathData@Triggers@CreativeFramework@@@details@wil@@Y.c)
 */

Concurrency::details::_RefCounter **__fastcall wil::make_wnf_subscription_nothrow<CreativeFramework::Triggers::WnfContentIdPathData>(
        __int64 a1,
        __int64 a2,
        __int64 a3)
{
  NTSTATUS (__cdecl **v4)(WNF_STATE_NAME, WNF_CHANGE_STAMP, PWNF_TYPE_ID, PVOID, const void *, ULONG); // [rsp+38h] [rbp+10h] BYREF

  v4 = 0LL;
  if ( (int)wil::details::make_wnf_subscription_state<CreativeFramework::Triggers::WnfContentIdPathData>(
              a1,
              a3,
              a3,
              &v4) < 0 )
    qword_1804D4030 = 0LL;
  else
    qword_1804D4030 = (Concurrency::details::_RefCounter *)v4;
  return &qword_1804D4030;
}
