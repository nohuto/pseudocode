/*
 * XREFs of ??$wnf_publish_nothrow@K@wil@@YAJAEBU_WNF_STATE_NAME@@AEBK@Z
 * Callers:
 *     ?OnAnimationComplete@CLoginTransition@@UEAAJI@Z
 *     ?StartAnimation@CLoginTransition@@QEAAJHPEAVCVisual@@0_K@Z
 * Callees:
 *     <none>
 */

NTSTATUS __fastcall wil::wnf_publish_nothrow<unsigned long>(__int64 a1, const void *a2)
{
  return RtlPublishWnfStateData(WNF_IMSN_LOGIN_TRANSITION, 0LL, a2, 4u, 0LL) | 0x10000000;
}
