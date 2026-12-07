/*
 * XREFs of ?wnf_publish@wil@@YAXAEBU_WNF_STATE_NAME@@@Z
 * Callers:
 *     ?Commit@DiagTrackRuleSetHandler@RuleSetHandlers@CreativeFramework@@UEAAXXZ
 *     ?RegisterSubscription@SubscriptionManagerImpl@Internal@TargetedContent@ContentManagement@@UEAAJPEAUHSTRING__@@PEAUISubscriptionPriv@234@PEAU?$IMap@PEAUHSTRING__@@PEAU1@@Collections@Foundation@Windows@@@Z
 * Callees:
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z
 */

void __fastcall wil::wnf_publish(WNF_STATE_NAME *this, const struct _WNF_STATE_NAME *a2)
{
  NTSTATUS v2; // eax
  int ExplicitScope; // [rsp+20h] [rbp-18h]
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  v2 = RtlPublishWnfStateData((WNF_STATE_NAME)this->Value, 0LL, 0LL, 0, 0LL) | 0x10000000;
  if ( v2 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      858LL,
      (__int64)"onecore\\internal\\sdk\\inc\\wil\\Resource.h",
      (const char *)(unsigned int)v2,
      ExplicitScope);
  }
}
