/*
 * XREFs of WfpAlepAuthorizeRawCompletion
 * Callers:
 *     <none>
 * Callees:
 *     PplFreeToLookasideList
 *     WfpAlepAuthorizeCompletionCommon
 *     WfpAlepReauthorizeOrReclassifyRaw
 */

void __fastcall WfpAlepAuthorizeRawCompletion(__int64 *a1)
{
  int v2; // eax

  v2 = WfpAlepReauthorizeOrReclassifyRaw(a1);
  if ( v2 != 259 )
  {
    WfpAlepAuthorizeCompletionCommon((__int64)a1, v2);
    PplFreeToLookasideList((__int64)authorizeContextPPLookasideList, a1);
  }
}
