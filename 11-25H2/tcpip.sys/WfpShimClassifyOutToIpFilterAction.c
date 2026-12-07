/*
 * XREFs of WfpShimClassifyOutToIpFilterAction
 * Callers:
 *     NlShimFwLayerDirectClassify
 *     WfpNlShimInspectvSwitchForwardDatagram
 * Callees:
 *     <none>
 */

__int64 __fastcall WfpShimClassifyOutToIpFilterAction(_DWORD *a1)
{
  if ( *a1 == 4097 )
  {
    return (2 * (a1[7] & 1)) | 1u;
  }
  else
  {
    return 0LL;
  }
}
