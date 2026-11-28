/*
 * XREFs of WfpAlepAuthorizeRawCompletion @ 0x140165460
 * Callers:
 *     <none>
 * Callees:
 *     PplFreeToLookasideList @ 0x14002BDE0 (PplFreeToLookasideList.c)
 *     WfpAlepAuthorizeCompletionCommon @ 0x14013E6A0 (WfpAlepAuthorizeCompletionCommon.c)
 *     WfpAlepReauthorizeOrReclassifyRaw @ 0x140165714 (WfpAlepReauthorizeOrReclassifyRaw.c)
 */

void __fastcall WfpAlepAuthorizeRawCompletion(void *a1)
{
  int v2; // eax

  v2 = WfpAlepReauthorizeOrReclassifyRaw();
  if ( v2 != 259 )
  {
    WfpAlepAuthorizeCompletionCommon((__int64)a1, v2);
    PplFreeToLookasideList((__int64)authorizeContextPPLookasideList, a1);
  }
}
