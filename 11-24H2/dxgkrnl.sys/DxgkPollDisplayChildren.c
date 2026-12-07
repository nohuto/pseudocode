/*
 * XREFs of DxgkPollDisplayChildren
 * Callers:
 *     <none>
 * Callees:
 *     DxgkPollDisplayChildrenInternal
 */

__int64 __fastcall DxgkPollDisplayChildren(struct _D3DKMT_POLLDISPLAYCHILDREN *a1)
{
  return DxgkPollDisplayChildrenInternal(a1, 1);
}
