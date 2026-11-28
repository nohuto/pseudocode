/*
 * XREFs of WfpAlepAuthorizeConnectSecureCompletion @ 0x140164770
 * Callers:
 *     <none>
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x14013E6A0 (WfpAlepAuthorizeCompletionCommon.c)
 */

void __fastcall WfpAlepAuthorizeConnectSecureCompletion(_QWORD *a1, int a2)
{
  __int64 v2; // rbx

  v2 = a1[2];
  if ( a2 >= 0 )
    _InterlockedOr((volatile signed __int32 *)(v2 + 48), 0x100000u);
  WfpAlepAuthorizeCompletionCommon((__int64)a1, a2);
  _InterlockedAnd((volatile signed __int32 *)(v2 + 48), 0xFFFF7FFF);
  PplFreeToLookasideList((__int64)authorizeContextPPLookasideList, a1);
}
